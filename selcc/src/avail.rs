// SPDX-License-Identifier: GPL-3.0
// avail.rs --- Reuse what every path to an operation already computed
// Copyright (c) 2026 Jakob Kastelic

//! An operation whose value every path to it has already computed, and
//! kept in a register nothing has overwritten since, is a copy of that
//! register (available expressions, a forward data flow meeting by
//! intersection).  Pure arithmetic is available until an operand is
//! written.  A load is available until anything may write memory, and a
//! store makes the value it stores available at its address.  A store
//! through a pointer leaves a load be where one of the two is based on a
//! `restrict` parameter the other is not based on (C99 6.7.3.1).
//! `IrOp::Load` carries no qualifier: a load of a volatile object is
//! known by the register it loads into.
//!
//! `*fmt` read in each of several tests reads the same byte once.
//!
//! A 64-bit load through a pointer is a key of its own, held by the pair
//! it loads into: a write to either word ends it.  One from a frame slot
//! is loaded again: two accesses off I6 cost what the two copies would,
//! and the reuse holds two registers to it.

use std::collections::BTreeSet;
use crate::det_hash::{HashMap, HashSet};

use crate::ir::{IrOp, VReg};
use crate::ir_opt::{dest_vregs, source_vregs};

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
    /// The word at an address plus an offset, or the byte or short there
    /// as a sub-word load extends it.
    Load(Operand, i32, Option<crate::ir::SubWidth>),
    /// A global's value.
    Global(String),
    /// The two words at an address plus an offset, as `Load64` reads them
    /// into a pair.
    Load64(Operand, i32),
}

impl Key {
    fn memory(&self) -> bool {
        matches!(self, Key::Frame(_) | Key::Load(..) | Key::Global(_) | Key::Load64(..))
    }

    /// Whether the value is a pair, `v` and `v + 1`.
    fn pair(&self) -> bool {
        matches!(self, Key::Load64(..))
    }

    fn reads(&self, v: VReg) -> bool {
        match self {
            Key::Op(_, ops, _) => ops.contains(&Operand::Reg(v)),
            Key::Load(b, _, _) => *b == Operand::Reg(v),
            Key::Load64(b, _) => *b == Operand::Reg(v),
            _ => false,
        }
    }

    /// Whether loading into `d`, a pair's low word for a pair, writes a
    /// register the key reads.
    fn read_by_dest(&self, d: VReg) -> bool {
        self.reads(d) || self.pair() && self.reads(d + 1)
    }

    /// The register a load or store at the key goes through.
    fn base(&self) -> Option<VReg> {
        match self {
            Key::Load(Operand::Reg(x), ..) | Key::Load64(Operand::Reg(x), _) => Some(*x),
            _ => None,
        }
    }
}

/// One thing a state can know.
#[derive(Clone, Debug, PartialEq, Eq, Hash)]
enum Fact {
    /// A vreg and the register it is a copy of.
    Eq(VReg, VReg),
    /// What is available, and where.
    Have(Key, VReg),
    /// A register holding a constant.  A constant is loaded again where it
    /// is wanted rather than kept in a register: that costs as little and
    /// holds no register over the distance.
    Const(VReg, Operand),
}

/// Every fact any state has known, numbered, so that a state is a set of
/// numbers: one bit per fact for each block, where a map of its own would
/// hold, at every block, all the function has computed above it.
#[derive(Default)]
struct Facts {
    list: Vec<Fact>,
    number: HashMap<Fact, usize>,
    /// The facts about a key, a copy, a constant: `Have` by key, `Eq` and
    /// `Const` by the register they describe.
    have: HashMap<Key, FactList>,
    eq: HashMap<VReg, FactList>,
    consts: HashMap<VReg, FactList>,
    /// The facts a write to a register ends.
    touching: HashMap<VReg, FactList>,
    /// The facts a write to memory ends, and the same as a mask of a
    /// state's words: clearing each in turn at every store took stores
    /// times those facts.
    memory: Vec<usize>,
    memory_mask: Vec<u64>,
}

impl Facts {
    fn number(&mut self, f: Fact) -> usize {
        if let Some(&i) = self.number.get(&f) {
            return i;
        }
        let i = self.list.len();
        let mut touch = |v: VReg| self.touching.entry(v).or_default().push(i);
        match &f {
            Fact::Eq(d, v) => {
                touch(*d);
                if v != d {
                    touch(*v);
                }
                self.eq.entry(*d).or_default().push(i);
            }
            Fact::Have(k, v) => {
                touch(*v);
                if k.pair() {
                    touch(*v + 1);
                }
                match k {
                    Key::Op(_, ops, _) => {
                        for o in ops {
                            if let Operand::Reg(r) = o {
                                if r != v {
                                    touch(*r);
                                }
                            }
                        }
                    }
                    Key::Load(Operand::Reg(r), _, _) | Key::Load64(Operand::Reg(r), _) if r != v => touch(*r),
                    _ => {}
                }
                if k.memory() {
                    self.memory.push(i);
                    if self.memory_mask.len() <= i / 64 {
                        self.memory_mask.resize(i / 64 + 1, 0);
                    }
                    self.memory_mask[i / 64] |= 1 << (i % 64);
                }
                self.have.entry(k.clone()).or_default().push(i);
            }
            Fact::Const(d, _) => {
                touch(*d);
                self.consts.entry(*d).or_default().push(i);
            }
        }
        self.list.push(f.clone());
        self.number.insert(f, i);
        i
    }

    /// The fact of `list` that `st` holds.
    fn held<'a>(&'a self, list: Option<&FactList>, st: &State) -> Option<&'a Fact> {
        list?.first_held(st).map(|i| &self.list[i])
    }
}

/// Facts by number, in the order they were numbered, and the same as the
/// words of a state they are in, each with its mask: a register's facts
/// grow with its writes, and looking through them one by one at each
/// write took the writes times the facts.
#[derive(Default)]
struct FactList {
    ids: Vec<usize>,
    words: Vec<(usize, u64)>,
}

impl FactList {
    fn push(&mut self, i: usize) {
        self.ids.push(i);
        match self.words.last_mut() {
            Some((w, m)) if *w == i / 64 => *m |= 1 << (i % 64),
            _ => self.words.push((i / 64, 1 << (i % 64))),
        }
    }

    fn iter(&self) -> impl Iterator<Item = &usize> {
        self.ids.iter()
    }

