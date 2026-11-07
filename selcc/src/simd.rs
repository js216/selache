// SPDX-License-Identifier: GPL-3.0
// simd.rs --- Pair the two halves of a hardware loop's work onto PEx and PEy
// Copyright (c) 2026 Jakob Kastelic

//! In SIMD mode (MODE1.PEYEN) every compute runs on PEx's R registers and
//! PEy's S registers at once, and a load or store of a data register also
//! moves the word after its address to or from the S register paired with
//! it (Programming Reference, 32-Bit Normal-Word Access in SIMD Mode).
//!
//! `pair_lanes` finds hardware loops whose bodies do the same work twice
//! over neighbouring words -- `a[0]` and `a[1]`, and whatever is computed
//! from each alike -- and runs the body once in SIMD mode: the first half
//! as written, the second in the S registers.  A value of the second half
//! lives in the S register paired with its first-half twin's register;
//! `SetTwin` puts it there before the loop and `GetTwin` reads it back
//! after.  Work done once, not twice -- pointers, the counter -- runs as it
//! is, its S-register copy unused.  A store the pairing did not make is
//! refused: in SIMD mode it would write the next word too.  A word both
//! halves read, loaded in the body -- `c[j]` in `s0 += c[j] * a[0]; s1 +=
//! c[j] * a[1]` -- is a broadcast load, into both registers.

use std::collections::{HashMap, HashSet};

use crate::ir::{DagOp, IrOp, Label, VReg};
use crate::ir_opt::{dest_vregs, source_vregs};
use crate::loops::{each_hardware_loop, label_positions, straight_body};

/// Pair the halves of the hardware loops of `ops` that do the same work
/// on neighbouring words.
pub fn pair_lanes(ops: &[IrOp]) -> Vec<IrOp> {
    each_hardware_loop(ops, &mut |ops, h, e, end| pair_loop(ops, h, e, end))
}

/// An operation that may be paired with its twin: same operation, same
/// constants, operands twins of each other.
fn pairable(op: &IrOp) -> bool {
    matches!(
        op,
        IrOp::Copy(..)
            | IrOp::Add(..)
            | IrOp::Sub(..)
            | IrOp::Mul(..)
            | IrOp::BitAnd(..)
            | IrOp::BitOr(..)
            | IrOp::BitXor(..)
            | IrOp::Shl(..)
            | IrOp::Shr(..)
            | IrOp::Lshr(..)
            | IrOp::Neg(..)
            | IrOp::BitNot(..)
            | IrOp::FAdd(..)
            | IrOp::FSub(..)
            | IrOp::FMul(..)
            | IrOp::FNeg(..)
            | IrOp::IntToFloat(..)
            | IrOp::FloatToInt(..)
            | IrOp::Falu2(..)
            | IrOp::LoadImm(..)
            | IrOp::Load(..)
            | IrOp::Store(..)
    )
}

/// An operation that may run once in a SIMD region: its copy on PEy
/// writes only the S register of a value that has no second half, and it
/// touches no memory.
fn scalar_ok(op: &IrOp) -> bool {
    matches!(
        op,
        IrOp::Copy(..)
            | IrOp::Add(..)
            | IrOp::Sub(..)
            | IrOp::Mul(..)
            | IrOp::BitAnd(..)
            | IrOp::BitOr(..)
            | IrOp::BitXor(..)
            | IrOp::Shl(..)
            | IrOp::Shr(..)
            | IrOp::Lshr(..)
            | IrOp::Neg(..)
            | IrOp::BitNot(..)
            | IrOp::LoadImm(..)
            | IrOp::LoadGlobal(..)
            | IrOp::Label(_)
            | IrOp::Nop
    ) || matches!(op, IrOp::Call(_, name, _) if name == crate::lower::CIRCPTR)
}

struct Pairing<'a> {
    ops: &'a [IrOp],
    lo: usize,
    hi: usize,
    /// First half to second half, and back.
    twin: HashMap<VReg, VReg>,
    first: HashMap<VReg, VReg>,
    /// Paired operations: first-half op to second-half op.
    op_twin: HashMap<usize, usize>,
    in_pair: HashSet<usize>,
    /// Values used alike by both halves, invariant in the loop.
    broadcast: HashSet<VReg>,
    /// Values used alike by both halves, each loaded once in the body: the
    /// load's position.
    loaded: HashMap<VReg, usize>,
    work: Vec<(VReg, VReg)>,
}

