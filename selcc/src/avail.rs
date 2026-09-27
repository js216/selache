// SPDX-License-Identifier: GPL-3.0
// avail.rs --- Reuse what every path to an operation already computed
// Copyright (c) 2026 Jakob Kastelic

//! An operation whose value every path to it has already computed, and
//! kept in a register nothing has overwritten since, is a copy of that
//! register (available expressions, a forward data flow meeting by
//! intersection).  Pure arithmetic is available until an operand is
//! written.  A load is available until anything may write memory, and a
//! store makes the value it stores available at its address.  Only
//! functions with nothing volatile in them reuse loads: `IrOp::Load`
//! carries no qualifier.
//!
//! `*fmt` read in each of several tests reads the same byte once.

use std::collections::{HashMap, HashSet};

use crate::ir::{IrOp, VReg};
use crate::ir_opt::dest_vregs;

/// An operand as a key sees it: a constant by its value, anything else by
/// the register holding it.
#[derive(Clone, Debug, PartialEq, Eq, Hash)]
enum Operand {
    Reg(VReg),
    Imm(i64),
    Sym(String),
}

#[derive(Clone, Debug, PartialEq, Eq, Hash)]
enum Key {
    /// An operation's kind, its operands, its immediate fields.
    Op(u8, Vec<Operand>, Vec<i64>),
    /// A frame slot's contents.
    Frame(i32),
    /// The word at an address plus an offset.
    Load(Operand, i32),
    /// A global's value.
    Global(String),
}

impl Key {
    fn memory(&self) -> bool {
        matches!(self, Key::Frame(_) | Key::Load(..) | Key::Global(_))
    }

    fn reads(&self, v: VReg) -> bool {
        match self {
            Key::Op(_, ops, _) => ops.contains(&Operand::Reg(v)),
            Key::Load(b, _) => *b == Operand::Reg(v),
            _ => false,
        }
    }
}

#[derive(Clone, Debug, Default, PartialEq)]
struct State {
    /// A vreg and the register it is a copy of.
    eq: HashMap<VReg, VReg>,
    /// What is available, and where.
    have: HashMap<Key, VReg>,
    /// Registers holding a constant.  A constant is loaded again where it
    /// is wanted rather than kept in a register: that costs as little and
    /// holds no register over the distance.
    consts: HashMap<VReg, Operand>,
    /// Inside a SIMD region, where an operation works on a pair: a copy of
    /// a register would copy its S half as well, which holds something
    /// else.  Nothing there is rewritten or learnt.
    simd: bool,
}

impl State {
    fn canon(&self, v: VReg) -> VReg {
        self.eq.get(&v).copied().unwrap_or(v)
    }

    fn operand(&self, v: VReg) -> Operand {
        let r = self.canon(v);
        self.consts.get(&r).cloned().unwrap_or(Operand::Reg(r))
    }

    /// `v` is written: nothing it held or took part in is known now.
    fn kill(&mut self, v: VReg) {
        self.eq.retain(|k, r| *k != v && *r != v);
        self.have.retain(|k, r| *r != v && !k.reads(v));
        self.consts.remove(&v);
    }

    fn kill_memory(&mut self) {
        self.have.retain(|k, _| !k.memory());
    }

    fn meet(&mut self, other: &State) {
        self.simd |= other.simd;
        self.consts.retain(|k, v| other.consts.get(k) == Some(v));
        self.eq.retain(|k, v| other.eq.get(k) == Some(v));
        self.have.retain(|k, v| other.have.get(k) == Some(v));
    }
}

/// What to reuse: pure values, loads, and which globals are plain (not
/// volatile, one word).
pub struct Reuse<'a> {
    pub values: bool,
    pub loads: bool,
    pub plain: &'a dyn Fn(&str) -> bool,
}

/// `dst` and the key of the value a pure operation computes.
fn pure_key(op: &IrOp, st: &State) -> Option<(VReg, Key)> {
    let c = |v: &VReg| st.operand(*v);
    let bin = |tag: u8, d: &VReg, a: &VReg, b: &VReg| Some((*d, Key::Op(tag, vec![c(a), c(b)], Vec::new())));
    let un = |tag: u8, d: &VReg, a: &VReg| Some((*d, Key::Op(tag, vec![c(a)], Vec::new())));
    match op {
        IrOp::Add(d, a, b) => bin(0, d, a, b),
        IrOp::Sub(d, a, b) => bin(1, d, a, b),
        IrOp::Mul(d, a, b) => bin(2, d, a, b),
        IrOp::MulUH(d, a, b) => bin(3, d, a, b),
        IrOp::BitAnd(d, a, b) => bin(4, d, a, b),
        IrOp::BitOr(d, a, b) => bin(5, d, a, b),
        IrOp::BitXor(d, a, b) => bin(6, d, a, b),
        IrOp::Shl(d, a, b) => bin(7, d, a, b),
        IrOp::Shr(d, a, b) => bin(8, d, a, b),
        IrOp::Lshr(d, a, b) => bin(9, d, a, b),
        IrOp::FAdd(d, a, b) => bin(10, d, a, b),
        IrOp::FSub(d, a, b) => bin(11, d, a, b),
        IrOp::FMul(d, a, b) => bin(12, d, a, b),
        IrOp::Neg(d, a) => un(13, d, a),
        IrOp::BitNot(d, a) => un(14, d, a),
        IrOp::FNeg(d, a) => un(15, d, a),
        IrOp::IntToFloat(d, a) => un(16, d, a),
        IrOp::FloatToInt(d, a) => un(17, d, a),
        IrOp::BitFieldExtract { dst, src, pos, len, signed } => {
            Some((*dst, Key::Op(18, vec![c(src)], vec![*pos as i64, *len as i64, *signed as i64])))
        }
        _ => None,
    }
}

