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

use std::collections::{BTreeMap, BTreeSet};
use crate::det_hash::{HashMap, HashSet};

use crate::ir::{DagOp, IrOp, Label, VReg};
use crate::ir_opt::{dest_vregs, source_vregs};
use crate::loops::{each_hardware_loop_with, label_positions, straight_body, LoopFacts};

/// Pair the halves of the hardware loops of `ops` that do the same work
/// on neighbouring words.
pub fn pair_lanes(ops: &[IrOp]) -> Vec<IrOp> {
    each_hardware_loop_with(ops, &mut |ops, h, e, end, facts| pair_loop(ops, facts, h, e, end, false))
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
    /// Of `ops`: where each vreg is set.
    facts: &'a LoopFacts,
    lo: usize,
    hi: usize,
    /// First half to second half, and back.
    twin: HashMap<VReg, VReg>,
    first: HashMap<VReg, VReg>,
    /// Paired operations: first-half op to second-half op, and back.
    op_twin: HashMap<usize, usize>,
    op_first: HashMap<usize, usize>,
    in_pair: HashSet<usize>,
    /// Values used alike by both halves, invariant in the loop.
    broadcast: HashSet<VReg>,
    /// Values used alike by both halves, each loaded once in the body: the
    /// load's position.
    loaded: HashMap<VReg, usize>,
    work: Vec<(VReg, VReg)>,
    /// The halves are known not to meet in memory.
    independent: bool,
    /// Where the body sets and reads each vreg, in order, and the address
    /// of each access asked about: a search of the body each time took
    /// the square of its length, and more.
    def_at: HashMap<VReg, Vec<usize>>,
    use_at: HashMap<VReg, Vec<usize>>,
    addresses: std::cell::RefCell<HashMap<usize, Option<Address>>>,
}

/// An access's address as [`Pairing::address`] gives it.
type Address = ((String, i64), i64);

/// Where `ops[lo..hi]` sets and reads each vreg, in order.
fn body_index(ops: &[IrOp], lo: usize, hi: usize) -> (HashMap<VReg, Vec<usize>>, HashMap<VReg, Vec<usize>>) {
    let (mut defs, mut uses): (HashMap<VReg, Vec<usize>>, HashMap<VReg, Vec<usize>>) = Default::default();
    for (k, op) in ops.iter().enumerate().take(hi).skip(lo) {
        for (m, vs) in [(&mut defs, dest_vregs(op)), (&mut uses, source_vregs(op))] {
            for v in vs {
                let at = m.entry(v).or_default();
                if at.last() != Some(&k) {
                    at.push(k);
                }
            }
        }
    }
    (defs, uses)
}