impl Pairing<'_> {
    fn defs(&self, v: VReg) -> Vec<usize> {
        (self.lo..self.hi).filter(|&k| dest_vregs(&self.ops[k]).contains(&v)).collect()
    }

    fn users(&self, v: VReg) -> Vec<usize> {
        (self.lo..self.hi).filter(|&k| source_vregs(&self.ops[k]).contains(&v)).collect()
    }

    /// The address of a load or store at `k`: what it is an offset from
    /// and the offset in bytes.  What it is an offset from is a vreg as
    /// the body found it, with a step of 0; or one the body does not set,
    /// as the value it was made from before the loop ([`Self::start`]),
    /// with a step of 0; or a walk's start with its step: a pointer the
    /// body steps once by a constant after the access, set once before
    /// the loop.  Two pointers made alike before the loop, or set from one
    /// another, are then known a word apart however they were made.
    fn address(&self, k: usize) -> Option<((String, i64), i64)> {
        let (mut v, mut off) = match self.ops[k] {
            IrOp::Load(_, b, o) | IrOp::Store(_, b, o) => (b, o as i64),
            _ => return None,
        };
        if v == 0 {
            return None;
        }
        let mut at = k;
        loop {
            let Some(d) = (self.lo..at).rev().find(|&j| dest_vregs(&self.ops[j]).contains(&v)) else {
                if let Some((root, from, step)) = self.walk(v) {
                    return Some(((root, step), off + from));
                }
                if self.defined_in_body(v) {
                    return Some(((format!("v{v}"), 0), off));
                }
                let (root, from) = self.start(v, self.lo, 0);
                return Some(((root, 0), off + from));
            };
            match self.ops[d] {
                IrOp::Copy(_, s) => v = s,
                IrOp::Add(_, a, c) | IrOp::Add(_, c, a) if self.constant(c).is_some() && self.constant(a).is_none() => {
                    off += self.constant(c)?;
                    v = a;
                }
                _ => return Some(((format!("v{v}"), 0), off)),
            }
            at = d;
        }
    }

    /// The value `v` holds when the code reaches `at`, before the loop, as
    /// an expression and a constant added to it: through copies, adds,
    /// subtracts, multiplies and shifts, constants folded into the offset.
    /// A value no expression gives is named by its vreg and the definition
    /// that reaches `at` (the only one, or the last before it with no label
    /// between), so that two expressions are equal only where their values
    /// are.
    fn start(&self, v: VReg, at: usize, depth: usize) -> (String, i64) {
        let defs: Vec<usize> = (0..self.ops.len()).filter(|&j| dest_vregs(&self.ops[j]).contains(&v)).collect();
        let reaching = match defs[..] {
            [] => return (format!("p{v}"), 0),
            [j] if j < at => Some(j),
            _ => {
                let mut found = None;
                for j in (0..at).rev() {
                    if matches!(self.ops[j], IrOp::Label(_)) {
                        break;
                    }
                    if dest_vregs(&self.ops[j]).contains(&v) {
                        found = Some(j);
                        break;
                    }
                }
                found
            }
        };
        let Some(j) = reaching else { return (format!("v{v}@?{at}"), 0) };
        let leaf = (format!("v{v}@{j}"), 0);
        if depth > 8 || (self.lo..self.hi).contains(&j) {
            return leaf;
        }
        let full = |e: (String, i64)| format!("{}{:+}", e.0, e.1);
        let sorted = |a: String, b: String| if a <= b { (a, b) } else { (b, a) };
        match self.ops[j] {
            IrOp::LoadImm(_, c) => (String::new(), c),
            IrOp::Copy(_, s) if s != 0 => self.start(s, j, depth + 1),
            IrOp::Add(_, a, b) => {
                let (ea, eb) = (self.start(a, j, depth + 1), self.start(b, j, depth + 1));
                if ea.0.is_empty() {
                    (eb.0, eb.1 + ea.1)
                } else if eb.0.is_empty() {
                    (ea.0, ea.1 + eb.1)
                } else {
                    let (x, y) = sorted(full(ea), full(eb));
                    (format!("+({x},{y})"), 0)
                }
            }
            IrOp::Sub(_, a, b) => {
                let (ea, eb) = (self.start(a, j, depth + 1), self.start(b, j, depth + 1));
                if eb.0.is_empty() {
                    (ea.0, ea.1 - eb.1)
                } else {
                    (format!("-({},{})", full(ea), full(eb)), 0)
                }
            }
            IrOp::Mul(_, a, b) => {
                let (x, y) = sorted(full(self.start(a, j, depth + 1)), full(self.start(b, j, depth + 1)));
                (format!("*({x},{y})"), 0)
            }
            IrOp::Shl(_, a, b) => (format!("<<({},{})", full(self.start(a, j, depth + 1)), full(self.start(b, j, depth + 1))), 0),
            _ => leaf,
        }
    }

    /// A pointer the body steps: its start as [`Self::start`] gives it at
    /// the loop, and the step.  The body sets it once, `v = t` from `t = v +
    /// step` or as `v = v + step` itself, the step a constant, and the code
    /// before the loop once.
    fn walk(&self, v: VReg) -> Option<(String, i64, i64)> {
        let [d] = self.defs(v)[..] else { return None };
        let step = match self.ops[d] {
            IrOp::Add(_, a, c) | IrOp::Add(_, c, a) if a == v => self.constant(c)?,
            IrOp::Copy(_, t) => {
                let [td] = self.defs(t)[..] else { return None };
                match self.ops[td] {
                    IrOp::Add(_, a, c) | IrOp::Add(_, c, a) if a == v && td < d => self.constant(c)?,
                    _ => return None,
                }
            }
            _ => return None,
        };
        let outside: Vec<usize> = (0..self.ops.len()).filter(|&j| (j < self.lo || j >= self.hi) && dest_vregs(&self.ops[j]).contains(&v)).collect();
        let [j] = outside[..] else { return None };
        if j >= self.lo || (j + 1..self.lo).any(|m| matches!(self.ops[m], IrOp::Label(_))) {
            return None;
        }
        let (root, from) = self.start_of_def(j);
        Some((root, from, step))
    }

    /// [`Self::start`] of what the definition at `j` sets.
    fn start_of_def(&self, j: usize) -> (String, i64) {
        let [d] = dest_vregs(&self.ops[j])[..] else { return (format!("d{j}"), 0) };
        // Its own definition, as `start` would find it reaching past it.
        let full = |e: (String, i64)| format!("{}{:+}", e.0, e.1);
        match self.ops[j] {
            IrOp::Copy(_, s) if s != 0 => self.start(s, j, 1),
            IrOp::Add(_, a, b) => {
                let (ea, eb) = (self.start(a, j, 1), self.start(b, j, 1));
                if ea.0.is_empty() {
                    (eb.0, eb.1 + ea.1)
                } else if eb.0.is_empty() {
                    (ea.0, ea.1 + eb.1)
                } else {
                    let (x, y) = if full(ea.clone()) <= full(eb.clone()) { (full(ea), full(eb)) } else { (full(eb), full(ea)) };
                    (format!("+({x},{y})"), 0)
                }
            }
            _ => (format!("v{d}@{j}"), 0),
        }
    }

    fn constant(&self, v: VReg) -> Option<i64> {
        let defs: Vec<&IrOp> = self.ops.iter().filter(|op| dest_vregs(op).contains(&v)).collect();
        match defs[..] {
            [IrOp::LoadImm(_, c)] => Some(*c),
            _ => None,
        }
    }

    fn defined_in_body(&self, v: VReg) -> bool {
        !self.defs(v).is_empty()
    }

    /// Where `v` is loaded, if a broadcast load can load it for both
    /// halves: one word-aligned load through a pointer, its only
    /// definition in the body, read only after it.  SELCC_NO=broadcast_loads:
    /// none can.
    fn broadcast_load(&self, v: VReg) -> Option<usize> {
        if crate::switches::off("broadcast_loads") {
            return None;
        }
        match self.defs(v)[..] {
            [k] if !self.in_pair.contains(&k) && self.users(v).iter().all(|&u| u > k) => match self.ops[k] {
                IrOp::Load(_, b, off) if b != 0 && off % 4 == 0 => Some(k),
                _ => None,
            },
            _ => None,
        }
    }

    /// The vreg `v` copies, through copies the body makes once each, each
    /// after what it copies is set and read only after it.
    fn copied(&self, v: VReg) -> VReg {
        let mut v = v;
        loop {
            let [k] = self.defs(v)[..] else { return v };
            let IrOp::Copy(_, s) = self.ops[k] else { return v };
            if !self.users(v).iter().all(|&u| u > k) || !self.defs(s).iter().all(|&d| d < k) {
                return v;
            }
            v = s;
        }
    }

    fn pair(&mut self, a: VReg, b: VReg) -> bool {
        if self.twin.get(&a) == Some(&b) {
            return true;
        }
        if a == b || self.twin.contains_key(&a) || self.first.contains_key(&a) || self.twin.contains_key(&b) || self.first.contains_key(&b) {
            return false;
        }
        if self.broadcast.contains(&a) || self.broadcast.contains(&b) || self.loaded.contains_key(&a) || self.loaded.contains_key(&b) {
            return false;
        }
        self.twin.insert(a, b);
        self.first.insert(b, a);
        self.work.push((a, b));
        true
    }

    fn match_ops(&mut self, ia: usize, ib: usize) -> bool {
        if self.op_twin.get(&ia) == Some(&ib) {
            return true;
        }
        if ia == ib || self.in_pair.contains(&ia) || self.in_pair.contains(&ib) {
            return false;
        }
        let (oa, ob) = (&self.ops[ia], &self.ops[ib]);
        if !pairable(oa) {
            return false;
        }
        match (oa, ob) {
            (IrOp::Load(da, ..), IrOp::Load(db, ..)) | (IrOp::Store(da, ..), IrOp::Store(db, ..)) => {
                let (Some((ra, xa)), Some((rb, xb))) = (self.address(ia), self.address(ib)) else {
                    return false;
                };
                // The second half is the word after the first, and the pair
                // moves both where the first is: nothing between that the
                // moved half could meet in memory.  Accesses at different
                // offsets from the same pointer are different words; any
                // other pointer may be the same one.
                let between = ia.min(ib) + 1..ia.max(ib);
                let store = matches!(oa, IrOp::Store(..));
                // A second half already paired with a first half before
                // this pair runs there, not between.
                let moved_before = |k: usize| self.op_twin.iter().any(|(&a, &b)| b == k && a < ia.min(ib));
                let meets = |k: usize| !moved_before(k) && match self.ops[k] {
                    IrOp::Store(..) | IrOp::Load(..) => {
                        let other_store = matches!(self.ops[k], IrOp::Store(..));
                        (store || other_store) && self.address(k).is_none_or(|(r, x)| r != rb || x == xb)
                    }
                    _ => false,
                };
                if ra != rb || xb != xa + 4 || between.clone().any(meets) {
                    return false;
                }
                let (da, db) = (*da, *db);
                self.op_twin.insert(ia, ib);
                self.in_pair.insert(ia);
                self.in_pair.insert(ib);
                self.pair(da, db)
            }
            _ => {
                let zero = |op: &IrOp| format!("{:?}", crate::ir::map_vregs(op, &|_| 0));
                if zero(oa) != zero(ob) {
                    return false;
                }
                let (da, db) = (dest_vregs(oa), dest_vregs(ob));
                let (sa, sb) = (source_vregs(oa), source_vregs(ob));
                if da.len() != db.len() || sa.len() != sb.len() {
                    return false;
                }
                self.op_twin.insert(ia, ib);
                self.in_pair.insert(ia);
                self.in_pair.insert(ib);
                for (x, y) in da.into_iter().zip(db) {
                    if !self.pair(x, y) {
                        return false;
                    }
                }
                for (x, y) in sa.into_iter().zip(sb) {
                    let r = self.copied(x);
                    if x != y && r == self.copied(y) && self.defined_in_body(r) {
                        // One loaded word, under two names.
                        let Some(k) = self.broadcast_load(r) else { return false };
                        for v in [r, x, y] {
                            if self.twin.contains_key(&v) || self.first.contains_key(&v) {
                                return false;
                            }
                            self.loaded.insert(v, k);
                        }
                        continue;
                    }
                    if x == y {
                        if self.twin.contains_key(&x) || self.first.contains_key(&x) {
                            return false;
                        }
                        if self.defined_in_body(x) {
                            let Some(k) = self.broadcast_load(x) else { return false };
                            self.loaded.insert(x, k);
                            continue;
                        }
                        self.broadcast.insert(x);
                    } else if !self.pair(x, y) {
                        return false;
                    }
                }
                true
            }
        }
    }

    /// Follow a pair to the operations that define and read it.
    fn grow(&mut self) -> bool {
        while let Some((a, b)) = self.work.pop() {
            let (da, db) = (self.defs(a), self.defs(b));
            if da.len() != db.len() || da.len() > 1 {
                return false;
            }
            if let (Some(&x), Some(&y)) = (da.first(), db.first()) {
                if !self.match_ops(x, y) {
                    return false;
                }
            }
            let (ua, ub) = (self.users(a), self.users(b));
            if ua.len() != ub.len() {
                return false;
            }
            for (x, y) in ua.into_iter().zip(ub) {
                if !self.match_ops(x, y) {
                    return false;
                }
            }
        }
        true
    }
}