/// Whether `op` may write memory.
fn writes_memory(op: &IrOp) -> bool {
    match op {
        IrOp::Call(_, name, _) => name != crate::lower::CIRCPTR,
        IrOp::CallIndirect(..)
        | IrOp::CallStruct { .. }
        | IrOp::CallIndirectStruct { .. }
        | IrOp::Store(..)
        | IrOp::Store64(..)
        | IrOp::StoreGlobal(..)
        | IrOp::WriteGlobal64(..)
        | IrOp::StackSave(_)
        | IrOp::StackRestore(_)
        | IrOp::StackAlloc(..)
        | IrOp::AsmOut(..)
        | IrOp::KeepAlive(_) => true,
        IrOp::Dag(d) => matches!(d, crate::ir::DagOp::Store { .. }),
        _ => false,
    }
}

/// The state after `op`, and what `op` becomes.
fn step(st: &mut State, op: &IrOp, r: &Reuse) -> IrOp {
    // A value computed before: a copy of where it is.
    let known = |st: &mut State, d: VReg, key: Key| -> Option<IrOp> {
        match st.have.get(&key).copied() {
            Some(v) if v != d => {
                let v = st.canon(v);
                st.kill(d);
                if v != d {
                    st.eq.insert(d, v);
                }
                Some(IrOp::Copy(d, v))
            }
            _ => {
                st.kill(d);
                if !key.reads(d) {
                    st.have.insert(key, d);
                }
                None
            }
        }
    };
    if let IrOp::Simd(on) = op {
        st.eq.clear();
        st.have.clear();
        st.consts.clear();
        st.simd = *on;
        return op.clone();
    }
    // Constants are noted, never replaced.
    let konst = match op {
        IrOp::LoadImm(d, v) => Some((*d, Operand::Imm(*v))),
        IrOp::LoadGlobal(d, n) => Some((*d, Operand::Sym(n.clone()))),
        _ => None,
    };
    if let Some((d, k)) = konst {
        st.kill(d);
        if !st.simd {
            st.consts.insert(d, k);
        }
        return op.clone();
    }
    if st.simd {
        if writes_memory(op) {
            st.kill_memory();
        }
        for d in dest_vregs(op) {
            st.kill(d);
        }
        return op.clone();
    }
    match op {
        IrOp::Copy(d, s) => {
            let v = st.canon(*s);
            let k = st.consts.get(&v).cloned();
            st.kill(*d);
            if v != *d {
                st.eq.insert(*d, v);
            }
            if let Some(k) = k {
                st.consts.insert(*d, k);
            }
            return op.clone();
        }
        IrOp::Load(d, b, k) if r.loads => {
            let key = if *b == 0 { Key::Frame(*k) } else { Key::Load(st.operand(*b), *k) };
            return known(st, *d, key).unwrap_or_else(|| op.clone());
        }
        IrOp::ReadGlobal(d, n) if (r.plain)(n) => {
            return known(st, *d, Key::Global(n.clone())).unwrap_or_else(|| op.clone());
        }
        IrOp::Store(v, b, k) => {
            st.kill_memory();
            if r.loads && v != b {
                let key = if *b == 0 { Key::Frame(*k) } else { Key::Load(st.operand(*b), *k) };
                st.have.insert(key, *v);
            }
            return op.clone();
        }
        IrOp::StoreGlobal(v, n) => {
            st.kill_memory();
            if (r.plain)(n) {
                st.have.insert(Key::Global(n.clone()), *v);
            }
            return op.clone();
        }
        _ => {}
    }
    if r.values {
        if let Some((d, key)) = pure_key(op, st) {
            return known(st, d, key).unwrap_or_else(|| op.clone());
        }
    }
    if writes_memory(op) {
        st.kill_memory();
    }
    for d in dest_vregs(op) {
        st.kill(d);
    }
    op.clone()
}

