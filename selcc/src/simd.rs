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
//! refused: in SIMD mode it would write the next word too.

use std::collections::{HashMap, HashSet};

use crate::ir::{IrOp, Label, VReg};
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
    work: Vec<(VReg, VReg)>,
}

impl Pairing<'_> {
    fn defs(&self, v: VReg) -> Vec<usize> {
        (self.lo..self.hi).filter(|&k| dest_vregs(&self.ops[k]).contains(&v)).collect()
    }

    fn users(&self, v: VReg) -> Vec<usize> {
        (self.lo..self.hi).filter(|&k| source_vregs(&self.ops[k]).contains(&v)).collect()
    }

    /// The address of a load or store at `k`: the vreg it is an offset
    /// from as the body found it, and the offset in bytes.
    fn address(&self, k: usize) -> Option<(VReg, i64)> {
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
                return Some((v, off));
            };
            match self.ops[d] {
                IrOp::Copy(_, s) => v = s,
                IrOp::Add(_, a, c) | IrOp::Add(_, c, a) if self.constant(c).is_some() && self.constant(a).is_none() => {
                    off += self.constant(c)?;
                    v = a;
                }
                _ => return Some((v, off)),
            }
            at = d;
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

    fn pair(&mut self, a: VReg, b: VReg) -> bool {
        if self.twin.get(&a) == Some(&b) {
            return true;
        }
        if a == b || self.twin.contains_key(&a) || self.first.contains_key(&a) || self.twin.contains_key(&b) || self.first.contains_key(&b) {
            return false;
        }
        if self.broadcast.contains(&a) || self.broadcast.contains(&b) {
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
                    if x == y {
                        if self.defined_in_body(x) || self.twin.contains_key(&x) || self.first.contains_key(&x) {
                            return false;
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
        .any(|op| matches!(op, IrOp::Branch(l) | IrOp::BranchCond(_, l) if *l == end));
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
            .find(|&&j| j != i && !p.in_pair.contains(&j) && p.address(j) == Some((ri, xi + 4)))
        else {
            continue;
        };
        // Try the seed and all it leads to; undo it if that fails.
        let saved = (p.twin.clone(), p.first.clone(), p.op_twin.clone(), p.in_pair.clone(), p.broadcast.clone());
        if p.match_ops(i, j) && p.grow() {
            seeded = true;
        } else {
            (p.twin, p.first, p.op_twin, p.in_pair, p.broadcast) = saved;
            p.work.clear();
        }
    }
    if !seeded || p.op_twin.len() < 2 {
        return None;
    }
    // Everything else runs once: it may read a first half, never write
    // one or touch a second.
    for k in lo..hi {
        if p.in_pair.contains(&k) {
            continue;
        }
        let op = &ops[k];
        if !scalar_ok(op)
            || dest_vregs(op).iter().any(|v| p.twin.contains_key(v) || p.first.contains_key(v) || p.broadcast.contains(v))
            || source_vregs(op).iter().any(|v| p.first.contains_key(v))
        {
            return None;
        }
    }
    let outside = |v: VReg| (0..ops.len()).any(|k| (k < lo || k >= hi) && source_vregs(&ops[k]).contains(&v));
    let mut before = Vec::new();
    let mut after = Vec::new();
    let mut firsts: Vec<VReg> = p.twin.keys().copied().collect();
    firsts.sort_unstable();
    for a in firsts {
        let b = p.twin[&a];
        // Live into the loop: read before the body defines it, or never
        // defined there.
        let da = p.defs(a);
        let live_in = da.is_empty() || p.users(a).first().is_some_and(|&u| u <= da[0]);
        if live_in {
            before.push(IrOp::SetTwin(a, b));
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
    out.push(ops[h].clone());
    out.extend((lo..hi).filter(|k| !seconds.contains(k)).map(|k| ops[k].clone()));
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
            match op {
                IrOp::Branch(l) | IrOp::BranchCond(_, l) if *l == end => *l = past,
                _ => {}
            }
        }
        for op in out.iter_mut().skip(resume) {
            match op {
                IrOp::Branch(l) | IrOp::BranchCond(_, l) if *l == end => *l = past,
                _ => {}
            }
        }
        out.insert(resume, IrOp::Label(past));
    }
    Some(out)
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
        assert!(out.contains(&IrOp::Simd(true)) && out.contains(&IrOp::Simd(false)), "{out:?}");
        assert!(out.contains(&IrOp::SetTwin(2, 3)) && out.contains(&IrOp::GetTwin(3, 2)), "{out:?}");
        assert!(!out.iter().any(|op| matches!(op, IrOp::Load(6, ..))), "{out:?}");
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