fn pair_loop(ops: &[IrOp], h: usize, e: usize, end: Label) -> Option<Vec<IrOp>> {
    let (lo, hi) = (h + 1, e);
    if hi <= lo || !straight_body(ops, lo, hi) {
        return None;
    }
    let labels = label_positions(ops);
    let jumped_to = ops
        .iter()
        .any(|op| op.targets().contains(&end));
    if labels.get(&end) != Some(&e) {
        return None;
    }
    let mut p = Pairing {
        ops,
        lo,
        hi,
        twin: HashMap::new(),
        first: HashMap::new(),
        op_twin: HashMap::new(),
        in_pair: HashSet::new(),
        broadcast: HashSet::new(),
        loaded: HashMap::new(),
        work: Vec::new(),
    };
    // Seeds: loads of neighbouring words.
    let loads: Vec<usize> = (lo..hi).filter(|&k| matches!(ops[k], IrOp::Load(..))).collect();
    let mut seeded = false;
    for &i in &loads {
        if p.in_pair.contains(&i) {
            continue;
        }
        let Some((ri, xi)) = p.address(i) else { continue };
        let Some(&j) = loads
            .iter()
            .find(|&&j| j != i && !p.in_pair.contains(&j) && p.address(j) == Some((ri.clone(), xi + 4)))
        else {
            continue;
        };
        // Try the seed and all it leads to; undo it if that fails.
        let saved =
            (p.twin.clone(), p.first.clone(), p.op_twin.clone(), p.in_pair.clone(), p.broadcast.clone(), p.loaded.clone());
        if p.match_ops(i, j) && p.grow() {
            seeded = true;
        } else {
            (p.twin, p.first, p.op_twin, p.in_pair, p.broadcast, p.loaded) = saved;
            p.work.clear();
        }
    }
    if !seeded || p.op_twin.len() < 2 {
        return None;
    }
    // A broadcast load reads its word where the body did: no pair of
    // stores moves its second half past it.
    let bcasts: HashSet<usize> = p.loaded.values().copied().collect();
    if p.op_twin.iter().any(|(&a, &b)| {
        matches!(ops[a], IrOp::Store(..)) && bcasts.iter().any(|&k| (a.min(b)..a.max(b)).contains(&k))
    }) {
        return None;
    }
    // Everything else runs once: it may read a first half, never write
    // one or touch a second.
    for (k, op) in ops.iter().enumerate().take(hi).skip(lo) {
        if p.in_pair.contains(&k) || bcasts.contains(&k) {
            continue;
        }
        if !scalar_ok(op)
            || dest_vregs(op).iter().any(|v| p.twin.contains_key(v) || p.first.contains_key(v) || p.broadcast.contains(v))
            || source_vregs(op).iter().any(|v| p.first.contains_key(v))
        {
            return None;
        }
    }
    let outside = |v: VReg| (0..ops.len()).any(|k| (k < lo || k >= hi) && source_vregs(&ops[k]).contains(&v));
    let mut before = Vec::new();
    let mut inside = Vec::new();
    let mut after = Vec::new();
    let mut firsts: Vec<VReg> = p.twin.keys().copied().collect();
    firsts.sort_unstable();
    for a in firsts {
        let b = p.twin[&a];
        // Live into the loop: read before the body defines it, or never
        // defined there.
        let da = p.defs(a);
        let live_in = da.is_empty() || p.users(a).first().is_some_and(|&u| u <= da[0]);
        // Both halves the same constant: one immediate load in SIMD mode
        // sets both (Programming Reference, Type 17).
        // SELCC_NO=simd_edges: SetTwin for those too.
        let consts = !crate::switches::off("simd_edges");
        match (entry_constant(ops, h, a), entry_constant(ops, h, b)) {
            (Some(x), Some(y)) if consts && live_in && x == y => inside.push(IrOp::LoadImm(a, x)),
            _ if live_in => before.push(IrOp::SetTwin(a, b)),
            _ => {}
        }
        if outside(b) {
            after.push(IrOp::GetTwin(b, a));
        }
    }
    let mut bs: Vec<VReg> = p.broadcast.iter().copied().collect();
    bs.sort_unstable();
    for v in bs {
        before.push(IrOp::SetTwin(v, v));
    }
    // SELCC_NO=twins: nothing moves between R and S registers, so only
    // pairs that live and die in the body.
    if crate::switches::off("twins") && !(before.is_empty() && after.is_empty()) {
        return None;
    }
    let seconds: HashSet<usize> = p.op_twin.values().copied().collect();
    let mut out = Vec::with_capacity(ops.len() + before.len() + after.len() + 2);
    out.extend_from_slice(&ops[..h]);
    out.extend(before);
    out.push(IrOp::Simd(true));
    out.extend(inside);
    out.push(ops[h].clone());
    out.extend((lo..hi).filter(|k| !seconds.contains(k)).map(|k| match ops[k] {
        IrOp::Load(d, b, off) if bcasts.contains(&k) => IrOp::LoadBcast(d, b, off),
        _ => ops[k].clone(),
    }));
    out.push(ops[e].clone());
    out.push(IrOp::Simd(false));
    out.extend(after);
    out.extend_from_slice(&ops[e + 1..]);
    if jumped_to {
        // A jump past a loop that may run no times lands after the
        // region's exit, not in it: the second halves keep their values.
        let past = ops
            .iter()
            .filter_map(|op| match op {
                IrOp::Label(l) | IrOp::Branch(l) | IrOp::BranchCond(_, l) => Some(*l),
                IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => Some(*end_label),
                _ => None,
            })
            .max()
            .map_or(0, |l| l + 1);
        let exit = out.iter().rposition(|op| *op == IrOp::Simd(false)).expect("the region's exit");
        let resume = exit + 1 + out[exit + 1..].iter().take_while(|op| matches!(op, IrOp::GetTwin(..))).count();
        for (k, op) in out.iter_mut().enumerate() {
            if k == resume {
                break;
            }
            for l in op.targets_mut() {
                if *l == end {
                    *l = past;
                }
            }
        }
        for op in out.iter_mut().skip(resume) {
            for l in op.targets_mut() {
                if *l == end {
                    *l = past;
                }
            }
        }
        out.insert(resume, IrOp::Label(past));
    }
    Some(out)
}