    /// The first of these facts `st` holds.
    fn first_held(&self, st: &State) -> Option<usize> {
        for &(w, m) in &self.words {
            let held = st.bits.get(w)? & m;
            if held != 0 {
                return Some(w * 64 + held.trailing_zeros() as usize);
            }
        }
        None
    }

    /// The last of these facts `st` holds.
    fn last_held(&self, st: &State) -> Option<usize> {
        for &(w, m) in self.words.iter().rev() {
            let held = st.bits.get(w).copied().unwrap_or(0) & m;
            if held != 0 {
                return Some(w * 64 + 63 - held.leading_zeros() as usize);
            }
        }
        None
    }
}

#[derive(Clone, Debug, Default)]
struct State {
    /// Which facts hold.
    bits: Vec<u64>,
    /// Inside a SIMD region, where an operation works on a pair: a copy of
    /// a register would copy its S half as well, which holds something
    /// else.  Nothing there is rewritten or learnt.
    simd: bool,
}

impl PartialEq for State {
    fn eq(&self, other: &State) -> bool {
        let n = self.bits.len().max(other.bits.len());
        self.simd == other.simd
            && (0..n).all(|w| self.bits.get(w).copied().unwrap_or(0) == other.bits.get(w).copied().unwrap_or(0))
    }
}

impl State {
    fn has(&self, i: usize) -> bool {
        self.bits.get(i / 64).is_some_and(|w| w >> (i % 64) & 1 == 1)
    }

    fn set(&mut self, i: usize) {
        if self.bits.len() <= i / 64 {
            self.bits.resize(i / 64 + 1, 0);
        }
        self.bits[i / 64] |= 1 << (i % 64);
    }

    fn clear(&mut self, i: usize) {
        if let Some(w) = self.bits.get_mut(i / 64) {
            *w &= !(1 << (i % 64));
        }
    }

    fn canon(&self, v: VReg, cx: &Facts) -> VReg {
        match cx.held(cx.eq.get(&v), self) {
            Some(Fact::Eq(_, r)) => *r,
            _ => v,
        }
    }

    fn konst(&self, v: VReg, cx: &Facts) -> Option<Operand> {
        match cx.held(cx.consts.get(&v), self) {
            Some(Fact::Const(_, k)) => Some(k.clone()),
            _ => None,
        }
    }

    /// The register `have` would give, but of the facts held the one
    /// learnt last.
    fn have_newest(&self, key: &Key, cx: &Facts) -> Option<VReg> {
        let i = cx.have.get(key)?.last_held(self)?;
        match &cx.list[i] {
            Fact::Have(_, v) => Some(*v),
            _ => None,
        }
    }

    fn have(&self, key: &Key, cx: &Facts) -> Option<VReg> {
        match cx.held(cx.have.get(key), self) {
            Some(Fact::Have(_, v)) => Some(*v),
            _ => None,
        }
    }

    fn learn(&mut self, f: Fact, cx: &mut Facts) {
        let i = cx.number(f);
        self.set(i);
    }

    fn operand(&self, v: VReg, cx: &Facts) -> Operand {
        let r = self.canon(v, cx);
        self.konst(r, cx).unwrap_or(Operand::Reg(r))
    }

    /// `v` is written: nothing it held or took part in is known now.
    fn kill(&mut self, v: VReg, cx: &Facts) {
        for &(w, m) in cx.touching.get(&v).into_iter().flat_map(|l| &l.words) {
            let Some(b) = self.bits.get_mut(w) else { break };
            *b &= !m;
        }
    }

    /// A load at `key` writes `d`, and `d + 1` for a pair.
    fn kill_dest(&mut self, d: VReg, key: &Key, cx: &Facts) {
        self.kill(d, cx);
        if key.pair() {
            self.kill(d + 1, cx);
        }
    }

    fn kill_memory(&mut self, cx: &Facts) {
        for (w, m) in self.bits.iter_mut().zip(&cx.memory_mask) {
            *w &= !m;
        }
    }

    /// A store through `base`, a pointer, or a frame slot or global for
    /// `None`: what it may write is known no more.
    fn kill_stored(&mut self, base: Option<VReg>, cx: &Facts, al: &mut Alias) {
        if al.restrict.is_empty() {
            return self.kill_memory(cx);
        }
        let act = al.active();
        let to = al.bases(base);
        let to = (to.0 & act, to.1);
        for &i in &cx.memory {
            let at = match &cx.list[i] {
                Fact::Have(k, _) => k.base(),
                _ => None,
            };
            let from = al.bases(at);
            if self.has(i) && Alias::may_alias((from.0 & act, from.1), to) {
                self.clear(i);
            }
        }
    }

    fn forget(&mut self) {
        self.bits.clear();
    }

    /// `v` is read and written in one block only, which is done: its
    /// constant and what it copies are wanted no more, unless a fact
    /// still holds `v` as a value, which could hand it on to a reader.
    fn drop_local(&mut self, v: VReg, cx: &Facts) {
        let handed_on = cx.touching.get(&v).into_iter().flat_map(FactList::iter).any(|&i| {
            self.has(i)
                && match &cx.list[i] {
                    Fact::Have(_, x) => *x == v,
                    Fact::Eq(d, x) => *x == v && *d != v,
                    Fact::Const(..) => false,
                }
        });
        if handed_on {
            return;
        }
        for &i in cx.consts.get(&v).into_iter().flat_map(FactList::iter).chain(cx.eq.get(&v).into_iter().flat_map(FactList::iter)) {
            self.clear(i);
        }
    }

    /// Without the zero words at the end, and the room they took: a block's
    /// state is kept until the pass ends.
    fn compact(&mut self) {
        while self.bits.last() == Some(&0) {
            self.bits.pop();
        }
        self.bits.shrink_to_fit();
    }

    fn meet(&mut self, other: &State) {
        self.simd |= other.simd;
        self.bits.truncate(other.bits.len());
        for (w, o) in self.bits.iter_mut().zip(&other.bits) {
            *w &= o;
        }
    }
}

/// What to reuse: pure values, loads, and which globals are plain (not
/// volatile, one word).  `restrict` holds the incoming values of the
/// function's `restrict` pointer parameters (LowerResult::restrict),
/// `volatile` the registers loads of volatile objects load into
/// (LowerResult::volatile_loads).
pub struct Reuse<'a> {
    pub values: bool,
    pub loads: bool,
    pub plain: &'a dyn Fn(&str) -> bool,
    pub restrict: &'a [VReg],
    pub volatile: &'a HashSet<VReg>,
    /// What becomes of a load whose value a register holds that is read no
    /// more: reused all the same, left as it is, or marked.
    pub held: Held,
}