/// Rewrite every operation whose value is available as a copy.
pub fn reuse(ops: &[IrOp], r: &Reuse) -> Vec<IrOp> {
    let n = ops.len();
    if n == 0 {
        return Vec::new();
    }
    let succ = crate::loops::successors(ops);
    let mut preds: Vec<Vec<usize>> = vec![Vec::new(); n];
    for (i, s) in succ.iter().enumerate() {
        for &t in s {
            preds[t].push(i);
        }
    }
    // Blocks: a leader is the entry, anything more than one edge or a
    // jump reaches, and what follows an operation that does not simply
    // fall through.
    let leader: Vec<bool> = (0..n)
        .map(|i| i == 0 || preds[i].len() != 1 || preds[i][0] != i - 1 || succ[i - 1] != vec![i])
        .collect();
    let starts: Vec<usize> = (0..n).filter(|&i| leader[i]).collect();
    let block_of: Vec<usize> = {
        let mut b = vec![0; n];
        let mut cur = 0;
        for i in 0..n {
            if leader[i] {
                cur = starts.iter().position(|&s| s == i).unwrap();
            }
            b[i] = cur;
        }
        b
    };
    let end = |b: usize| starts.get(b + 1).copied().unwrap_or(n);
    let mut ins: Vec<Option<State>> = vec![None; starts.len()];
    let mut outs: Vec<Option<State>> = vec![None; starts.len()];
    ins[0] = Some(State::default());
    let mut work: Vec<usize> = (0..starts.len()).collect();
    let mut queued: HashSet<usize> = work.iter().copied().collect();
    while let Some(b) = work.pop() {
        queued.remove(&b);
        // The meet of what the predecessors hand on; the entry has none.
        let mut st: Option<State> = if b == 0 { Some(State::default()) } else { None };
        for &p in &preds[starts[b]] {
            if let Some(o) = &outs[block_of[p]] {
                match &mut st {
                    None => st = Some(o.clone()),
                    Some(s) => s.meet(o),
                }
            }
        }
        let Some(mut st) = st else { continue };
        ins[b] = Some(st.clone());
        for op in &ops[starts[b]..end(b)] {
            step(&mut st, op, r);
        }
        if outs[b].as_ref() != Some(&st) {
            outs[b] = Some(st);
            for &t in &succ[end(b) - 1] {
                let tb = block_of[t];
                if queued.insert(tb) {
                    work.push(tb);
                }
            }
        }
    }
    let mut out = Vec::with_capacity(n);
    for b in 0..starts.len() {
        match ins[b].clone() {
            Some(mut st) => {
                for op in &ops[starts[b]..end(b)] {
                    out.push(step(&mut st, op, r));
                }
            }
            // Reached by no path: leave it be.
            None => out.extend_from_slice(&ops[starts[b]..end(b)]),
        }
    }
    out
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::ir::Cond;

    fn all() -> Reuse<'static> {
        Reuse {
            values: true,
            loads: true,
            plain: &|_| true,
        }
    }

    /// A byte read before a test and again on the path the test falls
    /// through to is the first read.
    #[test]
    fn a_load_survives_a_test() {
        let ops = vec![
            IrOp::Copy(2, 1),
            IrOp::Load(3, 2, 0),
            IrOp::Cmp(3, 9),
            IrOp::BranchCond(Cond::Eq, 5),
            IrOp::Copy(4, 1),
            IrOp::Load(6, 4, 0),
            IrOp::Label(5),
            IrOp::Ret(None),
        ];
        let out = reuse(&ops, &all());
        assert_eq!(out[5], IrOp::Copy(6, 3), "{out:?}");
    }

    /// A store between, a join from a path that did not load, or the
    /// pointer moving each keep the second load.
    #[test]
    fn what_stops_a_reuse() {
        let base = vec![IrOp::Load(3, 1, 0), IrOp::Store(8, 7, 0), IrOp::Load(4, 1, 0), IrOp::Ret(None)];
        assert_eq!(reuse(&base, &all()), base);
        let join = vec![
            IrOp::BranchCond(Cond::Eq, 5),
            IrOp::Load(3, 1, 0),
            IrOp::Label(5),
            IrOp::Load(4, 1, 0),
            IrOp::Ret(None),
        ];
        assert_eq!(reuse(&join, &all()), join);
        let moved = vec![IrOp::Load(3, 1, 0), IrOp::Add(1, 1, 9), IrOp::Load(4, 1, 0), IrOp::Ret(None)];
        assert_eq!(reuse(&moved, &all()), moved);
        let no_loads = Reuse { values: true, loads: false, plain: &|_| true };
        let plain = vec![IrOp::Load(3, 1, 0), IrOp::Load(4, 1, 0), IrOp::Ret(None)];
        assert_eq!(reuse(&plain, &no_loads), plain);
    }

    /// Inside a SIMD region nothing is reused: a copy would move a pair.
    #[test]
    fn a_simd_region_is_left_alone() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Simd(true),
            IrOp::LoadImm(2, 0),
            IrOp::Simd(false),
            IrOp::LoadImm(3, 0),
            IrOp::Ret(None),
        ];
        let out = reuse(&ops, &all());
        assert_eq!(out[2], IrOp::LoadImm(2, 0));
        assert_eq!(out[4], IrOp::LoadImm(3, 0));
    }

    /// A load after a store to the same place is the value stored.
    #[test]
    fn a_store_forwards() {
        let ops = vec![IrOp::Store(8, 1, 4), IrOp::Load(3, 1, 4), IrOp::Ret(Some(3))];
        assert_eq!(reuse(&ops, &all())[1], IrOp::Copy(3, 8));
    }
}