/// The broadcast loads `loops::dag_walks` did not walk, each through I1
/// for itself, I1 kept: `t = I1; I1 = base; d = DM(off, I1); I1 = t`.
/// The loop's walks keep off I1 (`loops::walk_loop`).
pub fn settle_broadcasts(ops: &[IrOp]) -> Vec<IrOp> {
    if !ops.iter().any(|op| matches!(op, IrOp::LoadBcast(..))) {
        return ops.to_vec();
    }
    let mut next = crate::ir_opt::fresh_vreg(ops);
    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        let IrOp::LoadBcast(d, b, off) = *op else {
            out.push(op.clone());
            continue;
        };
        let t = next;
        next += 1;
        out.push(IrOp::Dag(DagOp::Get { dst: t, i: 1 }));
        out.push(IrOp::Dag(DagOp::Init { i: 1, addr: b, circ: None }));
        out.push(IrOp::Dag(DagOp::Load { dst: d, i: 1, m: None, off: off / 4, bcast: true }));
        out.push(IrOp::Dag(DagOp::Init { i: 1, addr: t, circ: None }));
    }
    out
}

/// A SIMD region's broadcast held around the loops it runs in, set once
/// before the outermost it can be and cleared once after: the region's own
/// switch of MODE1 waits six cycles each way where it names a broadcast
/// bit and none where it names PEYEN alone (xtest/simcal_mb.py set 123).
/// A loop it is held around runs only operations that stay in line -- no
/// call, no `asm`, no division -- is left only by its end, and loads
/// through the broadcasting register only in regions that broadcast it;
/// outside a region a load through it broadcasts into an S register,
/// which holds nothing there.  SELCC_NO=broadcast_hoist: each region
/// switches its own.
pub fn hoist_broadcast_mode(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("broadcast_hoist") || !ops.iter().any(|op| matches!(op, IrOp::Dag(DagOp::Load { bcast: true, .. }))) {
        return ops.to_vec();
    }
    let labels = label_positions(ops);
    let reg_bit = |i: u8| if i == 1 { crate::target::MODE1_BDCST1 } else { crate::target::MODE1_BDCST9 };
    // Each region: where it starts and ends, and the bits it broadcasts.
    let mut regions: Vec<(usize, usize, u32)> = Vec::new();
    let mut k = 0;
    while k < ops.len() {
        if ops[k] == IrOp::Simd(true) {
            let Some(e) = (k + 1..ops.len()).find(|&j| ops[j] == IrOp::Simd(false)) else { return ops.to_vec() };
            let bits = ops[k..e]
                .iter()
                .filter_map(|op| match op {
                    IrOp::Dag(DagOp::Load { i, bcast: true, .. }) => Some(reg_bit(*i)),
                    _ => None,
                })
                .fold(0, |a, b| a | b);
            regions.push((k, e, bits));
            k = e;
        }
        k += 1;
    }
    let in_line = |op: &IrOp| {
        crate::loops::is_pure(op)
            || matches!(
                op,
                IrOp::Load(..)
                    | IrOp::Store(..)
                    | IrOp::LoadSub(..)
                    | IrOp::StoreSub(..)
                    | IrOp::ReadGlobal(..)
                    | IrOp::StoreGlobal(..)
                    | IrOp::Dag(_)
                    | IrOp::Simd(_)
                    | IrOp::SetTwin(..)
                    | IrOp::GetTwin(..)
                    | IrOp::Label(_)
                    | IrOp::Branch(_) | IrOp::JumpTable(..)
                    | IrOp::BranchCond(..)
                    | IrOp::Cmp(..)
                    | IrOp::UCmp(..)
                    | IrOp::FCmp(..)
                    | IrOp::Test(_)
                    | IrOp::CondMove(..)
                    | IrOp::CondArith { .. }
                    | IrOp::HardwareLoop { .. }
                    | IrOp::HardwareLoopReg { .. }
                    | IrOp::KeepAlive(_)
                    | IrOp::Nop
            )
    };
    // Whether broadcasting `bits` may be held over `h..=e`, a loop.
    let safe = |h: usize, e: usize, bits: u32| {
        let inside = |p: usize| (h..=e).contains(&p);
        (h..=e).all(|k| {
            let op = &ops[k];
            let leaves = matches!(op, IrOp::JumpTable(..)) || op.targets().iter().any(|l| labels.get(l).is_none_or(|&p| !inside(p)));
            // Another region loading through the register without
            // broadcasting.
            let plain_there = matches!(op, IrOp::Dag(DagOp::Load { i, bcast: false, .. }) if (*i == 1 || *i == 9) && reg_bit(*i) & bits != 0)
                && regions.iter().any(|&(s, re, _)| (s..re).contains(&k));
            in_line(op) && !leaves && !plain_there
        }) && !ops.iter().enumerate().any(|(k, op)| {
            // Entered past its start: only at its end, where the clear is.
            !inside(k) && op.targets().iter().any(|l| labels.get(l).is_some_and(|&p| inside(p) && p != e))
        })
    };
    let loops: Vec<(usize, usize)> = ops
        .iter()
        .enumerate()
        .filter_map(|(h, op)| match op {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => labels.get(end_label).map(|&e| (h, e)),
            _ => None,
        })
        .collect();
    let mut spans: Vec<(usize, usize, u32)> = Vec::new();
    for &(s, e, bits) in &regions {
        if bits == 0 {
            continue;
        }
        let mut around: Vec<(usize, usize)> = loops.iter().copied().filter(|&(h, le)| h < s && le > e).collect();
        around.sort_by_key(|&(h, le)| le - h);
        let mut best = None;
        for (h, le) in around {
            if !safe(h, le, bits) {
                break;
            }
            best = Some((h, le));
        }
        if let Some((h, le)) = best {
            match spans.iter_mut().find(|sp| sp.0 == h && sp.1 == le) {
                Some(sp) => sp.2 |= bits,
                None => spans.push((h, le, bits)),
            }
        }
    }
    // Loops nest: a span inside another holds only what that one does not.
    let outer: Vec<(usize, usize, u32)> = spans.clone();
    for sp in spans.iter_mut() {
        for o in &outer {
            if (o.0, o.1) != (sp.0, sp.1) && o.0 <= sp.0 && sp.1 <= o.1 {
                sp.2 &= !o.2;
            }
        }
    }
    spans.retain(|sp| sp.2 != 0);
    if spans.is_empty() {
        return ops.to_vec();
    }
    let mut out = Vec::with_capacity(ops.len() + 2 * spans.len());
    for (k, op) in ops.iter().enumerate() {
        for sp in spans.iter().filter(|sp| sp.0 == k) {
            out.push(IrOp::Mode1(true, sp.2));
        }
        out.push(op.clone());
        for sp in spans.iter().filter(|sp| sp.1 == k) {
            out.push(IrOp::Mode1(false, sp.2));
        }
    }
    out
}