/// A load whose value a register already holds, where that register is
/// dead: holding it to the load costs a register for the stretch between,
/// which only the allocator can price.
#[derive(Clone, Copy, PartialEq, Eq, Debug)]
pub enum Held {
    /// A copy of the register, as any reused load.
    Copy,
    /// Outside loops the load as it is, for a later `Mark` to see; in a
    /// loop a copy, for the loop passes to see.
    Leave,
    /// The load as it is, followed by `IrOp::SameAs`: instruction selection
    /// copies the register, and the allocator loads again where holding it
    /// would cost a spill or a register saved for the caller.
    Mark,
}

/// Which `restrict` parameters the pointers stores and loads go through
/// are based on, as a mask over `restrict`, and whether anything else, a
/// load or a call, went into one.  A frame slot or a global is based on
/// none of them.
struct Alias<'a> {
    ops: &'a [IrOp],
    defs: HashMap<VReg, Vec<usize>>,
    restrict: Vec<VReg>,
    /// For each of `restrict` the places of a block's `Restrict` and
    /// `RestrictEnd`, between which only it tells apart; a parameter's
    /// is the whole function.
    blocks: Vec<Option<(usize, usize)>>,
    /// The place of the operation stepped.
    at: usize,
    known: HashMap<VReg, (u64, bool)>,
    /// Which registers are read after which operation, for `Held`.
    live: Option<Live>,
    /// An operation `step` puts after the one it returns.
    then: Option<IrOp>,
}

/// The registers read after each operation before being written, as the
/// program stood before any reuse: each block's live-out set, over the
/// registers live between blocks, and a scan to the block's end.
struct Live {
    /// Where each register is read (true) or written, in order: a read
    /// and a write by one operation, the read first.  Searched, not
    /// walked: a walk to the block's end for each load a block held took
    /// time in the square of the block.
    touches: HashMap<VReg, Vec<(usize, bool)>>,
    block_of: Vec<usize>,
    ends: Vec<usize>,
    out: Vec<Vec<u64>>,
    index: HashMap<VReg, usize>,
    /// Whether each operation is in a loop: between a back edge's target
    /// and the jump.
    looped: Vec<bool>,
}

impl Live {
    fn new(ops: &[IrOp], starts: &[usize], block_of: &[usize], succ: &crate::loops::Successors) -> Live {
        let n = ops.len();
        let ends: Vec<usize> = (0..starts.len()).map(|b| starts.get(b + 1).copied().unwrap_or(n)).collect();
        // Only a register some block reads before writing it, or several
        // blocks touch, can be live between blocks: the sets are of those,
        // so that a switch's thousand blocks, each loading and reading a
        // constant of its own, keep no set of all of them.
        let mut home: HashMap<VReg, Option<usize>> = HashMap::default();
        for (i, op) in ops.iter().enumerate() {
            let b = block_of[i];
            for v in source_vregs(op) {
                if home.get(&v) != Some(&Some(b)) {
                    home.insert(v, None);
                }
            }
            for v in dest_vregs(op) {
                let h = home.entry(v).or_insert(Some(b));
                if *h != Some(b) {
                    *h = None;
                }
            }
        }
        let mut index: HashMap<VReg, usize> = HashMap::default();
        for (&v, h) in &home {
            if h.is_none() {
                let k = index.len();
                index.insert(v, k);
            }
        }
        let words = index.len() / 64 + 1;
        let has = |set: &[u64], k: usize| set[k / 64] >> (k % 64) & 1 == 1;
        let mut uses = vec![vec![0u64; words]; starts.len()];
        let mut defs = vec![vec![0u64; words]; starts.len()];
        for (b, &s) in starts.iter().enumerate() {
            for op in &ops[s..ends[b]] {
                for &k in source_vregs(op).iter().filter_map(|v| index.get(v)) {
                    if !has(&defs[b], k) {
                        uses[b][k / 64] |= 1 << (k % 64);
                    }
                }
                for &k in dest_vregs(op).iter().filter_map(|v| index.get(v)) {
                    defs[b][k / 64] |= 1 << (k % 64);
                }
            }
        }
        let block_succ: Vec<Vec<usize>> =
            (0..starts.len()).map(|b| succ[ends[b] - 1].iter().map(|&t| block_of[t]).collect()).collect();
        let mut live_in = vec![vec![0u64; words]; starts.len()];
        let mut out = vec![vec![0u64; words]; starts.len()];
        let mut changed = true;
        while changed {
            changed = false;
            for b in (0..starts.len()).rev() {
                let mut o = vec![0u64; words];
                for &t in &block_succ[b] {
                    for (w, x) in o.iter_mut().zip(&live_in[t]) {
                        *w |= x;
                    }
                }
                let i: Vec<u64> = (0..words).map(|w| uses[b][w] | (o[w] & !defs[b][w])).collect();
                if i != live_in[b] || o != out[b] {
                    live_in[b] = i;
                    out[b] = o;
                    changed = true;
                }
            }
        }
        let mut cover = vec![0i32; n + 1];
        for i in 0..n {
            for &t in succ[i].iter().filter(|&&t| t <= i) {
                cover[t] += 1;
                cover[i + 1] -= 1;
            }
        }
        let mut depth = 0;
        let looped = (0..n)
            .map(|i| {
                depth += cover[i];
                depth > 0
            })
            .collect();
        let mut touches: HashMap<VReg, Vec<(usize, bool)>> = HashMap::default();
        for (i, op) in ops.iter().enumerate() {
            for v in source_vregs(op) {
                touches.entry(v).or_default().push((i, true));
            }
            for v in dest_vregs(op) {
                touches.entry(v).or_default().push((i, false));
            }
        }
        Live { touches, block_of: block_of.to_vec(), ends, out, index, looped }
    }

    /// Whether the program reads `v` after the operation at `at`, before
    /// writing it again.
    fn after(&self, at: usize, v: VReg) -> bool {
        let b = self.block_of[at];
        if let Some(touches) = self.touches.get(&v) {
            let next = touches.partition_point(|&(i, _)| i <= at);
            if let Some(&(_, read)) = touches.get(next).filter(|&&(i, _)| i < self.ends[b]) {
                return read;
            }
        }
        self.index.get(&v).is_some_and(|&k| self.out[b][k / 64] >> (k % 64) & 1 == 1)
    }
}