impl Pairing<'_> {
    fn new<'a>(ops: &'a [IrOp], facts: &'a LoopFacts, lo: usize, hi: usize, independent: bool) -> Pairing<'a> {
        let (def_at, use_at) = body_index(ops, lo, hi);
        Pairing {
            ops,
            facts,
            lo,
            hi,
            twin: HashMap::default(),
            first: HashMap::default(),
            op_twin: HashMap::default(),
            op_first: HashMap::default(),
            in_pair: HashSet::default(),
            broadcast: HashSet::default(),
            loaded: HashMap::default(),
            work: Vec::new(),
            independent,
            def_at,
            use_at,
            addresses: Default::default(),
        }
    }

    fn defs(&self, v: VReg) -> Vec<usize> {
        self.def_at.get(&v).cloned().unwrap_or_default()
    }

    fn users(&self, v: VReg) -> Vec<usize> {
        self.use_at.get(&v).cloned().unwrap_or_default()
    }

    /// The address of a load or store at `k`: what it is an offset from
    /// and the offset in bytes.  What it is an offset from is a vreg as
    /// the body found it, with a step of 0; or one the body does not set,
    /// as the value it was made from before the loop ([`Self::start`]),
    /// with a step of 0; or a walk's start with its step: a pointer the
    /// body steps once by a constant after the access, set once before
    /// the loop.  Two pointers made alike before the loop, or set from one
    /// another, are then known a word apart however they were made.
    fn address(&self, k: usize) -> Option<Address> {
        if let Some(a) = self.addresses.borrow().get(&k) {
            return a.clone();
        }
        let a = self.address_of(k);
        self.addresses.borrow_mut().insert(k, a.clone());
        a
    }

    fn address_of(&self, k: usize) -> Option<Address> {
        let (mut v, mut off) = match self.ops[k] {
            IrOp::Load(_, b, o) | IrOp::Store(_, b, o) => (b, o as i64),
            _ => return None,
        };
        if v == 0 {
            return None;
        }
        let mut at = k;
        loop {
            let last = self.def_at.get(&v).and_then(|ds| ds[..ds.partition_point(|&j| j < at)].last().copied());
            let Some(d) = last else {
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
    /// Where `v` is set in the whole function.
    fn sites(&self, v: VReg) -> &[usize] {
        self.facts.dag(self.ops).sites.get(&v).map_or(&[], |a| &a[..])
    }

    fn start(&self, v: VReg, at: usize, depth: usize) -> (String, i64) {
        let defs = self.sites(v);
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
        let outside: Vec<usize> = self.sites(v).iter().copied().filter(|&j| j < self.lo || j >= self.hi).collect();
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
        let defs: Vec<&IrOp> = self.sites(v).iter().map(|&j| &self.ops[j]).collect();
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
                let moved_before = |k: usize| self.op_first.get(&k).is_some_and(|&a| a < ia.min(ib));
                let meets = |k: usize| !moved_before(k) && match self.ops[k] {
                    IrOp::Store(..) | IrOp::Load(..) => {
                        let other_store = matches!(self.ops[k], IrOp::Store(..));
                        (store || other_store) && self.address(k).is_none_or(|(r, x)| r != rb || x == xb)
                    }
                    _ => false,
                };
                if ra != rb || xb != xa + 4 || (!self.independent && between.clone().any(meets)) {
                    return false;
                }
                let (da, db) = (*da, *db);
                self.op_twin.insert(ia, ib);
                self.op_first.insert(ib, ia);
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
                self.op_first.insert(ib, ia);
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

/// `facts` are of `ops`.
fn pair_loop(ops: &[IrOp], facts: &LoopFacts, h: usize, e: usize, end: Label, independent: bool) -> Option<Vec<IrOp>> {
    let (lo, hi) = (h + 1, e);
    if hi <= lo || !straight_body(ops, lo, hi) {
        return None;
    }
    let mut p = Pairing::new(ops, facts, lo, hi, independent);
    // Seeds: loads of neighbouring words.
    let loads: Vec<usize> = (lo..hi).filter(|&k| matches!(ops[k], IrOp::Load(..))).collect();
    // The loads at each address, in order, for the seeds' partners.
    let mut at_address: HashMap<Address, Vec<usize>> = HashMap::default();
    for &j in &loads {
        if let Some(a) = p.address(j) {
            at_address.entry(a).or_default().push(j);
        }
    }
    let mut seeded = false;
    for &i in &loads {
        if p.in_pair.contains(&i) {
            continue;
        }
        let Some((ri, xi)) = p.address(i) else { continue };
        let Some(&j) = at_address
            .get(&(ri.clone(), xi + 4))
            .into_iter()
            .flatten()
            .find(|&&j| j != i && !p.in_pair.contains(&j))
        else {
            continue;
        };
        // Try the seed and all it leads to; undo it if that fails.
        let saved =
            (p.twin.clone(), p.first.clone(), (p.op_twin.clone(), p.op_first.clone()), p.in_pair.clone(), p.broadcast.clone(), p.loaded.clone());
        if p.match_ops(i, j) && p.grow() {
            seeded = true;
        } else {
            (p.twin, p.first, (p.op_twin, p.op_first), p.in_pair, p.broadcast, p.loaded) = saved;
            p.work.clear();
        }
    }
    if !seeded || p.op_twin.len() < 2 {
        return None;
    }
    let labels = facts.labels(ops);
    let jumped_to = facts.targeted(ops, end);
    if labels.get(&end) != Some(&e) {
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
    let outside = |v: VReg| facts.reads(ops, v).iter().any(|&k| k < lo || k >= hi);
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
        match (entry_constant(ops, facts.defs(ops), h, a), entry_constant(ops, facts.defs(ops), h, b)) {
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
        let past = crate::ir::label_past(ops);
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

/// What a value the outer body sets before its inner loop is in pass
/// j + 1, against pass j.
#[derive(Clone, Copy, PartialEq)]
enum Moves {
    /// The same plus this many bytes.
    By(i64),
    /// A value of its own, loaded or made from one loaded.
    Own,
}

/// Run passes j and j + 1 of a loop with one loop inside at once, j on
/// PEx and j + 1 on PEy: the outer body once for both, the inner body
/// twice, the second time a word further on, paired by `pair_loop`.
/// Taken where every access of the inner body goes through a pointer it
/// steps by one stride and the outer body by a word, and the outer body
/// otherwise only loads through pointers it steps by a word, sets afresh
/// what it reads, and steps its counters last.  Before the loop a test
/// chooses it: an even count of two or more, and no access of pass j + 1
/// at a word an access of pass j makes in the same inner pass or a later
/// one, one of the two a store (the loads before the inner loop count as
/// its first pass); otherwise the loop runs as it was.
/// SELCC_NO=jam_passes: the passes of a loop with a loop inside run one
/// at a time.
pub fn jam_passes(ops: &[IrOp]) -> Vec<IrOp> {
    let mut made: HashSet<Label> = HashSet::default();
    each_hardware_loop_with(ops, &mut |ops, h, e, end, facts| {
        if made.contains(&end) {
            return None;
        }
        let (out, new) = jam_of(ops, facts, h, e)?;
        made.extend(new);
        Some(out)
    })
}

/// A value as a sum of what a loop does not change, each named by
/// [`expr`], times a constant, plus a constant.
type Lin = (BTreeMap<String, i64>, i64);

/// `v` as a [`Lin`], through what `ops[lo..hi]` sets once.
fn lin(ops: &[IrOp], lo: usize, hi: usize, v: VReg, imm: &dyn Fn(VReg) -> Option<i64>, depth: usize) -> Option<Lin> {
    if let Some(c) = imm(v) {
        return Some((BTreeMap::new(), c));
    }
    let defs: Vec<usize> = (lo..hi).filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect();
    let scaled = |(t, c): Lin, by: i64| -> Option<Lin> {
        let t = t.into_iter().map(|(n, k)| Some((n, k.checked_mul(by)?))).collect::<Option<_>>()?;
        Some((t, c.checked_mul(by)?))
    };
    let sum = |(mut t, c): Lin, (u, d): Lin, sign: i64| -> Option<Lin> {
        for (n, k) in u {
            let e = t.entry(n).or_insert(0);
            *e = e.checked_add(k.checked_mul(sign)?)?;
        }
        t.retain(|_, k| *k != 0);
        Some((t, c.checked_add(d.checked_mul(sign)?)?))
    };
    let [k] = defs[..] else {
        return defs.is_empty().then(|| (BTreeMap::from([(format!("v{v}"), 1)]), 0));
    };
    let go = |s: VReg| lin(ops, lo, hi, s, imm, depth + 1);
    match ops[k] {
        _ if depth > 16 => None,
        IrOp::Copy(_, s) => go(s),
        IrOp::Add(_, a, b) => sum(go(a)?, go(b)?, 1),
        IrOp::Sub(_, a, b) => sum(go(a)?, go(b)?, -1),
        IrOp::Mul(_, a, b) if imm(b).is_some() => scaled(go(a)?, imm(b)?),
        IrOp::Mul(_, a, b) if imm(a).is_some() => scaled(go(b)?, imm(a)?),
        IrOp::Shl(_, a, b) if imm(b).is_some_and(|c| (0..31).contains(&c)) => scaled(go(a)?, 1i64 << imm(b)?),
        _ => Some((BTreeMap::from([(expr(ops, lo, hi, v, depth)?, 1)]), 0)),
    }
}

/// An expression for a value a loop does not change, through what
/// `ops[lo..hi]` sets once: equal for two values only where they are.
fn expr(ops: &[IrOp], lo: usize, hi: usize, v: VReg, depth: usize) -> Option<String> {
    let defs: Vec<usize> = (lo..hi).filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect();
    match defs[..] {
        [] => Some(format!("v{v}")),
        [k] if depth < 16 => {
            let op = &ops[k];
            if let IrOp::LoadImm(_, c) = op {
                return Some(format!("{c}"));
            }
            let args: Vec<String> = source_vregs(op).iter().map(|&s| expr(ops, lo, hi, s, depth + 1)).collect::<Option<_>>()?;
            Some(format!("{:?}[{}]", crate::ir::map_vregs(op, &|_| 0), args.join(",")))
        }
        _ => None,
    }
}

fn jam_of(ops: &[IrOp], facts: &LoopFacts, h: usize, e: usize) -> Option<(Vec<IrOp>, [Label; 2])> {
    let (lo, hi) = (h + 1, e);
    if hi <= lo || facts.in_simd(ops, h) {
        return None;
    }
    let inner: Vec<usize> =
        (lo..hi).filter(|&k| matches!(ops[k], IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. })).collect();
    let [ih] = inner[..] else { return None };
    if h > 0 && facts.flags_live_after(ops, h - 1) {
        return None;
    }
    let (IrOp::HardwareLoop { end_label: iend, .. } | IrOp::HardwareLoopReg { end_label: iend, .. }) = ops[ih] else {
        return None;
    };
    let ie = (ih + 1..hi).find(|&k| ops[k] == IrOp::Label(iend))?;
    let outer_op = |op: &IrOp| (pairable(op) && !matches!(op, IrOp::Store(..))) || matches!(op, IrOp::LoadGlobal(..));
    // Labels right after the inner loop, which a test before it that the
    // outer loop does not change may jump to, past it.
    let past: Vec<Label> =
        ops[ie + 1..hi].iter().map_while(|op| if let IrOp::Label(l) = op { Some(*l) } else { None }).collect();
    let steps_at = ie + 1 + past.len();
    let guards: HashSet<usize> = (lo..ih.saturating_sub(1))
        .filter(|&k| {
            matches!(ops[k], IrOp::Cmp(..) | IrOp::UCmp(..))
                && matches!(ops[k + 1], IrOp::BranchCond(_, l) if past.contains(&l))
        })
        .flat_map(|k| [k, k + 1])
        .collect();
    if !(lo..ih).filter(|k| !guards.contains(k)).chain(steps_at..hi).all(|k| outer_op(&ops[k]))
        || !(ih + 1..ie).all(|k| pairable(&ops[k]))
        || facts.targeted(ops, iend)
        || past.iter().any(|&l| facts.targeters(ops, l).iter().any(|k| !guards.contains(k)))
    {
        return None;
    }
    let imm = |v: VReg| facts.only_imm(ops, v);
    let body_defs = |v: VReg| (lo..hi).filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect::<Vec<_>>();
    let users = |v: VReg| facts.reads(ops, v).to_vec();
    // What carries from one pass to the next: counters the code after the
    // inner loop steps by a constant, `v = t` from `t = v + c` or `t = u +
    // c` from `u = v`, or `v = v + c`.
    let mut written: HashSet<VReg> = HashSet::default();
    let mut carried: Vec<VReg> = Vec::new();
    for k in lo..hi {
        for v in source_vregs(&ops[k]) {
            if !written.contains(&v) && !carried.contains(&v) && !body_defs(v).is_empty() {
                carried.push(v);
            }
        }
        written.extend(dest_vregs(&ops[k]));
    }
    let mut step: HashMap<VReg, i64> = HashMap::default();
    // The adds of the steps, each with its constant.
    let mut adds: Vec<(usize, i64)> = Vec::new();
    let mut stepping: HashSet<usize> = HashSet::default();
    for &v in &carried {
        let [d] = body_defs(v)[..] else { return None };
        let add_of = |k: usize| match ops[k] {
            IrOp::Add(_, a, c) | IrOp::Add(_, c, a) if imm(c).is_some() => Some((a, imm(c)?)),
            _ => None,
        };
        let (td, own) = match ops[d] {
            IrOp::Copy(_, t) => {
                let [td] = body_defs(t)[..] else { return None };
                (users(t) == [d] && td < d).then_some((td, vec![td, d]))?
            }
            _ => (d, vec![d]),
        };
        let (a, c) = add_of(td)?;
        let mut own = own;
        if a != v {
            let [ad] = body_defs(a)[..] else { return None };
            if ops[ad] != IrOp::Copy(a, v) || ad > td || users(a) != [td] {
                return None;
            }
            own.push(ad);
        }
        if own.iter().any(|&k| k <= ie) {
            return None;
        }
        step.insert(v, c);
        adds.push((td, c));
        stepping.extend(own);
    }
    if !(steps_at..hi).all(|k| stepping.contains(&k)) {
        return None;
    }
    // What the code before the inner loop sets, and how it moves.
    let mut moves: HashMap<VReg, Moves> = HashMap::default();
    let kind = |v: VReg, moves: &HashMap<VReg, Moves>| -> Option<Moves> {
        if let Some(&m) = moves.get(&v) {
            return Some(m);
        }
        if let Some(&s) = step.get(&v) {
            return Some(Moves::By(s));
        }
        body_defs(v).is_empty().then_some(Moves::By(0))
    };
    let mut loads: Vec<(VReg, i64)> = Vec::new();
    for k in (lo..ih).filter(|k| !guards.contains(k)) {
        let op = &ops[k];
        let [d] = dest_vregs(op)[..] else { return None };
        if step.contains_key(&d) || moves.contains_key(&d) || users(d).iter().any(|&u| u < lo || u >= hi) {
            return None;
        }
        let srcs: Vec<Moves> = source_vregs(op).iter().map(|&s| kind(s, &moves)).collect::<Option<_>>()?;
        let mixed = || {
            if srcs.iter().any(|m| !matches!(m, Moves::Own | Moves::By(0))) {
                None
            } else if srcs.contains(&Moves::Own) {
                Some(Moves::Own)
            } else {
                Some(Moves::By(0))
            }
        };
        let by = |v: VReg| match kind(v, &moves) {
            Some(Moves::By(x)) => Some(x),
            _ => None,
        };
        let m = match *op {
            IrOp::Load(_, b, off) => {
                if by(b) != Some(4) {
                    return None;
                }
                loads.push((b, i64::from(off)));
                Moves::Own
            }
            IrOp::Copy(_, a) => kind(a, &moves)?,
            _ if srcs.contains(&Moves::Own) => mixed()?,
            IrOp::Add(_, a, b) => Moves::By(by(a)?.checked_add(by(b)?)?),
            IrOp::Sub(_, a, b) => Moves::By(by(a)?.checked_sub(by(b)?)?),
            IrOp::Mul(_, a, b) => match (by(a)?, by(b)?) {
                (0, 0) => Moves::By(0),
                (x, 0) => Moves::By(x.checked_mul(imm(b)?)?),
                (0, y) => Moves::By(y.checked_mul(imm(a)?)?),
                _ => return None,
            },
            IrOp::Shl(_, a, b) => match (by(a)?, by(b)?) {
                (0, 0) => Moves::By(0),
                (x, 0) => Moves::By(x.checked_mul(1i64 << imm(b).filter(|c| (0..31).contains(c))?)?),
                _ => return None,
            },
            _ => mixed()?,
        };
        moves.insert(d, m);
    }
    let invariant = |v: VReg| kind(v, &moves) == Some(Moves::By(0));
    if guards.iter().any(|&k| matches!(ops[k], IrOp::Cmp(a, b) | IrOp::UCmp(a, b) if !invariant(a) || !invariant(b))) {
        return None;
    }
    // The inner loop's walks: set before it, stepped in it last by a
    // stride the outer body does not move; every other value it sets is
    // its own, set afresh each pass before it is read, read nowhere else.
    let (ilo, ihi) = (ih + 1, ie);
    let inner_defs = |v: VReg| (ilo..ihi).filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect::<Vec<_>>();
    let mut walks: BTreeMap<VReg, VReg> = BTreeMap::new();
    let mut steps: HashSet<usize> = HashSet::default();
    let set_before: Vec<VReg> = (lo..ih).flat_map(|k| dest_vregs(&ops[k])).collect();
    for &w in &set_before {
        let [s] = inner_defs(w)[..] else { continue };
        let add = match ops[s] {
            IrOp::Copy(_, t) => {
                let [td] = inner_defs(t)[..] else { return None };
                if users(t) != [s] || td > s {
                    return None;
                }
                steps.insert(td);
                td
            }
            _ => s,
        };
        let stride = match ops[add] {
            IrOp::Add(_, a, b) | IrOp::Add(_, b, a) if a == w => b,
            _ => return None,
        };
        if moves[&w] != Moves::By(4) || kind(stride, &moves) != Some(Moves::By(0)) || !inner_defs(stride).is_empty() {
            return None;
        }
        steps.insert(s);
        walks.insert(w, stride);
    }
    if walks.is_empty() || steps.iter().any(|&k| (ilo..ihi).any(|j| !steps.contains(&j) && j > k)) {
        return None;
    }
    let mut strides: Vec<String> = walks.values().map(|&s| expr(ops, lo, ih, s, 0)).collect::<Option<_>>()?;
    strides.sort_unstable();
    strides.dedup();
    if strides.len() != 1 {
        return None;
    }
    let inner_count = match ops[ih] {
        IrOp::HardwareLoop { count, .. } => Err(count),
        IrOp::HardwareLoopReg { count, .. } if kind(count, &moves) == Some(Moves::By(0)) && inner_defs(count).is_empty() => Ok(count),
        _ => return None,
    };
    let walk_of = |v: VReg| -> Option<VReg> {
        if walks.contains_key(&v) {
            return Some(v);
        }
        let [d] = inner_defs(v)[..] else { return None };
        match ops[d] {
            IrOp::Copy(_, w) if walks.contains_key(&w) => Some(w),
            _ => None,
        }
    };
    let mut own: BTreeSet<VReg> = BTreeSet::new();
    let mut accesses: Vec<(VReg, i64, bool)> = Vec::new();
    for k in (ilo..ihi).filter(|k| !steps.contains(k)) {
        let op = &ops[k];
        for d in dest_vregs(op) {
            let first_use = (ilo..ihi).find(|&j| source_vregs(&ops[j]).contains(&d));
            if d == 0
                || moves.contains_key(&d)
                || step.contains_key(&d)
                || inner_defs(d) != [k]
                || first_use.is_some_and(|u| u <= k)
                || users(d).iter().any(|&u| u < ilo || u >= ihi)
            {
                return None;
            }
            if walk_of(d).is_none() && !matches!(op, IrOp::LoadImm(..)) {
                own.insert(d);
            }
        }
        match *op {
            IrOp::Load(d, b, off) | IrOp::Store(d, b, off) => {
                let w = walk_of(b)?;
                if walk_of(d).is_some() || (!own.contains(&d) && !matches!(kind(d, &moves), Some(Moves::Own | Moves::By(0)))) {
                    return None;
                }
                accesses.push((w, i64::from(off), matches!(op, IrOp::Store(..))));
            }
            IrOp::Copy(_, s) if walks.contains_key(&s) => {}
            _ => {
                if source_vregs(op).iter().any(|&s| {
                    walk_of(s).is_some() || (!own.contains(&s) && !matches!(kind(s, &moves), Some(Moves::Own | Moves::By(0))))
                }) {
                    return None;
                }
            }
        }
    }

    let mut fresh = crate::ir_opt::fresh_vreg(ops);
    let mut next = || {
        fresh += 1;
        fresh - 1
    };
    let label = crate::ir::label_past(ops);
    let mut lab = label;
    let mut new_label = || {
        lab += 1;
        lab - 1
    };
    let (slow, join, end2, iend2) = (new_label(), new_label(), new_label(), new_label());
    let mut out = ops[..h].to_vec();
    let zero = next();
    out.push(IrOp::LoadImm(zero, 0));
    let header = match ops[h] {
        IrOp::HardwareLoop { count, .. } if count >= 2 && count % 2 == 0 => IrOp::HardwareLoop { count: count / 2, end_label: end2 },
        IrOp::HardwareLoopReg { count, .. } => {
            let half = next();
            match crate::swp::known(ops, facts.defs(ops), count, 0) {
                Some(n) if n >= 2 && n % 2 == 0 => out.push(IrOp::LoadImm(half, n / 2)),
                Some(_) => return None,
                None => {
                    let (m1, one, odd) = (next(), next(), next());
                    out.extend([
                        IrOp::LoadImm(m1, -1),
                        IrOp::Lshr(half, count, m1),
                        IrOp::Cmp(half, zero),
                        IrOp::BranchCond(crate::ir::Cond::Eq, slow),
                        IrOp::LoadImm(one, 1),
                        IrOp::BitAnd(odd, count, one),
                        IrOp::Cmp(odd, zero),
                        IrOp::BranchCond(crate::ir::Cond::Ne, slow),
                    ]);
                }
            }
            IrOp::HardwareLoopReg { count: half, end_label: end2 }
        }
        _ => return None,
    };
    // The values pass 0 starts the inner loop with, made again ahead of
    // the loop.
    let mut made: HashMap<VReg, VReg> = HashMap::default();
    fn at_entry(ops: &[IrOp], lo: usize, ih: usize, v: VReg, made: &mut HashMap<VReg, VReg>, out: &mut Vec<IrOp>, next: &mut dyn FnMut() -> VReg) -> Option<VReg> {
        if let Some(&c) = made.get(&v) {
            return Some(c);
        }
        let Some(k) = (lo..ih).find(|&k| dest_vregs(&ops[k]).contains(&v)) else { return Some(v) };
        if matches!(ops[k], IrOp::Load(..)) {
            return None;
        }
        let mut map: HashMap<VReg, VReg> = HashMap::default();
        for s in source_vregs(&ops[k]) {
            let c = at_entry(ops, lo, ih, s, made, out, next)?;
            map.insert(s, c);
        }
        let c = next();
        out.push(crate::ir::map_vregs(&ops[k], &|x| if x == v { c } else { map.get(&x).copied().unwrap_or(x) }));
        made.insert(v, c);
        Some(c)
    }
    let stride = at_entry(ops, lo, ih, *walks.values().next()?, &mut made, &mut out, &mut next)?;
    let (m31, sign, flip, size) = (next(), next(), next(), next());
    out.extend([
        IrOp::LoadImm(m31, -31),
        IrOp::Shr(sign, stride, m31),
        IrOp::BitXor(flip, stride, sign),
        IrOp::Sub(size, flip, sign),
    ]);
    // The farthest one walk goes from its start: (count - 1) strides.
    let far = next();
    match inner_count {
        Err(n) => {
            let c = next();
            out.extend([IrOp::LoadImm(c, n - 1), IrOp::Mul(far, size, c)]);
        }
        Ok(n) => {
            let n = at_entry(ops, lo, ih, n, &mut made, &mut out, &mut next)?;
            let (one, less) = (next(), next());
            out.extend([IrOp::LoadImm(one, 1), IrOp::Sub(less, n, one), IrOp::Mul(far, size, less)]);
        }
    }
    // Two accesses y and x apart, one a store, the one in pass j + 1 a
    // word further on: they meet where y - x + 4 or x - y + 4 is a
    // multiple of the stride from 0 to `far`.  Taken where |y - x| is not
    // a word and, a word added, smaller than the stride, or farther than
    // `far` and a word.  One test for each distance, as a sum of what the
    // loop does not change.
    let mut apart: Vec<(VReg, i64, VReg, i64)> = Vec::new();
    for (i, &(x, ox, xs)) in accesses.iter().enumerate() {
        for &(y, oy, ys) in &accesses[i..] {
            if xs || ys {
                apart.push((x, ox, y, oy));
            }
        }
        if xs {
            apart.extend(loads.iter().map(|&(b, ob)| (x, ox, b, ob)));
        }
    }
    let (four, far4) = (next(), next());
    out.extend([IrOp::LoadImm(four, 4), IrOp::Add(far4, far, four)]);
    let mut tested: HashSet<Lin> = HashSet::default();
    // Two walks each made of one global's address, another each, never
    // meet: what C adds to a pointer keeps it in its object (C99 6.5.6p8),
    // as swp's global_apart has it.  cctest_perf_afft_dif_g's passes,
    // through `d->re` and `d->im` forwarded to `pre` and `pim`, tested
    // sixteen pairs a call, 400 cycles.  SELCC_NO=jam_globals: tested.
    let mut defs: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (k, op) in ops.iter().enumerate() {
        for d in dest_vregs(op) {
            defs.entry(d).or_default().push(k);
        }
    }
    let global_of = |v: VReg| -> Option<String> {
        let mut r = crate::swp::Roots::default();
        crate::swp::roots_of(v, &defs, ops, &mut HashSet::default(), &mut r);
        (r.globals.len() == 1).then(|| r.globals.into_iter().next()).flatten()
    };
    let apart: Vec<(VReg, i64, VReg, i64)> = if crate::switches::off("jam_globals") {
        apart
    } else {
        apart.into_iter().filter(|&(x, _, y, _)| !matches!((global_of(x), global_of(y)), (Some(a), Some(b)) if a != b)).collect()
    };
    for (x, ox, y, oy) in apart {
        let (mut terms, mut c) = lin(ops, lo, ih, y, &imm, 0)?;
        let (tx, cx) = lin(ops, lo, ih, x, &imm, 0)?;
        for (t, k) in tx {
            let e = terms.entry(t).or_insert(0);
            *e = e.checked_sub(k)?;
        }
        terms.retain(|_, k| *k != 0);
        c = c.checked_add(oy)?.checked_sub(cx)?.checked_sub(ox)?;
        if terms.values().next().map_or(c < 0, |&k| k < 0) {
            for k in terms.values_mut() {
                *k = k.checked_neg()?;
            }
            c = c.checked_neg()?;
        }
        if !tested.insert((terms.clone(), c)) {
            continue;
        }
        let ad = next();
        if terms.is_empty() {
            if c == 4 {
                return None;
            }
            out.push(IrOp::LoadImm(ad, c));
        } else {
            let (x0, y0) = (at_entry(ops, lo, ih, x, &mut made, &mut out, &mut next)?, at_entry(ops, lo, ih, y, &mut made, &mut out, &mut next)?);
            let (d0, kc, d, sg, fl) = (next(), next(), next(), next(), next());
            out.extend([
                IrOp::Sub(d0, y0, x0),
                IrOp::LoadImm(kc, oy - ox),
                IrOp::Add(d, d0, kc),
                IrOp::Shr(sg, d, m31),
                IrOp::BitXor(fl, d, sg),
                IrOp::Sub(ad, fl, sg),
                IrOp::Cmp(ad, four),
                IrOp::BranchCond(crate::ir::Cond::Eq, slow),
            ]);
        }
        let (t, ok) = (next(), new_label());
        out.extend([
            IrOp::Add(t, ad, four),
            IrOp::UCmp(t, size),
            IrOp::BranchCond(crate::ir::Cond::Ult, ok),
            IrOp::UCmp(far4, ad),
            IrOp::BranchCond(crate::ir::Cond::Uge, slow),
            IrOp::Label(ok),
        ]);
    }
    let doubled: Vec<(usize, VReg)> = adds
        .iter()
        .map(|&(k, c)| {
            let v = next();
            out.push(IrOp::LoadImm(v, 2 * c));
            (k, v)
        })
        .collect();
    // The loop's own names, so that each value is set once before it and
    // once in it, as `loops::dag_walks` wants; a counter read after the
    // loop is copied back.
    // A constant is set once ahead of the loop, one register for each.
    let mut names: BTreeMap<VReg, VReg> = BTreeMap::new();
    let mut consts: BTreeMap<i64, VReg> = BTreeMap::new();
    for k in lo..hi {
        if let IrOp::LoadImm(d, c) = ops[k] {
            let v = *consts.entry(c).or_insert_with(|| {
                let v = next();
                out.push(IrOp::LoadImm(v, c));
                v
            });
            names.insert(d, v);
        }
        for d in dest_vregs(&ops[k]) {
            names.entry(d).or_insert_with(&mut next);
        }
    }
    let kept = |k: &usize| !matches!(ops[*k], IrOp::LoadImm(..));
    out.extend(carried.iter().map(|&v| IrOp::Copy(names[&v], v)));
    out.push(header);
    let top = out.len();
    out.extend((lo..ih).filter(kept).map(|k| ops[k].clone()));
    // Pass j + 1's own values before the inner loop.
    let mut second: HashMap<VReg, VReg> = HashMap::default();
    for k in (lo..ih).filter(|k| !guards.contains(k)) {
        let [d] = dest_vregs(&ops[k])[..] else { return None };
        if moves[&d] != Moves::Own {
            continue;
        }
        let d2 = next();
        let op = crate::ir::map_vregs(&ops[k], &|v| if v == d { d2 } else { second.get(&v).copied().unwrap_or(v) });
        out.push(match op {
            IrOp::Load(x, b, off) => IrOp::Load(x, b, off + 4),
            op => op,
        });
        second.insert(d, d2);
    }
    for &v in &own {
        second.insert(v, next());
    }
    let ih2 = out.len();
    out.push(match ops[ih] {
        IrOp::HardwareLoop { count, .. } => IrOp::HardwareLoop { count, end_label: iend2 },
        IrOp::HardwareLoopReg { count, .. } => IrOp::HardwareLoopReg { count, end_label: iend2 },
        _ => return None,
    });
    let body: Vec<usize> = (ilo..ihi).filter(|k| !steps.contains(k)).collect();
    out.extend(body.iter().filter(|k| kept(k)).map(|&k| ops[k].clone()));
    for &k in body.iter().filter(|k| kept(k)) {
        if matches!(ops[k], IrOp::Copy(_, s) if walks.contains_key(&s)) {
            continue;
        }
        out.push(match crate::ir::map_vregs(&ops[k], &|v| second.get(&v).copied().unwrap_or(v)) {
            IrOp::Load(d, b, off) => IrOp::Load(d, b, off + 4),
            IrOp::Store(d, b, off) => IrOp::Store(d, b, off + 4),
            op => op,
        });
    }
    out.extend((ilo..ihi).filter(|k| steps.contains(k)).map(|k| ops[k].clone()));
    let ie2 = out.len();
    out.push(IrOp::Label(iend2));
    for k in (ie + 1..hi).filter(kept) {
        out.push(match (ops[k].clone(), doubled.iter().find(|&&(j, _)| j == k)) {
            (IrOp::Add(t, a, c), Some(&(_, c2))) if imm(c).is_some() => IrOp::Add(t, a, c2),
            (IrOp::Add(t, _, a), Some(&(_, c2))) => IrOp::Add(t, c2, a),
            (op, _) => op,
        });
    }
    let relabel: HashMap<Label, Label> = past.iter().map(|&l| (l, new_label())).collect();
    for (&l, &to) in &relabel {
        crate::ir::label_copied(l, to);
    }
    for op in &mut out[top..] {
        *op = crate::ir::map_vregs(op, &|v| names.get(&v).copied().unwrap_or(v));
        if let IrOp::Label(l) = op {
            *l = relabel.get(l).copied().unwrap_or(*l);
        }
        for l in op.targets_mut() {
            *l = relabel.get(l).copied().unwrap_or(*l);
        }
    }
    out.push(IrOp::Label(end2));
    out.extend(carried.iter().filter(|&&v| users(v).iter().any(|&u| u < lo || u >= hi)).map(|&v| IrOp::Copy(v, names[&v])));
    out.push(IrOp::Branch(join));
    out.push(IrOp::Label(slow));
    out.extend_from_slice(&ops[h..=e]);
    out.push(IrOp::Label(join));
    out.extend_from_slice(&ops[e + 1..]);
    let paired = pair_loop(&out, &LoopFacts::default(), ih2, ie2, iend2, true)?;
    Some((paired, [end2, iend2]))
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

/// Mode after a Type 18 write to PEYEN. TST and XOR only compare.
pub(crate) fn peyen_write(instr: &selinstr::encode::Instruction, on: bool) -> Option<bool> {
    use selinstr::peyen::Switch;
    Some(match selinstr::peyen::switch(instr)? {
        Switch::Set => true,
        Switch::Clr => false,
        Switch::Tgl => !on,
    })
}

use selinstr::peyen::dag_reg;

/// An instruction [`fill_mode_slots`] may move into the slot after
/// `BIT SET`: one that does the same in SISD and in SIMD mode (it touches
/// no data register, no flag and no memory, or it jumps as it is told: an
/// unconditional jump with no delay slots, a loop's set-up).  A narrower
/// set than [`selinstr::peyen::mode_blind`], which checks the slot.
fn mode_blind(mi: &crate::mach::MachInstr) -> bool {
    use selinstr::encode::Instruction as I;
    if mi.is_asm() {
        return false;
    }
    match mi.instr {
        I::Branch { call: false, cond: 31, delayed: false, .. } | I::DoLoop { .. } => return true,
        _ => {}
    }
    mi.reloc.is_none()
        && match mi.instr {
            I::Nop => true,
            I::LoadImm { ureg, .. } => dag_reg(ureg),
            I::URegMove { dest, src } | I::UregTransfer { dst_ureg: dest, src_ureg: src, cond: 31, compute: None } => dag_reg(dest) && dag_reg(src),
            I::Modify { .. } => true,
            I::DagModify { compute: None, cond: 31, .. } => true,
            _ => false,
        }
}

/// Where `instrs` puts an instruction that could run in either mode right
/// after a switch of MODE1.PEYEN (see [`fill_mode_slots`]): what it is,
/// for an internal error.  The rule is selas's for all assembly,
/// [`selinstr::peyen::mode_blind`].
pub fn mode_slot_fault(instrs: &[crate::mach::MachInstr]) -> Option<String> {
    for (k, mi) in instrs.iter().enumerate() {
        let Some(sw) = selinstr::peyen::switch(&mi.instr) else { continue };
        // A user's asm switches as it pleases; selas checks it.
        if mi.is_asm() {
            continue;
        }
        let Some(next) = instrs.get(k + 1) else { continue };
        if next.is_asm() || !selinstr::peyen::mode_blind(&next.instr, sw) {
            return Some(format!("{:?} right after a PEYEN switch runs in either mode", next.instr));
        }
    }
    None
}

/// Fill the NOP after each switch of MODE1.PEYEN.  The instruction right
/// after a switch runs in either mode on the board: an instruction late
/// as a rule, but in SIMD already where the core reaches it late (the
/// board, 2026-12-24: `S4=R4` there swapped R4 and S4 in a firmware loop
/// whose code sat in L2, where the same lines ran in SISD elsewhere).  So
/// only what does the same in both modes fills it: before `BIT SET`, an
/// instruction that touches no data register, no flag and no memory (a
/// DAG register set or moved, an index modified); after `BIT CLR`, a
/// move into an R register, which in SIMD mode also writes the S register
/// paired with it, and S registers hold nothing once the region ends.
pub fn fill_mode_slots(
    instrs: &[crate::mach::MachInstr],
    label_map: &mut crate::det_hash::HashMap<crate::ir::Label, usize>,
) -> Vec<crate::mach::MachInstr> {
    use selinstr::encode::Instruction as I;
    let switch = |k: usize| match instrs.get(k).map(|mi| &mi.instr) {
        Some(I::BitOp { op: op @ (0 | 1), sreg: 0x02, data }) if data & crate::target::MODE1_PEYEN != 0 => Some(*op == 0),
        _ => None,
    };
    let nop = |k: usize| matches!(instrs.get(k).map(|mi| &mi.instr), Some(I::Nop));
    let landed: HashSet<usize> = label_map.values().copied().collect();
    let data = |r: u32| r < 0x10 || (0x50..0x60).contains(&r);
    let mode_blind = |k: usize| mode_blind(&instrs[k]);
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
    let mut gone: HashSet<usize> = HashSet::default();
    for k in 0..instrs.len() {
        if !nop(k + 1) || landed.contains(&k) || landed.contains(&(k + 1)) {
            continue;
        }
        match switch(k) {
            Some(true) if k > 0 && plain(k - 1) && mode_blind(k - 1) && !delayed(k - 1) && !gone.contains(&(k - 1)) => {
                order[k - 1] = k;
                order[k] = k - 1;
                gone.insert(k + 1);
            }
            Some(false)
                if k + 2 < instrs.len()
                    && !landed.contains(&(k + 2))
                    && matches!(instrs[k + 2].instr, I::URegMove { dest, src } if dest < 0x10 && data(src))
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
fn entry_constant(ops: &[IrOp], defs: &crate::loops::Defs, h: usize, v: VReg) -> Option<i64> {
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

/// Run passes j and j + 1 of a hardware loop at once, j on PEx and j + 1
/// on PEy.  The body is written out twice, the second time a word further
/// on through every pointer, each pointer stepped by two words a pass,
/// and `pair_loop` pairs the two.  Taken where every access goes through
/// a pointer the body steps a word a pass, every value the body sets is
/// set afresh each pass and read only there, and the walks step last.
/// Before the loop a test chooses it: a count of two or more, and no
/// store of a pass at a word the next pass reads or writes, which for
/// pointers a word apart is a word between their starts (settled without
/// a test for pointers from one start); otherwise the loop runs as it
/// was.  An odd count's first pass runs alone before the pairs, in the
/// loop as it was, which the test falls back to anyway.  Only
/// over enough work ([`PAIR_PASSES_WORK`], [`PAIR_PASSES_BODY`]).
/// SELCC_NO=pair_passes: passes run one at a time.
pub fn pair_passes(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("pair_passes") {
        return ops.to_vec();
    }
    let mut made: HashSet<Label> = HashSet::default();
    each_hardware_loop_with(ops, &mut |ops, h, e, end, facts| {
        if made.contains(&end) {
            return None;
        }
        let (out, new_end) = pair_passes_of(ops, facts, h, e)?;
        made.insert(new_end);
        Some(out)
    })
}

/// The fewest operations, copies aside and walk steps among them, a body
/// pairs over: for a known count, its paired passes times the body's
/// operations; for a count known only at run time, the body's.
const PAIR_PASSES_WORK: i64 = 128;
const PAIR_PASSES_BODY: usize = 8;

fn pair_passes_of(ops: &[IrOp], facts: &LoopFacts, h: usize, e: usize) -> Option<(Vec<IrOp>, Label)> {
    let (lo, hi) = (h + 1, e);
    if hi <= lo || !straight_body(ops, lo, hi) || facts.in_simd(ops, h) || !(lo..hi).all(|k| pairable(&ops[k])) {
        return None;
    }
    if h > 0 && facts.flags_live_after(ops, h - 1) {
        return None;
    }
    // Pairing pays for the test, the mode switches and the registers it
    // takes only over enough work: a known count of passes times the
    // body's operations, or a body of enough operations where the count
    // is not known (a copy loop of one load and one store already takes
    // one instruction a pass).
    let work = (lo..hi).filter(|&k| !matches!(ops[k], IrOp::Copy(..))).count();
    // A count in a register may still be a known constant.
    let passes = match ops[h] {
        IrOp::HardwareLoop { count, .. } => Some(count),
        IrOp::HardwareLoopReg { count, .. } => crate::swp::known_at(ops, facts.defs(ops), facts.def_sites(ops), count, 0),
        _ => None,
    };
    if passes.is_some_and(|n| n < 2) {
        return None;
    }
    let enough = match passes {
        Some(n) => n / 2 * work as i64 >= PAIR_PASSES_WORK,
        None => work >= PAIR_PASSES_BODY,
    };
    if !enough {
        return None;
    }
    let body_defs = |v: VReg| (lo..hi).filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect::<Vec<_>>();
    let only_imm = |v: VReg| facts.only_imm(ops, v);
    // The walks: `w = t` from `t = w + 4`, or `w = w + 4`, once each, and
    // after everything else the body does.
    let mut walks: HashMap<VReg, usize> = HashMap::default();
    let mut steps: HashSet<usize> = HashSet::default();
    for k in lo..hi {
        match ops[k] {
            IrOp::Add(w, a, c) if a == w && only_imm(c) == Some(4) && body_defs(w).len() == 1 => {
                walks.insert(w, k);
                steps.insert(k);
            }
            IrOp::Copy(w, t) if body_defs(w).len() == 1 => {
                let [d] = body_defs(t)[..] else { continue };
                if d + 1 != k || !matches!(ops[d], IrOp::Add(_, a, c) if a == w && only_imm(c) == Some(4)) {
                    continue;
                }
                let users = facts.reads(ops, t).len();
                if users != 1 {
                    continue;
                }
                walks.insert(w, d);
                steps.extend([d, k]);
            }
            _ => {}
        }
    }
    if walks.is_empty() || steps.iter().any(|&k| (lo..hi).any(|j| !steps.contains(&j) && j > k)) {
        return None;
    }
    // What the body sets otherwise: set once, before it is read, and read
    // nowhere else.
    let outside_uses = |v: VReg| facts.reads(ops, v).iter().any(|&j| j < lo || j >= hi);
    let mut own: HashSet<VReg> = HashSet::default();
    for k in (lo..hi).filter(|k| !steps.contains(k)) {
        for d in dest_vregs(&ops[k]) {
            let defs = body_defs(d);
            let first_use = (lo..hi).find(|&j| source_vregs(&ops[j]).contains(&d));
            if d == 0 || walks.contains_key(&d) || defs != [k] || first_use.is_some_and(|u| u <= k) || outside_uses(d) {
                return None;
            }
            own.insert(d);
        }
    }
    // A walk is read only by its step, by copies the body makes of it and
    // as an address.
    let walk_of = |v: VReg| -> Option<VReg> {
        if walks.contains_key(&v) {
            return Some(v);
        }
        let [d] = body_defs(v)[..] else { return None };
        match ops[d] {
            IrOp::Copy(_, w) if walks.contains_key(&w) => Some(w),
            _ => None,
        }
    };
    let mut accesses: Vec<(VReg, i64, bool)> = Vec::new();
    for k in (lo..hi).filter(|k| !steps.contains(k)) {
        match ops[k] {
            IrOp::Load(d, b, off) | IrOp::Store(d, b, off) => {
                let w = walk_of(b)?;
                if walk_of(d).is_some() {
                    return None;
                }
                accesses.push((w, i64::from(off), matches!(ops[k], IrOp::Store(..))));
            }
            IrOp::Copy(_, s) if walks.contains_key(&s) => {}
            ref op => {
                if source_vregs(op).iter().any(|&v| walk_of(v).is_some()) {
                    return None;
                }
            }
        }
    }
    // Pass j + 1 reads or writes at x + 4 what pass j does at x.  Two
    // accesses of passes j and j + 1, one a store, meet where their
    // addresses differ by a word.
    // Two walks started from one value a known distance apart are
    // settled here: no test where they cannot meet, no pairing where they
    // do (a recurrence on the pass before, `b[i - 1]` beside `b[i]`).
    let start = {
        let p = Pairing::new(ops, facts, lo, hi, false);
        let starts: HashMap<VReg, (String, i64)> =
            walks.keys().filter_map(|&w| p.walk(w).map(|(root, from, _)| (w, (root, from)))).collect();
        starts
    };
    let mut tests: Vec<(VReg, VReg, i64)> = Vec::new();
    for &(s, os, store) in &accesses {
        if !store {
            continue;
        }
        for &(a, oa, a_store) in &accesses {
            let mut d = os - oa;
            let known = s == a
                || match (start.get(&s), start.get(&a)) {
                    (Some((rs, fs)), Some((ra, fa))) if rs == ra => {
                        d += fs - fa;
                        true
                    }
                    _ => false,
                };
            if known {
                if d == 4 || d == -4 {
                    return None;
                }
                continue;
            }
            // s0 - a0 + d must be neither 4 nor -4; each pair of stores
            // once, from its lower walk.
            if a_store && a < s {
                continue;
            }
            if !tests.contains(&(s, a, d)) {
                tests.push((s, a, d));
            }
        }
    }
    let mut fresh = crate::ir_opt::fresh_vreg(ops);
    let mut next = || {
        fresh += 1;
        fresh - 1
    };
    let label = crate::ir::label_past(ops);
    let (slow, join, end2, pairs_from) = (label, label + 1, label + 2, label + 3);
    let mut out = ops[..h].to_vec();
    let zero = next();
    out.push(IrOp::LoadImm(zero, 0));
    // The loop as it was runs `rest` passes: all of them where the pairs
    // are not taken, or an odd count's first pass, after which `then`
    // sends it on to the pairs; that pass needs no body of its own.
    let (rest, then) = (next(), next());
    out.push(IrOp::LoadImm(then, 0));
    // The loop as it was walks names of its own, set here once: the
    // walks' own names, often the function's parameters, stay set only
    // where they were, and what tells restrict pointers apart still
    // finds the parameters under the pairs' walks (`swp::roots_of`).
    let mut walk_names: Vec<VReg> = walks.keys().copied().collect();
    walk_names.sort_unstable();
    let slow_name: HashMap<VReg, VReg> = walk_names.iter().map(|&w| (w, next())).collect();
    for &w in &walk_names {
        out.push(IrOp::Copy(slow_name[&w], w));
    }
    let (header, odd) = match (&ops[h], passes) {
        (IrOp::HardwareLoop { .. }, Some(n)) => {
            out.push(IrOp::LoadImm(rest, n));
            (IrOp::HardwareLoop { count: n / 2, end_label: end2 }, (n % 2 != 0).then_some(None))
        }
        (&IrOp::HardwareLoopReg { count, .. }, Some(n)) => {
            out.push(IrOp::Copy(rest, count));
            let half = next();
            out.push(IrOp::LoadImm(half, n / 2));
            (IrOp::HardwareLoopReg { count: half, end_label: end2 }, (n % 2 != 0).then_some(None))
        }
        (&IrOp::HardwareLoopReg { count, .. }, None) => {
            out.push(IrOp::Copy(rest, count));
            let (one, odd, m1, half) = (next(), next(), next(), next());
            out.extend([
                IrOp::LoadImm(m1, -1),
                IrOp::Lshr(half, count, m1),
                IrOp::Cmp(half, zero),
                IrOp::BranchCond(crate::ir::Cond::Eq, slow),
                IrOp::LoadImm(one, 1),
                IrOp::BitAnd(odd, count, one),
            ]);
            (IrOp::HardwareLoopReg { count: half, end_label: end2 }, Some(Some(odd)))
        }
        _ => return None,
    };
    let (IrOp::HardwareLoop { end_label: end, .. } | IrOp::HardwareLoopReg { end_label: end, .. }) = ops[h] else {
        return None;
    };
    // x + 4 is 0 or 8 just where x is -4 or 4: (x + 4) & -9 is zero.
    let mut diffs: HashMap<(VReg, VReg), VReg> = HashMap::default();
    let mut consts: HashMap<i64, VReg> = HashMap::default();
    let mask = next();
    if !tests.is_empty() {
        out.push(IrOp::LoadImm(mask, -9));
    }
    for &(s, a, d) in &tests {
        let x = *diffs.entry((s, a)).or_insert_with(|| {
            let x = next();
            out.push(IrOp::Sub(x, s, a));
            x
        });
        let kv = *consts.entry(d + 4).or_insert_with(|| {
            let kv = next();
            out.push(IrOp::LoadImm(kv, d + 4));
            kv
        });
        let (y, z) = (next(), next());
        out.extend([
            IrOp::Add(y, x, kv),
            IrOp::BitAnd(z, y, mask),
            IrOp::Cmp(z, zero),
            IrOp::BranchCond(crate::ir::Cond::Eq, slow),
        ]);
    }
    // The paired loop's own names, so that each walk is set once before
    // it and once in it, as `loops::dag_walks` wants; the walks are
    // copied back after it, for the odd pass and for what follows.
    let mut step_ops: Vec<usize> = steps.iter().copied().collect();
    step_ops.sort_unstable();
    let mut first: HashMap<VReg, VReg> = own.iter().map(|&v| (v, next())).collect();
    for &k in &step_ops {
        first.extend(dest_vregs(&ops[k]).into_iter().map(|v| (v, next())));
    }
    let second: HashMap<VReg, VReg> = own.iter().map(|&v| (v, next())).collect();
    // Every branch goes forward: the loop as it was comes first, the
    // pairs after it.
    // A known even count no test sends to the loop as it was leaves
    // that loop out: nothing reaches it.
    let need_slow = !tests.is_empty() || odd.is_some();
    match odd {
        None if !need_slow => {}
        None => out.push(IrOp::Branch(pairs_from)),
        Some(odd) => {
            if let Some(odd) = odd {
                out.extend([IrOp::Cmp(odd, zero), IrOp::BranchCond(crate::ir::Cond::Eq, pairs_from)]);
            }
            let one = next();
            out.extend([IrOp::LoadImm(one, 1), IrOp::Copy(rest, one), IrOp::Copy(then, one)]);
        }
    }
    if need_slow {
        out.push(IrOp::Label(slow));
        out.push(IrOp::HardwareLoopReg { count: rest, end_label: end });
        let in_slow = |v: VReg| slow_name.get(&v).copied().unwrap_or(v);
        out.extend(ops[h + 1..=e].iter().map(|op| crate::ir::map_vregs(op, &in_slow)));
        for &w in &walk_names {
            if outside_uses(w) {
                out.push(IrOp::Copy(w, slow_name[&w]));
            }
        }
        out.extend([IrOp::Cmp(then, zero), IrOp::BranchCond(crate::ir::Cond::Eq, join)]);
    }
    out.push(IrOp::Label(pairs_from));
    for &w in &walk_names {
        out.push(IrOp::Copy(first[&w], slow_name[&w]));
    }
    let eight = next();
    out.push(IrOp::LoadImm(eight, 8));
    let h2 = out.len();
    out.push(header);
    let body: Vec<usize> = (lo..hi).filter(|k| !steps.contains(k)).collect();
    let in_first = |v: VReg| first.get(&v).copied().unwrap_or(v);
    out.extend(body.iter().map(|&k| crate::ir::map_vregs(&ops[k], &in_first)));
    for &k in &body {
        let op = crate::ir::map_vregs(&ops[k], &|v| second.get(&v).copied().unwrap_or_else(|| in_first(v)));
        out.push(match op {
            IrOp::Load(d, b, off) => IrOp::Load(d, b, off + 4),
            IrOp::Store(d, b, off) => IrOp::Store(d, b, off + 4),
            op => op,
        });
    }
    for &k in &step_ops {
        out.push(match crate::ir::map_vregs(&ops[k], &in_first) {
            IrOp::Add(t, w, _) => IrOp::Add(t, w, eight),
            op => op,
        });
    }
    let e2 = out.len();
    out.push(IrOp::Label(end2));
    for &w in &walk_names {
        if outside_uses(w) {
            out.push(IrOp::Copy(w, first[&w]));
        }
    }
    out.push(IrOp::Label(join));
    out.extend_from_slice(&ops[e + 1..]);
    let paired = pair_loop(&out, &LoopFacts::default(), h2, e2, end2, true)?;
    Some((paired, end2))
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A value both halves read as one (a broadcast, or one loaded word)
    /// is in both lanes alike, so it is never either half of a pair:
    /// paired, its second lane would hold the other half.
    #[test]
    fn a_broadcast_or_loaded_value_pairs_with_no_other() {
        let ops = vec![IrOp::Nop];
        let facts = LoopFacts::default();
        let p = |v: VReg, loaded: bool| {
            let mut p = Pairing::new(&ops, &facts, 0, 1, true);
            if loaded {
                p.loaded.insert(v, 0);
            } else {
                p.broadcast.insert(v);
            }
            p
        };
        for loaded in [false, true] {
            assert!(!p(1, loaded).pair(1, 2), "as the first half, loaded {loaded}");
            assert!(!p(2, loaded).pair(1, 2), "as the second half, loaded {loaded}");
            assert!(p(3, loaded).pair(1, 2), "unrelated, loaded {loaded}");
        }
    }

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

    /// The NOP after `BIT SET` takes the instruction before it where that
    /// does the same in either mode (a DAG register move), the NOP after
    /// `BIT CLR` the move into an R register after it; a data register
    /// move before `BIT SET` leaves its NOP.
    #[test]
    fn mode_switch_slots_are_filled() {
        use selinstr::encode::Instruction as I;
        let plain = |instr| crate::mach::MachInstr { instr, reloc: None };
        let set = I::BitOp { op: 0, sreg: 0x02, data: crate::target::MODE1_PEYEN };
        let clr = I::BitOp { op: 1, sreg: 0x02, data: crate::target::MODE1_PEYEN };
        let mv = I::URegMove { dest: 0x11, src: 0x12 };
        let back = I::URegMove { dest: 3, src: 0x52 };
        let instrs = vec![plain(mv), plain(set), plain(I::Nop), plain(I::Nop), plain(clr), plain(I::Nop), plain(back), plain(I::Nop)];
        let mut labels = HashMap::from_iter([(1, 3), (2, 7)]);
        let out: Vec<I> = fill_mode_slots(&instrs, &mut labels).into_iter().map(|mi| mi.instr).collect();
        assert_eq!(out, vec![set, mv, I::Nop, clr, back, I::Nop]);
        assert_eq!(labels, HashMap::from_iter([(1, 2), (2, 5)]));
        assert_eq!(mode_slot_fault(&fill_mode_slots(&instrs, &mut HashMap::default())), None);
        // A twin set, or any data register move, stays before the switch.
        for data in [I::URegMove { dest: 0x54, src: 4 }, I::URegMove { dest: 1, src: 2 }] {
            let instrs = vec![plain(data), plain(set), plain(I::Nop), plain(clr), plain(I::Nop)];
            let out: Vec<I> = fill_mode_slots(&instrs, &mut HashMap::default()).into_iter().map(|mi| mi.instr).collect();
            assert_eq!(out, vec![data, set, I::Nop, clr, I::Nop]);
            let moved = vec![plain(set), plain(data), plain(clr), plain(I::Nop)];
            assert!(mode_slot_fault(&moved).is_some());
        }
    }

    /// An outer loop of a word a pass around an inner loop of a stride:
    /// its outer body, `c = t[j]; p = &a[j]`, and an inner loop through p.
    fn nest(pre: &[IrOp], count: IrOp, inner: &[IrOp]) -> Vec<IrOp> {
        let mut ops = vec![IrOp::LoadImm(1, 4), IrOp::Copy(10, 101), IrOp::Copy(11, 102)];
        ops.extend_from_slice(pre);
        ops.extend([count, IrOp::Load(20, 10, 0), IrOp::Copy(12, 11), IrOp::HardwareLoop { count: 16, end_label: 8 }]);
        ops.extend_from_slice(inner);
        ops.extend([
            IrOp::Add(30, 12, 100),
            IrOp::Copy(12, 30),
            IrOp::Label(8),
            IrOp::Add(31, 10, 1),
            IrOp::Copy(10, 31),
            IrOp::Add(32, 11, 1),
            IrOp::Copy(11, 32),
            IrOp::Label(9),
            IrOp::Ret(None),
        ]);
        ops
    }

    const SCALE: [IrOp; 3] = [IrOp::Load(21, 12, 0), IrOp::FMul(22, 21, 20), IrOp::Store(22, 12, 0)];

    /// Outer passes j and j + 1 run the inner loop once, in SIMD, behind a
    /// test of the count and of the pointers' distances, the nest as it
    /// was beside it.
    #[test]
    fn outer_passes_run_two_at_a_time_behind_a_test() {
        let ops = nest(&[], IrOp::HardwareLoopReg { count: 103, end_label: 9 }, &SCALE);
        let out = jam_passes(&ops);
        assert_eq!(out.iter().filter(|op| **op == IrOp::Simd(true)).count(), 1, "{out:?}");
        let loops = out.iter().filter(|op| matches!(op, IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. })).count();
        assert_eq!(loops, 4, "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::BitAnd(_, 103, _))), "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::SetTwin(..))), "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::UCmp(..))), "{out:?}");
    }

    /// A known odd count keeps the passes apart.
    #[test]
    fn a_known_odd_count_keeps_the_outer_passes_apart() {
        let ops = nest(&[IrOp::LoadImm(103, 7)], IrOp::HardwareLoopReg { count: 103, end_label: 9 }, &SCALE);
        assert_eq!(jam_passes(&ops), ops);
    }

    /// A sum the inner loop carries keeps the passes apart.
    #[test]
    fn an_inner_sum_keeps_the_outer_passes_apart() {
        let inner = [IrOp::Load(21, 12, 0), IrOp::FAdd(22, 23, 21), IrOp::Copy(23, 22)];
        let ops = nest(&[IrOp::LoadImm(23, 0)], IrOp::HardwareLoopReg { count: 103, end_label: 9 }, &inner);
        assert_eq!(jam_passes(&ops), ops);
    }

    /// A pointer the inner loop reads through that the outer one does not
    /// move keeps the passes apart.
    #[test]
    fn a_pointer_the_outer_loop_holds_keeps_its_passes_apart() {
        let inner = [IrOp::Load(21, 12, 0), IrOp::Load(24, 101, 0), IrOp::FMul(22, 21, 24), IrOp::Store(22, 12, 0)];
        let ops = nest(&[], IrOp::HardwareLoopReg { count: 103, end_label: 9 }, &inner);
        assert_eq!(jam_passes(&ops), ops);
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
    /// A loop of walks a word a pass: passes j and j + 1 run as one SIMD
    /// pass, behind a test of the count and of the walks' distance, the
    /// loop as it was beside it.
    #[test]
    fn passes_run_two_at_a_time_behind_a_test() {
        let ops = vec![
            IrOp::LoadImm(1, 4),
            IrOp::Copy(10, 100),
            IrOp::Copy(11, 101),
            IrOp::HardwareLoopReg { count: 50, end_label: 9 },
            IrOp::Load(20, 10, 0),
            IrOp::Load(21, 11, 0),
            IrOp::FAdd(22, 20, 21),
            IrOp::FMul(23, 22, 20),
            IrOp::FSub(24, 23, 21),
            IrOp::Store(24, 10, 0),
            IrOp::Add(30, 10, 1),
            IrOp::Copy(10, 30),
            IrOp::Add(31, 11, 1),
            IrOp::Copy(11, 31),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let out = pair_passes(&ops);
        assert_eq!(out.iter().filter(|op| **op == IrOp::Simd(true)).count(), 1, "{out:?}");
        let counts: Vec<VReg> = out
            .iter()
            .filter_map(|op| match op {
                IrOp::HardwareLoopReg { count, .. } => Some(*count),
                _ => None,
            })
            .collect();
        assert_eq!(counts.len(), 2, "{out:?}");
        // The loop as it was runs on a copy of the count, which an odd
        // count's first pass sets to one before the pairs.
        assert!(counts.iter().any(|&c| out.contains(&IrOp::Copy(c, 50))), "{out:?}");
        // The pairs are the count shifted down without its sign, so a
        // count past 2^31 halves to a count, not to a negative one; a count
        // under two goes to the loop as it was, as it did before.
        let half = out.iter().find_map(|op| match op {
            IrOp::Lshr(h, 50, _) => Some(*h),
            _ => None,
        });
        assert!(half.is_some_and(|h| counts.contains(&h)), "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::Sub(_, 10, 11) | IrOp::Sub(_, 11, 10))), "{out:?}");
    }

    /// A store a word past what the next pass loads through a walk from
    /// the same start, `a[i] = f(a[i - 1])`, keeps the passes apart, and
    /// no test is made for it.
    #[test]
    fn a_recurrence_on_the_pass_before_keeps_its_passes_apart() {
        let ops = vec![
            IrOp::LoadImm(1, 4),
            IrOp::LoadImm(2, -4),
            IrOp::Add(3, 100, 2),
            IrOp::Copy(10, 100),
            IrOp::Copy(11, 3),
            IrOp::Copy(13, 101),
            IrOp::HardwareLoopReg { count: 50, end_label: 9 },
            IrOp::Load(20, 11, 0),
            IrOp::Load(21, 13, 0),
            IrOp::FMul(22, 20, 21),
            IrOp::FAdd(23, 22, 21),
            IrOp::FSub(24, 23, 20),
            IrOp::Store(24, 10, 0),
            IrOp::Add(30, 10, 1),
            IrOp::Copy(10, 30),
            IrOp::Add(31, 11, 1),
            IrOp::Copy(11, 31),
            IrOp::Add(32, 13, 1),
            IrOp::Copy(13, 32),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        assert_eq!(pair_passes(&ops), ops);
    }

    /// An odd count known before the loop, even one held in a register,
    /// runs its first pass alone in the loop as it was and the rest in
    /// pairs, with no test of the count and no body of its own for that
    /// pass.
    #[test]
    fn a_known_odd_count_runs_one_pass_alone() {
        let ops = vec![
            IrOp::LoadImm(1, 4),
            IrOp::LoadImm(50, 997),
            IrOp::Copy(10, 100),
            IrOp::Copy(11, 101),
            IrOp::HardwareLoopReg { count: 50, end_label: 9 },
            IrOp::Load(20, 10, 0),
            IrOp::Load(21, 11, 0),
            IrOp::FAdd(22, 20, 21),
            IrOp::FMul(23, 22, 20),
            IrOp::FSub(24, 23, 21),
            IrOp::Store(24, 10, 0),
            IrOp::Add(30, 10, 1),
            IrOp::Copy(10, 30),
            IrOp::Add(31, 11, 1),
            IrOp::Copy(11, 31),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let out = pair_passes(&ops);
        assert_eq!(out.iter().filter(|op| **op == IrOp::Simd(true)).count(), 1, "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::LoadImm(_, 498))), "{out:?}");
        assert!(!out.iter().any(|op| matches!(op, IrOp::BitAnd(_, 50, _) | IrOp::Lshr(_, 50, _))), "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::FMul(..))).count(), 2, "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::LoadImm(_, 1))), "{out:?}");
    }

    /// A value carried from one pass to the next keeps the passes apart.
    #[test]
    fn a_sum_keeps_its_passes_apart() {
        let ops = vec![
            IrOp::LoadImm(1, 4),
            IrOp::Copy(10, 100),
            IrOp::Copy(12, 102),
            IrOp::HardwareLoopReg { count: 50, end_label: 9 },
            IrOp::Load(20, 10, 0),
            IrOp::FAdd(21, 12, 20),
            IrOp::Copy(12, 21),
            IrOp::Add(30, 10, 1),
            IrOp::Copy(10, 30),
            IrOp::Label(9),
            IrOp::Ret(Some(12)),
        ];
        assert_eq!(pair_passes(&ops), ops);
    }

}