/// Two operations right after a SIMD region, the same operation on the
/// first halves of two pairs and on their second halves, as one
/// operation inside the region: a sum of four lanes becomes a SIMD add
/// and one add after it.  Only where no other path joins in between.
pub fn reduce_in_regions(ops: &[IrOp]) -> Vec<IrOp> {
    let mut ops = ops.to_vec();
    while let Some(new) = reduce_once(&ops) {
        ops = new;
    }
    ops
}

fn reduce_once(ops: &[IrOp]) -> Option<Vec<IrOp>> {
    let jumped: HashSet<Label> = ops
        .iter()
        .flat_map(|op| match op {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => vec![*end_label],
            _ => op.targets(),
        })
        .collect();
    let lanes = |op: &IrOp| -> Option<(u8, VReg, VReg, VReg)> {
        match *op {
            IrOp::FAdd(d, a, b) => Some((0, d, a, b)),
            IrOp::FSub(d, a, b) => Some((1, d, a, b)),
            IrOp::FMul(d, a, b) => Some((2, d, a, b)),
            IrOp::Add(d, a, b) => Some((3, d, a, b)),
            IrOp::Sub(d, a, b) => Some((4, d, a, b)),
            _ => None,
        }
    };
    for x in 0..ops.len() {
        if ops[x] != IrOp::Simd(false) {
            continue;
        }
        let g = x + 1 + ops[x + 1..].iter().take_while(|op| matches!(op, IrOp::GetTwin(..))).count();
        // second half -> first half
        let first: HashMap<VReg, VReg> = ops[x + 1..g]
            .iter()
            .filter_map(|op| if let IrOp::GetTwin(b, a) = *op { Some((b, a)) } else { None })
            .collect();
        let twin: HashMap<VReg, VReg> = first.iter().map(|(&b, &a)| (a, b)).collect();
        // The straight run after the region, no path joining it.
        let end = (g..ops.len())
            .find(|&k| match &ops[k] {
                IrOp::Label(l) => jumped.contains(l),
                op => !crate::loops::is_pure(op) && !matches!(op, IrOp::Label(_) | IrOp::Dag(DagOp::Get { .. })),
            })
            .unwrap_or(ops.len());
        // What a vreg copies, back to a pair half, in the run.
        let root = |v: VReg, at: usize| -> VReg {
            let (mut v, mut at) = (v, at);
            while let Some(k) = (g..at).rev().find(|&k| dest_vregs(&ops[k]).contains(&v)) {
                match ops[k] {
                    IrOp::Copy(_, s) => {
                        v = s;
                        at = k;
                    }
                    _ => break,
                }
            }
            v
        };
        for i in g..end {
            let Some((kind, t1, x1, x2)) = lanes(&ops[i]) else { continue };
            let (a1, a2) = (root(x1, i), root(x2, i));
            let (Some(&b1), Some(&b2)) = (twin.get(&a1), twin.get(&a2)) else { continue };
            let Some(j) = (g..end).find(|&j| {
                matches!(lanes(&ops[j]), Some((k, _, p, q)) if k == kind && root(p, j) == b1 && root(q, j) == b2)
            }) else {
                continue;
            };
            let Some((_, t2, _, _)) = lanes(&ops[j]) else { continue };
            let names = [t1, t2, a1, a2, b1, b2];
            // Nothing else in the run sets these, and the results are not
            // read before they were made.
            let clash = (g..end).any(|k| {
                k != i && k != j && dest_vregs(&ops[k]).iter().any(|v| names.contains(v))
                    || (k < i.max(j) && k != i && k != j && source_vregs(&ops[k]).iter().any(|v| *v == t1 || *v == t2))
            });
            if clash || t1 == t2 || [a1, a2, b1, b2].contains(&t1) || [a1, a2, b1, b2].contains(&t2) {
                continue;
            }
            let mut out = ops[..x].to_vec();
            out.push(match kind {
                0 => IrOp::FAdd(t1, a1, a2),
                1 => IrOp::FSub(t1, a1, a2),
                2 => IrOp::FMul(t1, a1, a2),
                3 => IrOp::Add(t1, a1, a2),
                _ => IrOp::Sub(t1, a1, a2),
            });
            out.extend_from_slice(&ops[x..g]);
            out.push(IrOp::GetTwin(t2, t1));
            out.extend((g..ops.len()).filter(|&k| k != i && k != j).map(|k| ops[k].clone()));
            return Some(out);
        }
    }
    None
}