impl Alias<'_> {
    fn bases(&mut self, v: Option<VReg>) -> (u64, bool) {
        let Some(v) = v else { return (0, false) };
        if let Some(&k) = self.known.get(&v) {
            return k;
        }
        let mut roots = crate::swp::Roots::default();
        crate::swp::roots_of(v, &self.defs, self.ops, &mut HashSet::default(), &mut roots);
        let mask = self.restrict.iter().enumerate().filter(|(_, p)| roots.incoming.contains(p)).fold(0, |m, (k, _)| m | 1 << k);
        self.known.insert(v, (mask, roots.unknown));
        (mask, roots.unknown)
    }

    /// Which of `restrict` tell apart at the operation stepped.
    fn active(&self) -> u64 {
        self.blocks
            .iter()
            .enumerate()
            .filter(|(_, b)| b.is_none_or(|(i, j)| i < self.at && self.at < j))
            .fold(0, |m, (k, _)| m | 1 << k)
    }

    fn may_alias(a: (u64, bool), b: (u64, bool)) -> bool {
        let apart = |x: (u64, bool), y: (u64, bool)| !y.1 && x.0 & !y.0 != 0;
        !(apart(a, b) || apart(b, a))
    }
}

/// `dst` and the key of the value a pure operation computes.
fn pure_key(op: &IrOp, st: &State, cx: &Facts) -> Option<(VReg, Key)> {
    let c = |v: &VReg| st.operand(*v, cx);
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

/// The value of the integer operation `tag` (as `pure_key` numbers them)
/// on constant operands, where it wraps to 32 bits the way the register
/// does; `None` for any other.
fn fold(tag: u8, ops: &[Operand]) -> Option<i64> {
    let imm = |k: usize| match ops.get(k) {
        Some(Operand::Imm(x)) => Some(*x as i32),
        _ => None,
    };
    let v = match tag {
        0 => imm(0)?.wrapping_add(imm(1)?),
        1 => imm(0)?.wrapping_sub(imm(1)?),
        2 => imm(0)?.wrapping_mul(imm(1)?),
        4 => imm(0)? & imm(1)?,
        5 => imm(0)? | imm(1)?,
        6 => imm(0)? ^ imm(1)?,
        13 => imm(0)?.wrapping_neg(),
        14 => !imm(0)?,
        _ => return None,
    };
    Some(v as i64)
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
        | IrOp::StoreSub(..)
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

/// Whether `op` may write memory, as `writes_memory` has it but for the
/// KeepAlive of a loaded value: lowering's anchor of a volatile read, which
/// lets no address escape (a frame address's KeepAlive does).
fn writes(op: &IrOp, al: &Alias) -> bool {
    match op {
        IrOp::KeepAlive(v) => !al.defs.get(v).is_some_and(|ds| {
            !ds.is_empty()
                && ds.iter().all(|&k| {
                    matches!(
                        al.ops[k],
                        IrOp::Load(..) | IrOp::LoadSub(..) | IrOp::Load64(..) | IrOp::ReadGlobal(..) | IrOp::ReadGlobal64(..) | IrOp::Dag(crate::ir::DagOp::Load { .. })
                    )
                })
        }),
        _ => writes_memory(op),
    }
}

thread_local! {
    /// How many loads `Held::Leave` or `Held::Mark` has kept since the
    /// count was last taken.
    static LEFT: std::cell::Cell<usize> = const { std::cell::Cell::new(0) };
}

/// How many loads were kept as they are, or marked, rather than copied,
/// since the last call; and zero again.
pub fn take_left() -> usize {
    LEFT.with(|n| n.replace(0))
}

/// A load into `d` whose value `v` holds, where `v` is read no more and
/// the load's own base, if it has one, is read after it anyway: the load
/// as it is, newest of what holds the value, and under `Held::Mark` a
/// `SameAs` after it.  A pair whose base is read no more is loaded again
/// unless it was made close by.  None where the load is to be reused as
/// usual.
#[allow(clippy::too_many_arguments)]
fn held_load(st: &mut State, cx: &mut Facts, al: &mut Alias, r: &Reuse, op: &IrOp, d: VReg, base: Option<VReg>, key: &Key) -> Option<IrOp> {
    let live = al.live.as_ref().filter(|l| r.held == Held::Mark || !l.looped[al.at])?;
    // The newest register holding it: from an older one, a run of such
    // loads would hold that one through all of them.
    let v = st.have_newest(key, cx).filter(|&v| v != d && !(key.pair() && v.abs_diff(d) == 1))?;
    // A pair is no register's copy: `Eq` is of words.
    let src = if key.pair() { v } else { st.canon(v, cx) };
    let read = |x: VReg| live.after(al.at, x) || key.pair() && live.after(al.at, x + 1);
    if read(v) || read(src) {
        return None;
    }
    if base.is_some_and(|b| !live.after(al.at, b)) {
        // Copied, a pair holds two registers to here, where loading it
        // again would hold its base, one.  It is copied where it was made
        // in this block with no call since; anywhere else it is loaded
        // again.
        let near = || {
            al.defs.get(&v).and_then(|ds| ds.iter().rev().find(|&&p| p < al.at)).is_some_and(|&p| {
                live.block_of[p] == live.block_of[al.at]
                    && !al.ops[p + 1..al.at].iter().any(|op| matches!(op, IrOp::Call(..) | IrOp::CallIndirect(..) | IrOp::CallStruct { .. } | IrOp::CallIndirectStruct { .. }))
            })
        };
        if !key.pair() || near() {
            return None;
        }
        st.kill_dest(d, key, cx);
        if !key.read_by_dest(d) {
            st.learn(Fact::Have(key.clone(), d), cx);
        }
        return Some(op.clone());
    }
    st.kill_dest(d, key, cx);
    LEFT.with(|n| n.set(n.get() + 1));
    if !key.read_by_dest(d) {
        st.learn(Fact::Have(key.clone(), d), cx);
    }
    if r.held == Held::Mark {
        // Loaded again or copied, `d` is `src`'s value: what is computed
        // from one is what is computed from the other.
        if !key.pair() {
            st.learn(Fact::Eq(d, src), cx);
        }
        al.then = Some(IrOp::SameAs(d, v));
    }
    Some(op.clone())
}

/// The state after `op`, and what `op` becomes.
fn step(st: &mut State, op: &IrOp, r: &Reuse, cx: &mut Facts, al: &mut Alias) -> IrOp {
    // A value computed before: a copy of where it is.
    let known = |st: &mut State, cx: &mut Facts, d: VReg, key: Key| -> Option<IrOp> {
        match st.have(&key, cx) {
            // Of a pair overlapping `d`'s, the copy would overwrite a word
            // it reads.
            Some(v) if key.pair() && v.abs_diff(d) > 1 => {
                st.kill_dest(d, &key, cx);
                Some(IrOp::Copy64(d, v))
            }
            Some(v) if v != d && !key.pair() => {
                let v = st.canon(v, cx);
                st.kill(d, cx);
                if v != d {
                    st.learn(Fact::Eq(d, v), cx);
                }
                Some(IrOp::Copy(d, v))
            }
            _ => {
                st.kill_dest(d, &key, cx);
                if !key.read_by_dest(d) {
                    st.learn(Fact::Have(key, d), cx);
                }
                None
            }
        }
    };
    if let IrOp::Simd(on) = op {
        st.forget();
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
        st.kill(d, cx);
        if !st.simd {
            st.learn(Fact::Const(d, k), cx);
        }
        return op.clone();
    }
    if st.simd {
        if writes(op, al) {
            st.kill_memory(cx);
        }
        for d in dest_vregs(op) {
            st.kill(d, cx);
        }
        return op.clone();
    }
    // A block's execution begins: what is based on its pointer is told
    // apart from what is not only after.
    if let IrOp::Restrict(..) = op {
        st.kill_memory(cx);
    }
    match op {
        IrOp::Copy(d, s) => {
            let v = st.canon(*s, cx);
            let k = st.konst(v, cx);
            st.kill(*d, cx);
            if v != *d {
                st.learn(Fact::Eq(*d, v), cx);
            }
            if let Some(k) = k {
                st.learn(Fact::Const(*d, k), cx);
            }
            return op.clone();
        }
        IrOp::Load(d, b, k) if r.loads && !r.volatile.contains(d) => {
            let key = if *b == 0 { Key::Frame(*k) } else { Key::Load(st.operand(*b, cx), *k, None) };
            if let Some(op) = held_load(st, cx, al, r, op, *d, (*b != 0).then_some(*b), &key) {
                return op;
            }
            return known(st, cx, *d, key).unwrap_or_else(|| op.clone());
        }
        // SELCC_NO=avail_pairs: every 64-bit load is made.
        IrOp::Load64(d, b, k) if *b != 0 && r.loads && !r.volatile.contains(d) && !crate::switches::off("avail_pairs") => {
            let key = Key::Load64(st.operand(*b, cx), *k);
            if let Some(op) = held_load(st, cx, al, r, op, *d, Some(*b), &key) {
                return op;
            }
            return known(st, cx, *d, key).unwrap_or_else(|| op.clone());
        }
        IrOp::LoadSub(d, b, k, w) if r.loads && !r.volatile.contains(d) => {
            let key = Key::Load(st.operand(*b, cx), *k, Some(*w));
            if let Some(op) = held_load(st, cx, al, r, op, *d, Some(*b), &key) {
                return op;
            }
            return known(st, cx, *d, key).unwrap_or_else(|| op.clone());
        }
        IrOp::ReadGlobal(d, n) if (r.plain)(n) => {
            let key = Key::Global(n.clone());
            if let Some(op) = held_load(st, cx, al, r, op, *d, None, &key) {
                return op;
            }
            return known(st, cx, *d, key).unwrap_or_else(|| op.clone());
        }
        IrOp::Store(v, b, k) => {
            st.kill_stored((*b != 0).then_some(*b), cx, al);
            if r.loads && v != b {
                let key = if *b == 0 { Key::Frame(*k) } else { Key::Load(st.operand(*b, cx), *k, None) };
                st.learn(Fact::Have(key, *v), cx);
            }
            return op.clone();
        }
        IrOp::Store64(v, b, k) => {
            st.kill_stored((*b != 0).then_some(*b), cx, al);
            let key = Key::Load64(st.operand(*b, cx), *k);
            if *b != 0 && r.loads && !crate::switches::off("avail_pairs") && !key.read_by_dest(*v) {
                st.learn(Fact::Have(key, *v), cx);
            }
            return op.clone();
        }
        IrOp::StoreGlobal(v, n) => {
            st.kill_stored(None, cx, al);
            if (r.plain)(n) {
                st.learn(Fact::Have(Key::Global(n.clone()), *v), cx);
            }
            return op.clone();
        }
        _ => {}
    }
    if r.values {
        if let Some((d, key)) = pure_key(op, st, cx) {
            // Of constants only: a constant too, loaded again where it is
            // wanted like any other, never kept in a register to be reused.
            if let Key::Op(tag, ops, imms) = &key {
                // Adding, or-ing or xor-ing zero, subtracting it, or
                // multiplying by one: a copy.
                let same = match (tag, ops.as_slice()) {
                    (0 | 5 | 6, [Operand::Reg(x), Operand::Imm(0)] | [Operand::Imm(0), Operand::Reg(x)]) => Some(*x),
                    (1, [Operand::Reg(x), Operand::Imm(0)]) => Some(*x),
                    (2, [Operand::Reg(x), Operand::Imm(1)] | [Operand::Imm(1), Operand::Reg(x)]) => Some(*x),
                    _ => None,
                };
                if let Some(x) = same {
                    return step(st, &IrOp::Copy(d, x), r, cx, al);
                }
                if imms.is_empty() && ops.iter().all(|o| !matches!(o, Operand::Reg(_))) {
                    st.kill(d, cx);
                    if let Some(x) = fold(*tag, ops) {
                        st.learn(Fact::Const(d, Operand::Imm(x)), cx);
                        return IrOp::LoadImm(d, x);
                    }
                    return op.clone();
                }
            }
            return known(st, cx, d, key).unwrap_or_else(|| op.clone());
        }
    }
    if writes(op, al) {
        st.kill_memory(cx);
    }
    for d in dest_vregs(op) {
        st.kill(d, cx);
    }
    op.clone()
}

/// Rewrite every operation whose value is available as a copy.
pub fn reuse(ops: &[IrOp], r: &Reuse) -> Vec<IrOp> {
    settle(ops, r).0
}

/// `reuse`, how many times a block was run to settle the states, and the
/// words the states kept took.
fn settle(ops: &[IrOp], r: &Reuse) -> (Vec<IrOp>, usize, usize) {
    let n = ops.len();
    if n == 0 {
        return (Vec::new(), 0, 0);
    }
    let mut cx = Facts::default();
    // A block's restrict pointers too, unless SELCC_NO=restrict_loads.
    let mut restrict: Vec<VReg> = r.restrict.to_vec();
    let mut blocks = vec![None; restrict.len()];
    if !crate::switches::off("restrict_loads") {
        for (d, i, j) in crate::swp::restrict_blocks(ops) {
            restrict.push(d);
            blocks.push(Some((i, j)));
        }
    }
    if restrict.len() > 64 {
        (restrict, blocks) = (Vec::new(), Vec::new());
    }
    let mut al = Alias { ops, defs: HashMap::default(), restrict, blocks, at: 0, known: HashMap::default(), live: None, then: None };
    for (i, op) in ops.iter().enumerate() {
        for d in dest_vregs(op) {
            al.defs.entry(d).or_default().push(i);
        }
    }
    let succ = crate::loops::successors(ops);
    // How many edges reach each operation, and from where when one does.
    let mut reached = vec![0u32; n];
    let mut from = vec![0usize; n];
    for (i, s) in succ.iter().enumerate() {
        for &t in s {
            reached[t] += 1;
            from[t] = i;
        }
    }
    // Blocks: a leader is the entry, anything more than one edge or a
    // jump reaches, and what follows an operation that does not simply
    // fall through.
    let leader: Vec<bool> = (0..n)
        .map(|i| i == 0 || reached[i] != 1 || from[i] != i - 1 || succ[i - 1] != vec![i])
        .collect();
    let starts: Vec<usize> = (0..n).filter(|&i| leader[i]).collect();
    let block_of: Vec<usize> = {
        // The leaders are `starts` in order: the k-th leader opens block k.
        let mut b = vec![0; n];
        let mut cur = 0;
        for i in 0..n {
            if leader[i] && i > 0 {
                cur += 1;
            }
            b[i] = cur;
        }
        b
    };
    let end = |b: usize| starts.get(b + 1).copied().unwrap_or(n);
    if r.loads && r.held != Held::Copy {
        al.live = Some(Live::new(ops, &starts, &block_of, &succ));
    }
    // The operations that jump or fall to each block's start.
    let mut preds: Vec<Vec<usize>> = vec![Vec::new(); starts.len()];
    for (i, s) in succ.iter().enumerate() {
        for &t in s.iter().filter(|&&t| leader[t]) {
            preds[block_of[t]].push(i);
        }
    }
    // The registers read and written in one block only, never read there
    // before it writes them: past that block their facts are dropped, so
    // a chain of blocks does not carry every constant of the ones above.
    let mut home: HashMap<VReg, Option<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        let b = block_of[i];
        for v in source_vregs(op) {
            if home.get(&v) != Some(&Some(b)) {
                home.insert(v, None);
            }
        }
        for v in dest_vregs(op) {
            let h = home.entry(v).or_insert(Some(b));
            if *h != Some(b) {
                *h = None;
            }
        }
    }
    let mut local: Vec<Vec<VReg>> = vec![Vec::new(); starts.len()];
    for (&v, &h) in &home {
        if let Some(b) = h {
            local[b].push(v);
        }
    }
    let block_succ = |b: usize| succ[end(b) - 1].iter().map(|&t| block_of[t]);
    // Blocks in reverse postorder from the entry: taken in that order, a
    // block comes after its predecessors except along back edges.  Taken
    // last in, first out, a join could run before one of its predecessors
    // and then again, with everything below it, when that one arrived.
    let mut rpo_of = vec![usize::MAX; starts.len()];
    let mut post = Vec::with_capacity(starts.len());
    let mut seen = vec![false; starts.len()];
    let mut stack: Vec<(usize, Vec<usize>)> = vec![(0, block_succ(0).collect())];
    seen[0] = true;
    while let Some((b, rest)) = stack.last_mut() {
        match rest.pop() {
            Some(t) if !seen[t] => {
                seen[t] = true;
                stack.push((t, block_succ(t).collect()));
            }
            Some(_) => {}
            None => {
                post.push(*b);
                stack.pop();
            }
        }
    }
    for (i, &b) in post.iter().rev().enumerate() {
        rpo_of[b] = i;
    }
    let order: Vec<usize> = post.iter().rev().copied().collect();
    // The meet of what the predecessors hand on; the entry starts empty.
    // None where no predecessor has been reached yet.
    let entry = |b: usize, outs: &[Option<State>]| -> Option<State> {
        let mut st: Option<State> = if b == 0 { Some(State::default()) } else { None };
        for &p in &preds[b] {
            if let Some(o) = &outs[block_of[p]] {
                match &mut st {
                    None => st = Some(o.clone()),
                    Some(s) => s.meet(o),
                }
            }
        }
        st
    };
    let mut outs: Vec<Option<State>> = vec![None; starts.len()];
    let mut work: BTreeSet<usize> = (0..order.len()).collect();
    let mut runs = 0;
    while let Some(i) = work.pop_first() {
        let b = order[i];
        runs += 1;
        let Some(mut st) = entry(b, &outs) else { continue };
        for (k, op) in ops.iter().enumerate().take(end(b)).skip(starts[b]) {
            al.at = k;
            step(&mut st, op, r, &mut cx, &mut al);
            al.then = None;
        }
        for &v in &local[b] {
            st.drop_local(v, &cx);
        }
        st.compact();
        if outs[b].as_ref() != Some(&st) {
            outs[b] = Some(st);
            for t in block_succ(b) {
                work.insert(rpo_of[t]);
            }
        }
    }
    let mut out = Vec::with_capacity(n);
    for b in 0..starts.len() {
        match entry(b, &outs).filter(|_| rpo_of[b] != usize::MAX) {
            Some(mut st) => {
                for (k, op) in ops.iter().enumerate().take(end(b)).skip(starts[b]) {
                    al.at = k;
                    out.push(step(&mut st, op, r, &mut cx, &mut al));
                    out.extend(al.then.take());
                }
            }
            // Reached by no path: leave it be.
            None => out.extend_from_slice(&ops[starts[b]..end(b)]),
        }
    }
    let kept = outs.iter().flatten().map(|o| o.bits.capacity()).sum();
    (out, runs, kept)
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
            restrict: &[],
            volatile: Box::leak(Box::default()),
            held: Held::Copy,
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

    /// A byte read twice through the same pointer is read once, as a word
    /// is; one of another width, or after a store, is read again.
    #[test]
    fn a_sub_word_load_is_reused_like_a_word() {
        use crate::ir::SubWidth;
        let b = SubWidth { bytes: 1, signed: false };
        let h = SubWidth { bytes: 2, signed: true };
        let twice = vec![IrOp::LoadSub(3, 1, 0, b), IrOp::LoadSub(4, 1, 0, b), IrOp::Ret(None)];
        assert_eq!(reuse(&twice, &all())[1], IrOp::Copy(4, 3));
        let widths = vec![IrOp::LoadSub(3, 1, 0, b), IrOp::LoadSub(4, 1, 0, h), IrOp::Ret(None)];
        assert_eq!(reuse(&widths, &all()), widths);
        let stored = vec![IrOp::LoadSub(3, 1, 0, b), IrOp::StoreSub(8, 7, 0, b), IrOp::LoadSub(4, 1, 0, b), IrOp::Ret(None)];
        assert_eq!(reuse(&stored, &all()), stored);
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
        let no_loads = Reuse { values: true, loads: false, plain: &|_| true, restrict: &[], volatile: &HashSet::default(), held: Held::Copy };
        let plain = vec![IrOp::Load(3, 1, 0), IrOp::Load(4, 1, 0), IrOp::Ret(None)];
        assert_eq!(reuse(&plain, &no_loads), plain);
    }

    /// A load through a restrict parameter outlives a store through another
    /// parameter, a global or a frame slot, in either order; not a store
    /// through a pointer loaded from memory, or with no restrict at all.
    #[test]
    fn restrict_keeps_a_load_past_a_store() {
        let r = Reuse { values: true, loads: true, plain: &|_| true, restrict: &[1], volatile: &HashSet::default(), held: Held::Copy };
        for store in [IrOp::Store(8, 7, 0), IrOp::Store(8, 0, 2), IrOp::StoreGlobal(8, "g".into())] {
            let ops = vec![IrOp::Load(3, 1, 0), store.clone(), IrOp::Load(4, 1, 0), IrOp::Ret(None)];
            assert_eq!(reuse(&ops, &r)[2], IrOp::Copy(4, 3), "{store:?}");
            assert_eq!(reuse(&ops, &all()), ops);
        }
        let other = vec![IrOp::Load(3, 7, 0), IrOp::Store(8, 1, 0), IrOp::Load(4, 7, 0), IrOp::Ret(None)];
        assert_eq!(reuse(&other, &r)[2], IrOp::Copy(4, 3));
        let loaded = vec![IrOp::Load(7, 9, 0), IrOp::Load(3, 1, 0), IrOp::Store(8, 7, 0), IrOp::Load(4, 1, 0), IrOp::Ret(None)];
        assert_eq!(reuse(&loaded, &r), loaded);
        let derived = vec![IrOp::Add(5, 1, 9), IrOp::Load(3, 5, 0), IrOp::Store(8, 1, 0), IrOp::Load(4, 5, 0), IrOp::Ret(None)];
        assert_eq!(reuse(&derived, &r), derived);
    }

    /// A long run of branches around blocks that each overwrite a known
    /// value, with no loop among them, runs each block once; what no block
    /// touches is still known after it, and what one overwrites is not.
    #[test]
    fn a_long_chain_of_joins_settles_quickly() {
        let mut ops = vec![IrOp::Add(3, 1, 2), IrOp::Add(5, 1, 8)];
        for k in 0..300u32 {
            ops.push(IrOp::Cmp(1, 9));
            ops.push(IrOp::BranchCond(Cond::Eq, k));
            ops.push(IrOp::Add(5, 5, 9));
            ops.push(IrOp::Label(k));
        }
        ops.push(IrOp::Add(4, 1, 2));
        ops.push(IrOp::Add(6, 1, 8));
        ops.push(IrOp::Ret(None));
        let (out, runs, _) = settle(&ops, &all());
        let tail = &out[out.len() - 3..];
        assert_eq!(tail[0], IrOp::Copy(4, 3), "{tail:?}");
        assert_eq!(tail[1], IrOp::Add(6, 1, 8), "{tail:?}");
        assert_eq!(runs, 601);
    }

    /// A switch's compare chain: each block loads a constant only it reads.
    /// The states keep a word or so a block, not every constant above.
    #[test]
    fn a_compare_chain_keeps_little() {
        let blocks = 2000u32;
        let mut ops = Vec::new();
        for k in 0..blocks {
            let c = 100 + k;
            ops.push(IrOp::LoadImm(c, i64::from(k) * 7));
            ops.push(IrOp::Cmp(1, c));
            ops.push(IrOp::BranchCond(Cond::Eq, k));
        }
        ops.push(IrOp::Ret(None));
        for k in 0..blocks {
            ops.push(IrOp::Label(k));
            ops.push(IrOp::Ret(None));
        }
        let (_, _, kept) = settle(&ops, &all());
        assert!(kept <= 2 * blocks as usize, "{kept} words for {blocks} blocks");
    }

    /// An operation on constants is a constant: loaded where it is wanted,
    /// not held in a register from one use to the next.
    #[test]
    fn an_operation_on_constants_is_a_constant() {
        let ops = vec![
            IrOp::LoadImm(1, 3),
            IrOp::LoadImm(2, 4),
            IrOp::Mul(3, 1, 2),
            IrOp::Store(3, 7, 0),
            IrOp::Mul(5, 1, 2),
            IrOp::Ret(Some(5)),
        ];
        let out = reuse(&ops, &all());
        assert_eq!(out[2], IrOp::LoadImm(3, 12), "{out:?}");
        assert_eq!(out[4], IrOp::LoadImm(5, 12), "{out:?}");
    }

    /// Adding zero or multiplying by one is a copy.
    #[test]
    fn an_identity_is_a_copy() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::LoadImm(2, 1),
            IrOp::Add(3, 7, 1),
            IrOp::Mul(4, 2, 8),
            IrOp::Ret(Some(3)),
        ];
        let out = reuse(&ops, &all());
        assert_eq!(out[2], IrOp::Copy(3, 7), "{out:?}");
        assert_eq!(out[3], IrOp::Copy(4, 8), "{out:?}");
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

    /// A load whose value a dead register holds: a copy under `Held::Copy`;
    /// under `Held::Mark` the load stays, with `SameAs` after it for the
    /// allocator, where its base is read later anyway; a copy where the
    /// base is not, for loading again would hold the base instead.  A
    /// register read later is copied whatever `held` says.
    #[test]
    fn a_load_a_dead_register_holds_is_marked() {
        let mark = Reuse { held: Held::Mark, ..all() };
        let dead = vec![IrOp::Load(3, 1, 0), IrOp::Cmp(3, 9), IrOp::Load(4, 1, 0), IrOp::Add(5, 4, 1), IrOp::Ret(Some(5))];
        assert_eq!(reuse(&dead, &all())[2], IrOp::Copy(4, 3));
        let marked = reuse(&dead, &mark);
        assert_eq!(&marked[2..4], &[IrOp::Load(4, 1, 0), IrOp::SameAs(4, 3)], "{marked:?}");
        let base_dead = vec![IrOp::Load(3, 1, 0), IrOp::Cmp(3, 9), IrOp::Load(4, 1, 0), IrOp::Ret(Some(4))];
        assert_eq!(reuse(&base_dead, &mark)[2], IrOp::Copy(4, 3));
        let frame = vec![
            IrOp::Load(3, 0, 5),
            IrOp::Cmp(3, 9),
            IrOp::Load(4, 0, 5),
            IrOp::Call(8, "f".into(), Vec::new()),
            IrOp::Load(6, 0, 5),
            IrOp::Add(7, 4, 6),
            IrOp::Ret(Some(7)),
        ];
        assert_eq!(&reuse(&frame, &mark)[2..4], &[IrOp::Load(4, 0, 5), IrOp::SameAs(4, 3)]);
        let live = vec![IrOp::Load(3, 0, 5), IrOp::Load(4, 0, 5), IrOp::Add(5, 3, 4), IrOp::Ret(Some(5))];
        assert_eq!(reuse(&live, &mark)[1], IrOp::Copy(4, 3));
        let leave = Reuse { held: Held::Leave, ..all() };
        assert_eq!(reuse(&frame, &leave)[2], IrOp::Load(4, 0, 5));
    }

    /// A 64-bit value loaded twice through a pointer, or loaded after a
    /// 64-bit store to it, is the pair that holds it; a frame slot's, a
    /// store between, a write to either word of the pair, a pair
    /// overlapping the load's, or SELCC_NO=avail_pairs keep the load.
    #[test]
    fn a_pair_load_is_reused() {
        let twice = vec![IrOp::Load64(10, 1, 2), IrOp::Load64(12, 1, 2), IrOp::Ret(None)];
        assert_eq!(reuse(&twice, &all())[1], IrOp::Copy64(12, 10));
        let frame = vec![IrOp::Load64(10, 0, 6), IrOp::Load64(12, 0, 6), IrOp::Ret(None)];
        assert_eq!(reuse(&frame, &all()), frame);
        let frame_stored = vec![IrOp::Store64(10, 0, 6), IrOp::Load64(12, 0, 6), IrOp::Ret(None)];
        assert_eq!(reuse(&frame_stored, &all()), frame_stored);
        let stored = vec![IrOp::Store64(10, 1, 2), IrOp::Load64(12, 1, 2), IrOp::Ret(None)];
        assert_eq!(reuse(&stored, &all())[1], IrOp::Copy64(12, 10));
        let word = vec![IrOp::Load64(10, 1, 2), IrOp::Store(8, 7, 4), IrOp::Load64(12, 1, 2), IrOp::Ret(None)];
        assert_eq!(reuse(&word, &all()), word);
        let other = vec![IrOp::Load64(10, 1, 2), IrOp::Load64(12, 1, 4), IrOp::Ret(None)];
        assert_eq!(reuse(&other, &all()), other);
        for x in [10, 11] {
            let written = vec![IrOp::Load64(10, 1, 2), IrOp::Add(x, 5, 6), IrOp::Load64(12, 1, 2), IrOp::Ret(None)];
            assert_eq!(reuse(&written, &all()), written, "{x}");
        }
        let overlap = vec![IrOp::Load64(10, 1, 2), IrOp::Load64(11, 1, 2), IrOp::Ret(None)];
        assert_eq!(reuse(&overlap, &all()), overlap);
        let based = vec![IrOp::Load64(1, 1, 2), IrOp::Load64(12, 1, 2), IrOp::Ret(None)];
        assert_eq!(reuse(&based, &all()), based);
        assert_eq!(crate::switches::with_off("avail_pairs", || reuse(&twice, &all())), twice);
    }

    /// A pair held by registers read no more is loaded again under
    /// `Held::Mark`, with `SameAs` after it; one of whose words is read
    /// later is copied.
    #[test]
    fn a_pair_a_dead_pair_holds_is_marked() {
        let mark = Reuse { held: Held::Mark, ..all() };
        let dead = vec![
            IrOp::Load64(10, 1, 0),
            IrOp::Cmp64(10, 20),
            IrOp::Load64(12, 1, 0),
            IrOp::Add(5, 12, 1),
            IrOp::Ret(Some(5)),
        ];
        let marked = reuse(&dead, &mark);
        assert_eq!(&marked[2..4], &[IrOp::Load64(12, 1, 0), IrOp::SameAs(12, 10)], "{marked:?}");
        let hi_read = vec![
            IrOp::Load64(10, 1, 0),
            IrOp::Load64(12, 1, 0),
            IrOp::Add(5, 11, 1),
            IrOp::Add(6, 12, 5),
            IrOp::Ret(Some(6)),
        ];
        assert_eq!(reuse(&hi_read, &mark)[1], IrOp::Copy64(12, 10));
    }

    /// A pair read no more, through a base read no more: copied where the
    /// pair was loaded in the same block with no call between, loaded
    /// again past a join or a call.
    #[test]
    fn a_pair_whose_base_dies_is_copied_only_close_by() {
        let mark = Reuse { held: Held::Mark, ..all() };
        let between = |mid: Vec<IrOp>| {
            let mut ops = vec![IrOp::Load64(10, 1, 0), IrOp::Cmp64(10, 20)];
            ops.extend(mid);
            ops.extend([IrOp::Load64(12, 1, 0), IrOp::LongLongToInt(5, 12), IrOp::Ret(Some(5))]);
            ops
        };
        let near = between(Vec::new());
        assert_eq!(reuse(&near, &mark)[2], IrOp::Copy64(12, 10));
        for mid in [vec![IrOp::BranchCond(Cond::Eq, 7), IrOp::Label(7)], vec![IrOp::Call(9, "f".into(), Vec::new())]] {
            let far = between(mid.clone());
            assert_eq!(reuse(&far, &mark), far, "{mid:?}");
        }
    }

    /// A load after a store to the same place is the value stored.
    #[test]
    fn a_store_forwards() {
        let ops = vec![IrOp::Store(8, 1, 4), IrOp::Load(3, 1, 4), IrOp::Ret(Some(3))];
        assert_eq!(reuse(&ops, &all())[1], IrOp::Copy(3, 8));
    }
}