/// Fill the NOP after each switch of MODE1.PEYEN, which takes effect an
/// instruction late: the SISD instruction before `BIT SET` runs there
/// just as well, and so does a register move after `BIT CLR` -- in SIMD
/// mode it also copies between S registers, which hold nothing once the
/// region ends.
pub fn fill_mode_slots(
    instrs: &[crate::mach::MachInstr],
    label_map: &mut std::collections::HashMap<crate::ir::Label, usize>,
) -> Vec<crate::mach::MachInstr> {
    use selinstr::encode::Instruction as I;
    let switch = |k: usize| match instrs.get(k).map(|mi| &mi.instr) {
        Some(I::BitOp { op, sreg: 0x02, data }) if data & crate::target::MODE1_PEYEN != 0 => Some(*op == 0),
        _ => None,
    };
    let nop = |k: usize| matches!(instrs.get(k).map(|mi| &mi.instr), Some(I::Nop));
    let landed: HashSet<usize> = label_map.values().copied().collect();
    let data = |r: u32| r < 0x10 || (0x50..0x60).contains(&r);
    let plain = |k: usize| {
        let mi = &instrs[k];
        mi.reloc.is_none()
            && !mi.is_asm()
            && !matches!(
                mi.instr,
                I::Nop
                    | I::BitOp { .. }
                    | I::Branch { .. }
                    | I::CJump { .. }
                    | I::IndirectBranch { .. }
                    | I::Return { .. }
                    | I::DoLoop { .. }
                    | I::DoUntil { .. }
                    | I::Rframe
            )
    };
    let delayed = |k: usize| {
        (k.saturating_sub(2)..k).any(|j| {
            matches!(
                instrs[j].instr,
                I::Branch { delayed: true, .. } | I::CJump { delayed: true, .. } | I::Return { delayed: true, .. } | I::IndirectBranch { delayed: true, .. }
            )
        })
    };
    // order[k]: the old instruction at new position k.
    let mut order: Vec<usize> = (0..instrs.len()).collect();
    let mut gone: HashSet<usize> = HashSet::new();
    for k in 0..instrs.len() {
        if !nop(k + 1) || landed.contains(&k) || landed.contains(&(k + 1)) {
            continue;
        }
        match switch(k) {
            Some(true) if k > 0 && plain(k - 1) && !delayed(k - 1) && !gone.contains(&(k - 1)) => {
                order[k - 1] = k;
                order[k] = k - 1;
                gone.insert(k + 1);
            }
            Some(false)
                if k + 2 < instrs.len()
                    && !landed.contains(&(k + 2))
                    && matches!(instrs[k + 2].instr, I::URegMove { dest, src } if data(dest) && data(src))
                    && instrs[k + 2].reloc.is_none() =>
            {
                order[k + 1] = k + 2;
                order[k + 2] = k + 1;
                gone.insert(k + 1);
            }
            _ => {}
        }
    }
    // No label lands on a moved pair's second place or a removed NOP, so
    // each lands as far back as the NOPs before it were.
    for pos in label_map.values_mut() {
        *pos -= gone.iter().filter(|&&g| g < *pos).count();
    }
    let kept: Vec<usize> = order.into_iter().filter(|o| !gone.contains(o)).collect();
    kept.iter().map(|&o| instrs[o].clone()).collect()
}

/// The constant `v` holds on the way into `ops[h]`, as the code falling
/// through to it sets it: no label on the way, where other paths join.
fn entry_constant(ops: &[IrOp], h: usize, v: VReg) -> Option<i64> {
    let defs = crate::loops::def_counts(ops);
    let mut v = v;
    let mut k = h;
    while k > 0 {
        k -= 1;
        match &ops[k] {
            // Past a join only a value set once is known.
            IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. } => {
                return crate::loops::constant(&defs, v)
            }
            op if dest_vregs(op).contains(&v) => match *op {
                IrOp::LoadImm(_, c) => return Some(c),
                IrOp::Copy(_, s) => v = s,
                _ => return None,
            },
            _ => {}
        }
    }
    None
}

/// Where the set-up of a SIMD region entered right before `ops[h]`
/// starts: its twins set, the mode switched, its constants loaded.  `h`
/// itself if there is none.
pub fn region_start(ops: &[IrOp], h: usize) -> usize {
    let consts = (0..h).rev().take_while(|&k| matches!(ops[k], IrOp::LoadImm(..))).count();
    let k = h - consts;
    if k == 0 || ops[k - 1] != IrOp::Simd(true) {
        return h - (0..h).rev().take_while(|&k| matches!(ops[k], IrOp::SetTwin(..) | IrOp::Simd(true))).count();
    }
    k - (0..k).rev().take_while(|&j| matches!(ops[j], IrOp::SetTwin(..) | IrOp::Simd(true))).count()
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A body that adds neighbouring words into two sums is one SIMD add.
    #[test]
    fn neighbouring_words_pair() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Copy(2, 1),
            IrOp::Load(3, 12, 0),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Load(4, 10, 0),
            IrOp::FAdd(5, 2, 4),
            IrOp::Copy(2, 5),
            IrOp::Load(6, 10, 4),
            IrOp::FAdd(7, 3, 6),
            IrOp::Copy(3, 7),
            IrOp::Label(9),
            IrOp::FAdd(8, 2, 3),
            IrOp::Ret(Some(8)),
        ];
        let out = pair_lanes(&ops);
        assert!(out.contains(&IrOp::Simd(true)) && out.contains(&IrOp::Simd(false)), "{out:?}");
        assert!(out.contains(&IrOp::SetTwin(2, 3)) && out.contains(&IrOp::GetTwin(3, 2)), "{out:?}");
        assert!(!out.iter().any(|op| matches!(op, IrOp::Load(6, ..))), "{out:?}");
    }

    /// Two pointers the body steps alike, set before the loop from values
    /// made alike, the second a word on (index_walks' `x[2 i]` and `x[2 i +
    /// 1]` from a start index), walk neighbouring words; so do loads at
    /// constant offsets from one base made before the loop.
    #[test]
    fn walks_made_alike_pair() {
        let ops = vec![
            IrOp::LoadImm(20, 8),
            IrOp::Mul(21, 30, 20),
            IrOp::Add(22, 31, 21),
            IrOp::Mul(23, 30, 20),
            IrOp::Add(24, 31, 23),
            IrOp::LoadImm(25, 4),
            IrOp::Add(26, 24, 25),
            IrOp::Add(40, 32, 25),
            IrOp::LoadImm(1, 0),
            IrOp::Copy(2, 1),
            IrOp::Copy(3, 1),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Load(4, 22, 0),
            IrOp::Load(41, 32, 0),
            IrOp::FMul(42, 4, 41),
            IrOp::FAdd(5, 2, 42),
            IrOp::Copy(2, 5),
            IrOp::Load(6, 26, 0),
            IrOp::Load(43, 40, 0),
            IrOp::FMul(44, 6, 43),
            IrOp::FAdd(7, 3, 44),
            IrOp::Copy(3, 7),
            IrOp::Add(27, 22, 20),
            IrOp::Copy(22, 27),
            IrOp::Add(28, 26, 20),
            IrOp::Copy(26, 28),
            IrOp::Label(9),
            IrOp::FAdd(8, 2, 3),
            IrOp::Ret(Some(8)),
        ];
        let out = pair_lanes(&ops);
        assert!(out.contains(&IrOp::Simd(true)) && out.contains(&IrOp::GetTwin(3, 2)), "{out:?}");
        assert!(!out.iter().any(|op| matches!(op, IrOp::Load(6, ..) | IrOp::Load(43, ..))), "{out:?}");
        // A start read again after its value changes is another value.
        let mut moved = ops.clone();
        moved.insert(3, IrOp::LoadImm(30, 1));
        assert!(!pair_lanes(&moved).contains(&IrOp::Simd(true)));
    }

    /// Sums that both start at zero start in SIMD mode, one immediate
    /// load setting both halves.
    #[test]
    fn a_pair_of_zeros_is_one_load() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Copy(2, 1),
            IrOp::Copy(3, 1),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Load(4, 10, 0),
            IrOp::FAdd(5, 2, 4),
            IrOp::Copy(2, 5),
            IrOp::Load(6, 10, 4),
            IrOp::FAdd(7, 3, 6),
            IrOp::Copy(3, 7),
            IrOp::Label(9),
            IrOp::FAdd(8, 2, 3),
            IrOp::Ret(Some(8)),
        ];
        let out = pair_lanes(&ops);
        let on = out.iter().position(|op| *op == IrOp::Simd(true)).expect("a SIMD region");
        assert_eq!(out[on + 1], IrOp::LoadImm(2, 0), "{out:?}");
        assert!(!out.iter().any(|op| matches!(op, IrOp::SetTwin(..))), "{out:?}");
    }

    /// Adding the first halves of two pairs and the second halves after
    /// the region is one SIMD add inside it.
    #[test]
    fn lane_sums_move_into_the_region() {
        let ops = vec![
            IrOp::Simd(false),
            IrOp::GetTwin(2, 1),
            IrOp::GetTwin(4, 3),
            IrOp::Copy(5, 1),
            IrOp::FAdd(6, 5, 3),
            IrOp::FAdd(7, 2, 4),
            IrOp::FAdd(8, 6, 7),
            IrOp::Ret(Some(8)),
        ];
        let out = reduce_in_regions(&ops);
        assert_eq!(out[0], IrOp::FAdd(6, 1, 3), "{out:?}");
        assert!(out.contains(&IrOp::GetTwin(7, 6)), "{out:?}");
        assert!(!out.contains(&IrOp::FAdd(7, 2, 4)), "{out:?}");
    }

    /// The NOP after `BIT SET` takes the instruction before it, the NOP
    /// after `BIT CLR` the register move after it.
    #[test]
    fn mode_switch_slots_are_filled() {
        use selinstr::encode::Instruction as I;
        let plain = |instr| crate::mach::MachInstr { instr, reloc: None };
        let set = I::BitOp { op: 0, sreg: 0x02, data: crate::target::MODE1_PEYEN };
        let clr = I::BitOp { op: 1, sreg: 0x02, data: crate::target::MODE1_PEYEN };
        let mv = I::URegMove { dest: 1, src: 2 };
        let back = I::URegMove { dest: 3, src: 0x52 };
        let instrs = vec![plain(mv), plain(set), plain(I::Nop), plain(I::Nop), plain(clr), plain(I::Nop), plain(back), plain(I::Nop)];
        let mut labels = HashMap::from([(1, 3), (2, 7)]);
        let out: Vec<I> = fill_mode_slots(&instrs, &mut labels).into_iter().map(|mi| mi.instr).collect();
        assert_eq!(out, vec![set, mv, I::Nop, clr, back, I::Nop]);
        assert_eq!(labels, HashMap::from([(1, 2), (2, 5)]));
    }

    /// A store that is not one of a pair would write the next word too.
    #[test]
    fn a_lone_store_keeps_the_loop_scalar() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Copy(2, 1),
            IrOp::Copy(3, 1),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Load(4, 10, 0),
            IrOp::FAdd(5, 2, 4),
            IrOp::Copy(2, 5),
            IrOp::Load(6, 10, 4),
            IrOp::FAdd(7, 3, 6),
            IrOp::Copy(3, 7),
            IrOp::Store(5, 11, 0),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        assert_eq!(pair_lanes(&ops), ops);
    }
}
