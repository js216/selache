// SPDX-License-Identifier: GPL-3.0
// ccp.rs --- decide the branches the constants decide
// Copyright (c) 2026 Jakob Kastelic

//! Conditional constant propagation.  Each register, and each frame slot
//! whose address is never taken, holds one of a few constants or anything;
//! the states flow forward along only those edges a branch can take, so a
//! test that no path can make true takes its branch away, and the code only
//! that branch reached with it.  A handful of values rather than one lets a
//! comparison's 0 or 1, merged from its two arms, still decide the test on
//! it.
//!
//! `if (0x1187358BB86A017DLL == (c != f(x)))` is never true, and `x & 0`
//! is zero whatever `x` was.

use crate::det_hash::{HashMap, HashSet};

use crate::ir::{Cond, IrOp, Label, VReg};
use crate::ir_opt::dest_vregs;

/// The most values a location may hold before it counts as anything.
const MAX_VALUES: usize = 4;

#[derive(Clone, Debug, PartialEq, Eq, Hash)]
enum Loc {
    Reg(VReg),
    Slot(i32),
    /// A plain global: one word, not volatile.
    Global(String),
}

/// Possible values, sorted; a location absent from a state may hold
/// anything.
type Values = Vec<i64>;

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
enum Kind {
    Signed32,
    Unsigned32,
    Signed64,
    Unsigned64,
    Test,
}

#[derive(Clone, Debug, PartialEq)]
struct Flags {
    kind: Kind,
    lhs: Option<Values>,
    rhs: Option<Values>,
    /// Values each side is known not to hold.
    lhs_ne: Values,
    rhs_ne: Values,
    /// Both sides hold the same value, whatever it is.
    same: bool,
    lhs_reg: VReg,
    rhs_reg: Option<VReg>,
}

/// What an edge out of a test says about the value tested.
#[derive(Clone, Copy, Debug)]
enum Refine {
    Is(i64),
    Not(i64),
}

#[derive(Clone, Debug, Default, PartialEq)]
struct State {
    known: HashMap<Loc, Values>,
    flags: Option<Flags>,
    /// Locations holding the same unknown value, by the op in this block
    /// that first held it.  Only within a block, where each op runs once
    /// per pass through it; a loop would carry an older value under the
    /// same name.
    same: HashMap<Loc, usize>,
    /// Values a location is known not to hold, learnt from the tests on
    /// the way to it.
    ne: HashMap<Loc, Values>,
}

/// A block's entry state as it waits for its turn: the same facts, in
/// the least memory (a switch of 40000 cases has as many blocks).
#[derive(Clone, Debug, Default)]
struct Frozen {
    known: Box<[(Loc, Values)]>,
    ne: Box<[(Loc, Values)]>,
}

impl Frozen {
    fn thaw(&self) -> State {
        State {
            known: self.known.iter().cloned().collect(),
            ne: self.ne.iter().cloned().collect(),
            ..State::default()
        }
    }
}

impl State {
    fn freeze(&self) -> Frozen {
        Frozen {
            known: self.known.iter().map(|(l, v)| (l.clone(), v.clone())).collect(),
            ne: self.ne.iter().map(|(l, v)| (l.clone(), v.clone())).collect(),
        }
    }

    fn ne_of(&self, loc: &Loc) -> Values {
        self.ne.get(loc).cloned().unwrap_or_default()
    }

    fn set_ne(&mut self, loc: Loc, v: Values) {
        if v.is_empty() {
            self.ne.remove(&loc);
        } else {
            self.ne.insert(loc, v);
        }
    }

    /// Apply what an edge learnt to every location holding `x`'s value.
    fn refine(&mut self, x: VReg, what: Refine) {
        let mut locs = vec![Loc::Reg(x)];
        if let Some(t) = self.same.get(&Loc::Reg(x)).copied() {
            locs.extend(self.same.iter().filter(|(_, u)| **u == t).map(|(l, _)| l.clone()));
        }
        for loc in locs {
            match what {
                Refine::Is(k) => {
                    self.ne.remove(&loc);
                    self.known.insert(loc, vec![k]);
                }
                Refine::Not(k) => {
                    if let Some(v) = self.known.get_mut(&loc) {
                        v.retain(|&x| x != k);
                    }
                    let mut ne = self.ne_of(&loc);
                    if !ne.contains(&k) && ne.len() < MAX_VALUES {
                        ne.push(k);
                        ne.sort_unstable();
                    }
                    self.set_ne(loc, ne);
                }
            }
        }
    }

    /// Something may have written memory a global lives in.
    fn forget_globals(&mut self) {
        let global = |l: &Loc| matches!(l, Loc::Global(_));
        self.known.retain(|l, _| !global(l));
        self.ne.retain(|l, _| !global(l));
        self.same.retain(|l, _| !global(l));
    }

    fn get(&self, loc: Loc) -> Option<&Values> {
        self.known.get(&loc)
    }

    fn get_ref(&self, loc: &Loc) -> Option<&Values> {
        self.known.get(loc)
    }

    fn set(&mut self, loc: Loc, v: Option<Values>) {
        match v {
            Some(v) if v.len() <= MAX_VALUES => {
                self.known.insert(loc, v);
            }
            _ => {
                self.known.remove(&loc);
            }
        }
    }

    /// Whether anything changed.  Flags and `same` never cross into a
    /// block.
    fn meet(&mut self, other: &State) -> bool {
        let mut changed = false;
        self.known.retain(|loc, mine| match other.known.get(loc) {
            Some(theirs) => {
                let before = mine.len();
                mine.extend(theirs.iter().copied());
                mine.sort_unstable();
                mine.dedup();
                if mine.len() != before {
                    changed = true;
                }
                mine.len() <= MAX_VALUES
            }
            None => {
                changed = true;
                false
            }
        });
        self.ne.retain(|loc, mine| {
            let theirs = other.ne.get(loc);
            let before = mine.len();
            mine.retain(|k| theirs.is_some_and(|t| t.contains(k)));
            if mine.len() != before {
                changed = true;
            }
            !mine.is_empty()
        });
        changed
    }
}

fn w32(v: i64) -> i64 {
    v as i32 as i64
}

/// The load of the one value `st`, the state after `op`, gives the
/// result of `op`, a 32-bit integer computation.  A register of a pair
/// holds the 64-bit value it was set to, so a result is loaded only
/// where its value is its own low word.  A 64-bit result is left: its
/// pair's high word may have been set apart from the value tracked for
/// its low register, and a widening made a 64-bit constant, which a
/// product or shift of it keeps in its loop (cctest_gcc_dg_pr97459_1's
/// `(T) 1 << i`, +1.3 %).  So are a copy and a conditional move: they
/// set a value where paths join, and as a load each path's constant
/// became a branch of its own (cctest_gcc_951003_1 +23 %).
fn known_result(op: &IrOp, st: &State) -> Option<IrOp> {
    if !matches!(
        op,
        IrOp::Add(..)
            | IrOp::Sub(..)
            | IrOp::Mul(..)
            | IrOp::BitAnd(..)
            | IrOp::BitOr(..)
            | IrOp::BitXor(..)
            | IrOp::BitNot(..)
            | IrOp::Shl(..)
            | IrOp::Shr(..)
            | IrOp::Lshr(..)
            | IrOp::Neg(..)
            | IrOp::LongLongToInt(..)
    ) {
        return None;
    }
    let d = *dest_vregs(op).first()?;
    let v = st.get(Loc::Reg(d)).filter(|v| v.len() == 1)?[0];
    (v == w32(v)).then_some(IrOp::LoadImm(d, v))
}

fn one(v: i64) -> Option<Values> {
    Some(vec![v])
}

fn map1(a: Option<&Values>, f: impl Fn(i64) -> i64) -> Option<Values> {
    let mut out: Values = a?.iter().map(|&x| f(x)).collect();
    out.sort_unstable();
    out.dedup();
    Some(out)
}

fn map2(a: Option<&Values>, b: Option<&Values>, f: impl Fn(i64, i64) -> Option<i64>) -> Option<Values> {
    let (a, b) = (a?, b?);
    let mut out = Values::new();
    for &x in a {
        for &y in b {
            out.push(f(x, y)?);
        }
    }
    out.sort_unstable();
    out.dedup();
    Some(out)
}

/// Whether `cond` holds after the compare `flags` describes: `Some` only
/// when it does, or does not, for every pair of values.
fn decide(cond: Cond, flags: &Flags) -> Option<bool> {
    let test = |x: i64, y: i64| -> Option<bool> {
        match (flags.kind, cond) {
            (Kind::Test, Cond::Eq) => Some(w32(x) == 0),
            (Kind::Test, Cond::Ne) => Some(w32(x) != 0),
            (Kind::Test, _) => None,
            (Kind::Signed32 | Kind::Unsigned32, Cond::Eq) => Some(w32(x) == w32(y)),
            (Kind::Signed32 | Kind::Unsigned32, Cond::Ne) => Some(w32(x) != w32(y)),
            (Kind::Signed64 | Kind::Unsigned64, Cond::Eq) => Some(x == y),
            (Kind::Signed64 | Kind::Unsigned64, Cond::Ne) => Some(x != y),
            (Kind::Signed32, Cond::Lt) => Some(w32(x) < w32(y)),
            (Kind::Signed32, Cond::Ge) => Some(w32(x) >= w32(y)),
            (Kind::Signed32, Cond::Le) => Some(w32(x) <= w32(y)),
            (Kind::Signed32, Cond::Gt) => Some(w32(x) > w32(y)),
            // After an unsigned compare the ordered conditions are
            // unsigned: lowering emits `UCmp` then `Lt` for `u < v`, and the
            // Programming Reference has `COMPU` set AN "if the unsigned
            // operand in the Rx register is smaller than the operand in the
            // Ry register".
            (Kind::Unsigned32, Cond::Ult | Cond::Lt) => Some((x as u32) < (y as u32)),
            (Kind::Unsigned32, Cond::Uge | Cond::Ge) => Some((x as u32) >= (y as u32)),
            (Kind::Unsigned32, Cond::Le) => Some((x as u32) <= (y as u32)),
            (Kind::Unsigned32, Cond::Gt) => Some((x as u32) > (y as u32)),
            (Kind::Signed64, Cond::Lt) => Some(x < y),
            (Kind::Signed64, Cond::Ge) => Some(x >= y),
            (Kind::Signed64, Cond::Le) => Some(x <= y),
            (Kind::Signed64, Cond::Gt) => Some(x > y),
            (Kind::Unsigned64, Cond::Ult | Cond::Lt) => Some((x as u64) < (y as u64)),
            (Kind::Unsigned64, Cond::Uge | Cond::Ge) => Some((x as u64) >= (y as u64)),
            (Kind::Unsigned64, Cond::Le) => Some((x as u64) <= (y as u64)),
            (Kind::Unsigned64, Cond::Gt) => Some((x as u64) > (y as u64)),
            _ => None,
        }
    };
    if flags.same && flags.kind != Kind::Test {
        return test(0, 0);
    }
    // One side is `k`, and the other is known not to be.
    let differ = match (&flags.lhs, &flags.rhs) {
        (_, Some(r)) if r.len() == 1 && flags.lhs_ne.contains(&r[0]) => true,
        (Some(l), _) if l.len() == 1 && flags.rhs_ne.contains(&l[0]) => true,
        _ => false,
    };
    if differ {
        return match cond {
            Cond::Eq => Some(false),
            Cond::Ne => Some(true),
            _ => None,
        };
    }
    let (Some(lhs), Some(rhs)) = (&flags.lhs, &flags.rhs) else {
        return None;
    };
    let mut seen: Option<bool> = None;
    for &x in lhs {
        for &y in rhs.iter() {
            let t = test(x, y)?;
            if seen.is_some_and(|s| s != t) {
                return None;
            }
            seen = Some(t);
        }
    }
    seen
}

/// The value a test compared with a constant, and what each way out of
/// `cond` says about it: taken first.
fn edge_facts(cond: Cond, f: &Flags) -> Option<(VReg, Refine, Refine)> {
    if !matches!(f.kind, Kind::Signed32 | Kind::Unsigned32 | Kind::Test) {
        return None;
    }
    let single = |v: &Option<Values>| v.as_ref().filter(|v| v.len() == 1).map(|v| w32(v[0]));
    let (x, k) = match (single(&f.rhs), single(&f.lhs), f.rhs_reg) {
        (Some(k), _, _) => (f.lhs_reg, k),
        (None, Some(k), Some(r)) => (r, k),
        _ => return None,
    };
    match cond {
        Cond::Eq => Some((x, Refine::Is(k), Refine::Not(k))),
        Cond::Ne => Some((x, Refine::Not(k), Refine::Is(k))),
        _ => None,
    }
}

/// What `step` needs to know about the function.
struct Ctx<'a> {
    /// Frame slots nothing reaches but a plain `Load` or `Store` there.
    tracked: HashSet<i32>,
    /// Globals of one word that are not volatile.
    plain: &'a dyn Fn(&str) -> bool,
    /// Whether float arithmetic on known values is worked out.
    floats: bool,
}

/// The memory location a load reads or a store writes, when it is one
/// this pass follows: the vreg read or stored, and whether it is a load.
fn mem_loc(op: &IrOp, cx: &Ctx) -> Option<(Loc, VReg, bool)> {
    match op {
        IrOp::Load(d, 0, slot) if cx.tracked.contains(slot) => Some((Loc::Slot(*slot), *d, true)),
        IrOp::Store(v, 0, slot) if cx.tracked.contains(slot) => Some((Loc::Slot(*slot), *v, false)),
        IrOp::ReadGlobal(d, n) if (cx.plain)(n) => Some((Loc::Global(n.clone()), *d, true)),
        IrOp::StoreGlobal(v, n) if (cx.plain)(n) => Some((Loc::Global(n.clone()), *v, false)),
        _ => None,
    }
}

/// Whether `op` may write memory a global lives in, other than through
/// a location `mem_loc` names.
fn may_write_globals(op: &IrOp, cx: &Ctx) -> bool {
    match op {
        IrOp::Store(_, base, _) | IrOp::Store64(_, base, _) | IrOp::StoreSub(_, base, _, _) => *base != 0,
        IrOp::StoreGlobal(_, n) => !(cx.plain)(n),
        IrOp::Call(..)
        | IrOp::CallIndirect(..)
        | IrOp::CallStruct { .. }
        | IrOp::CallIndirectStruct { .. }
        | IrOp::WriteGlobal64(..)
        | IrOp::AsmOut(..)
        | IrOp::StackRestore(_)
        | IrOp::StackAlloc(..) => true,
        _ => false,
    }
}

/// The state after `op`.
fn step(st: &mut State, at: usize, op: &IrOp, cx: &Ctx) {
    let r = |v: &VReg| Loc::Reg(*v);
    let compare = |st: &mut State, kind: Kind, a: &VReg, b: Option<&VReg>| {
        let same = |x: &VReg, y: &VReg| x == y || st.same.get(&r(x)).is_some_and(|t| st.same.get(&r(y)) == Some(t));
        st.flags = Some(Flags {
            kind,
            lhs: st.get(r(a)).cloned(),
            rhs: match b {
                Some(b) => st.get(r(b)).cloned(),
                None => Some(vec![0]),
            },
            lhs_ne: st.ne_of(&r(a)),
            rhs_ne: b.map(|b| st.ne_of(&r(b))).unwrap_or_default(),
            same: b.is_some_and(|b| same(a, b)),
            lhs_reg: *a,
            rhs_reg: b.copied(),
        });
    };
    let result: Option<(VReg, Option<Values>)> = match op {
        IrOp::LoadImm(d, v) => Some((*d, one(w32(*v)))),
        IrOp::LoadImm64(d, v) => Some((*d, one(*v))),
        IrOp::Copy(d, s) | IrOp::Copy64(d, s) => Some((*d, st.get(r(s)).cloned())),
        IrOp::Add(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(w32(x.wrapping_add(y)))))),
        IrOp::Sub(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(w32(x.wrapping_sub(y)))))),
        IrOp::Mul(d, a, b) => {
            let zero = |v: &VReg| st.get(r(v)).is_some_and(|s| s == &[0]);
            if zero(a) || zero(b) {
                Some((*d, one(0)))
            } else {
                Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(w32(x.wrapping_mul(y))))))
            }
        }
        IrOp::BitAnd(d, a, b) => {
            let zero = |v: &VReg| st.get(r(v)).is_some_and(|s| s == &[0]);
            if zero(a) || zero(b) {
                Some((*d, one(0)))
            } else {
                Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(w32(x & y)))))
            }
        }
        IrOp::BitOr(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(w32(x | y))))),
        // A shift count means what the ASHIFT and LSHIFT it becomes make
        // of it; only the counts C defines are evaluated.
        IrOp::Shl(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, n| {
            (0..=31).contains(&n).then(|| w32(((x as u32) << n) as i64))
        }))),
        IrOp::Shr(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, n| {
            (-31..=0).contains(&n).then(|| ((x as i32) >> -n) as i64)
        }))),
        IrOp::Lshr(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, n| {
            (-31..=0).contains(&n).then(|| w32(((x as u32) >> -n) as i64))
        }))),
        IrOp::BitXor(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(w32(x ^ y))))),
        IrOp::Neg(d, a) => Some((*d, map1(st.get(r(a)), |x| w32(x.wrapping_neg())))),
        // A float add, subtract, multiply or divide of known values, as
        // constant_fold makes it: the complex locals promote_frame_slots
        // gives registers are set more than once, which constant_fold
        // cannot see through (cctest_complex_ops's t /= b two calls to
        // __fdiv).  SELCC_NO=ccp_floats: computed.
        IrOp::FAdd(d, a, b) | IrOp::FSub(d, a, b) | IrOp::FMul(d, a, b) | IrOp::FDiv(d, a, b) if cx.floats => {
            Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| {
                crate::ir_opt::fold_float_binary(op, x as u32, y as u32).map(|f| w32(i64::from(f)))
            })))
        }
        IrOp::BitNot(d, a) => Some((*d, map1(st.get(r(a)), |x| w32(!x)))),
        IrOp::Add64(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(x.wrapping_add(y))))),
        IrOp::Sub64(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(x.wrapping_sub(y))))),
        IrOp::BitAnd64(d, a, b) => {
            let zero = |v: &VReg| st.get(r(v)).is_some_and(|s| s == &[0]);
            if zero(a) || zero(b) {
                Some((*d, one(0)))
            } else {
                Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(x & y))))
            }
        }
        IrOp::BitOr64(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(x | y)))),
        IrOp::BitXor64(d, a, b) => Some((*d, map2(st.get(r(a)), st.get(r(b)), |x, y| Some(x ^ y)))),
        IrOp::Neg64(d, a) => Some((*d, map1(st.get(r(a)), i64::wrapping_neg))),
        IrOp::BitNot64(d, a) => Some((*d, map1(st.get(r(a)), |x| !x))),
        IrOp::SExtToLongLong(d, a) => Some((*d, map1(st.get(r(a)), w32))),
        IrOp::IntToLongLong(d, a) => Some((*d, map1(st.get(r(a)), |x| x as u32 as i64))),
        IrOp::LongLongToInt(d, a) => Some((*d, map1(st.get(r(a)), w32))),
        IrOp::CondMove(d, s, cond) => {
            let taken = st.flags.as_ref().and_then(|f| decide(*cond, f));
            let v = match taken {
                Some(true) => st.get(r(s)).cloned(),
                Some(false) => st.get(r(d)).cloned(),
                None => match (st.get(r(d)), st.get(r(s))) {
                    (Some(a), Some(b)) => {
                        let mut u: Values = a.iter().chain(b).copied().collect();
                        u.sort_unstable();
                        u.dedup();
                        Some(u)
                    }
                    _ => None,
                },
            };
            Some((*d, v))
        }
        _ => match mem_loc(op, cx) {
            Some((loc, d, true)) => Some((d, st.get_ref(&loc).cloned())),
            _ => None,
        },
    };
    match op {
        IrOp::Cmp(a, b) => return compare(st, Kind::Signed32, a, Some(b)),
        IrOp::UCmp(a, b) => return compare(st, Kind::Unsigned32, a, Some(b)),
        IrOp::Cmp64(a, b) => return compare(st, Kind::Signed64, a, Some(b)),
        IrOp::UCmp64(a, b) => return compare(st, Kind::Unsigned64, a, Some(b)),
        IrOp::Test(a) => return compare(st, Kind::Test, a, None),
        _ => {}
    }
    if may_write_globals(op, cx) {
        st.forget_globals();
    }
    if let Some((loc, v, false)) = mem_loc(op, cx) {
        let val = st.get(r(&v)).cloned();
        st.set(loc, val);
    }
    // A copy passes its value through the ALU and sets the flags; so does
    // everything that computes.  Only these leave them as they were.
    if !matches!(
        op,
        IrOp::LoadImm(..)
            | IrOp::LoadImm64(..)
            | IrOp::Load(..)
            | IrOp::Store(..)
            | IrOp::Label(_)
            | IrOp::Nop
            | IrOp::CondMove(..)
            | IrOp::BranchCond(..)
    ) {
        st.flags = None;
    }
    // Which locations share an unknown value.
    let mem = mem_loc(op, cx);
    let ident: Option<(VReg, Option<usize>)> = match (op, &mem) {
        (IrOp::Copy(d, s) | IrOp::Copy64(d, s), _) => Some((*d, st.same.get(&r(s)).copied())),
        (_, Some((loc, d, true))) => {
            let t = *st.same.entry(loc.clone()).or_insert(at);
            Some((*d, Some(t)))
        }
        _ => None,
    };
    let ne_from: Option<(VReg, Values)> = match (op, &mem) {
        (IrOp::Copy(d, s) | IrOp::Copy64(d, s), _) => Some((*d, st.ne_of(&r(s)))),
        (_, Some((loc, d, true))) => Some((*d, st.ne_of(loc))),
        _ => None,
    };
    if let Some((loc, v, false)) = mem {
        let t = *st.same.entry(r(&v)).or_insert(at);
        st.same.insert(loc.clone(), t);
        let ne = st.ne_of(&r(&v));
        st.set_ne(loc, ne);
    }
    for d in dest_vregs(op) {
        st.same.remove(&Loc::Reg(d));
        st.ne.remove(&Loc::Reg(d));
    }
    if let Some((d, ne)) = ne_from {
        st.set_ne(Loc::Reg(d), ne);
    }
    if let Some((d, Some(t))) = ident {
        st.same.insert(Loc::Reg(d), t);
    }
    match result {
        Some((d, v)) => {
            for other in dest_vregs(op) {
                if other != d {
                    st.set(Loc::Reg(other), None);
                }
            }
            st.set(Loc::Reg(d), v);
        }
        None => {
            for d in dest_vregs(op) {
                st.set(Loc::Reg(d), None);
            }
        }
    }
}

/// Frame slots nothing but plain `Load` and `Store` at the slot reach:
/// every slot of an object whose address is never taken.
fn tracked_slots(ops: &[IrOp], objects: &[(u32, u32)]) -> HashSet<i32> {
    let mut taken: HashSet<i32> = HashSet::default();
    for op in ops {
        match op {
            IrOp::FrameAddr(_, slot) => {
                taken.insert(*slot);
            }
            IrOp::Load64(_, 0, slot) | IrOp::Store64(_, 0, slot) => {
                taken.extend([*slot - 1, *slot, *slot + 1]);
            }
            _ => {}
        }
    }
    let mut tracked = HashSet::default();
    for &(lo, hi) in objects {
        let (lo, hi) = (lo as i32, hi as i32);
        if !(lo..=hi).any(|s| taken.contains(&s)) {
            tracked.extend(lo..=hi);
        }
    }
    // An address outside every object could reach any of them.
    if taken
        .iter()
        .any(|s| !objects.iter().any(|&(lo, hi)| (lo as i32..=hi as i32).contains(s)))
    {
        tracked.clear();
    }
    tracked
}

/// Rewrite `ops` with the branches, conditional moves and slot loads the
/// constants decide.  `objects` are the frame objects, first and last
/// slot.  Code a decided branch no longer reaches is left for
/// `remove_unreachable`.
pub fn propagate_constants(ops: &[IrOp], objects: &[(u32, u32)], plain: &dyn Fn(&str) -> bool) -> Vec<IrOp> {
    if crate::switches::off("ccp") {
        return ops.to_vec();
    }
    // The SIMD and DAG forms come later; this runs on the plain form and
    // hardware loops only.
    if ops.iter().any(|op| {
        matches!(
            op,
            IrOp::Simd(_)
                | IrOp::Dag(_)
                | IrOp::CondArith { .. }
                | IrOp::SetTwin(..)
                | IrOp::GetTwin(..)
        )
    }) {
        return ops.to_vec();
    }
    let cx = Ctx { tracked: tracked_slots(ops, objects), plain, floats: !crate::switches::off("ccp_floats") };

    // Blocks: a label starts one, and so does whatever follows a jump or a
    // return.
    let mut starts: Vec<usize> = vec![0];
    for (i, op) in ops.iter().enumerate() {
        match op {
            IrOp::Label(_) if i > 0 => starts.push(i),
            IrOp::Branch(_) | IrOp::JumpTable(..)
            | IrOp::BranchCond(..)
            | IrOp::Ret(_)
            | IrOp::RetStruct { .. }
            | IrOp::HardwareLoop { .. }
            | IrOp::HardwareLoopReg { .. } => starts.push(i + 1),
            _ => {}
        }
    }
    starts.sort_unstable();
    starts.dedup();
    starts.retain(|&s| s < ops.len());
    if starts.is_empty() {
        return ops.to_vec();
    }
    let block_of_start: HashMap<usize, usize> = starts.iter().enumerate().map(|(b, &s)| (s, b)).collect();
    let block_at_label: HashMap<Label, usize> = ops
        .iter()
        .enumerate()
        .filter_map(|(i, op)| match op {
            IrOp::Label(l) => block_of_start.get(&i).map(|&b| (*l, b)),
            _ => None,
        })
        .collect();
    let end = |b: usize| starts.get(b + 1).copied().unwrap_or(ops.len());

    // A hardware loop goes back to the top of its body from its end, an
    // edge no op spells.  Whether the end label marks the body's last op
    // or what follows it, the block it starts and every block leading
    // into that one may go back: extra edges cost precision, never truth.
    let mut back: HashMap<usize, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        let (IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. }) = op else {
            continue;
        };
        let (Some(&top), Some(&at_end)) = (block_of_start.get(&(i + 1)), block_at_label.get(end_label)) else {
            continue;
        };
        back.entry(at_end).or_default().push(top);
        for b in 0..starts.len() {
            let last = &ops[end(b) - 1];
            let falls = b + 1 == at_end
                && !matches!(last, IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_) | IrOp::RetStruct { .. });
            let jumps = last.targets().contains(end_label);
            if falls || jumps {
                back.entry(b).or_default().push(top);
            }
        }
    }

    // What leaves block `b` from state `st` at its last op.
    // What leaves block `b` from state `st` at its last op, and what each
    // edge learns about the value its test looked at.
    type Edge = (usize, Option<(VReg, Refine)>);
    let plain_successors = |b: usize, st: &State| -> Vec<Edge> {
        let last = end(b) - 1;
        let next = (b + 1 < starts.len()).then_some(b + 1);
        let to = |l: &Label| block_at_label.get(l).copied();
        match &ops[last] {
            IrOp::Ret(_) | IrOp::RetStruct { .. } => Vec::new(),
            IrOp::Branch(l) => to(l).map(|t| (t, None)).into_iter().collect(),
            IrOp::JumpTable(_, targets) => {
                let mut t: Vec<usize> = targets.iter().filter_map(to).collect();
                t.sort_unstable();
                t.dedup();
                t.into_iter().map(|t| (t, None)).collect()
            }
            IrOp::BranchCond(c, l) => {
                let learnt = st.flags.as_ref().and_then(|f| edge_facts(*c, f));
                let taken = to(l).map(|t| (t, learnt.map(|(x, yes, _)| (x, yes))));
                let fall = next.map(|t| (t, learnt.map(|(x, _, no)| (x, no))));
                match st.flags.as_ref().and_then(|f| decide(*c, f)) {
                    Some(true) => taken.into_iter().collect(),
                    Some(false) => fall.into_iter().collect(),
                    None => taken.into_iter().chain(fall).collect(),
                }
            }
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => {
                next.into_iter().chain(to(end_label)).map(|t| (t, None)).collect()
            }
            _ => next.map(|t| (t, None)).into_iter().collect(),
        }
    };
    let successors = |b: usize, st: &State| -> Vec<Edge> {
        let mut edges = plain_successors(b, st);
        edges.extend(back.get(&b).into_iter().flatten().map(|&t| (t, None)));
        edges
    };

    // Registers and tracked slots live into each block, over every edge a
    // branch could take.  A state carries only those into a block: a value
    // no later op reads decides nothing, and a function inlining has made
    // large held every register and slot it ever set in every block's
    // state, which cost time and memory as blocks times locations.  A
    // tracked slot is reached by plain loads and stores alone, so its
    // liveness is exact; globals stay, as a call may read them.
    let nb = starts.len();
    let static_succ: Vec<Vec<usize>> = (0..nb)
        .map(|b| {
            let last = end(b) - 1;
            let next = (b + 1 < nb).then_some(b + 1);
            let to = |l: &Label| block_at_label.get(l).copied();
            let mut succ: Vec<usize> = match &ops[last] {
                IrOp::Ret(_) | IrOp::RetStruct { .. } => Vec::new(),
                IrOp::Branch(l) => to(l).into_iter().collect(),
                IrOp::JumpTable(_, targets) => {
                    let mut t: Vec<usize> = targets.iter().filter_map(to).collect();
                    t.sort_unstable();
                    t.dedup();
                    t
                }
                IrOp::BranchCond(_, l) => to(l).into_iter().chain(next).collect(),
                IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => {
                    next.into_iter().chain(to(end_label)).collect()
                }
                _ => next.into_iter().collect(),
            };
            succ.extend(back.get(&b).into_iter().flatten().copied());
            succ
        })
        .collect();
    // Each block's sets as sorted numbers of locations, a few words a
    // block where a set of its own cost hundreds of bytes.
    let mut ids: HashMap<Loc, u32> = HashMap::default();
    let mut uses: Vec<Vec<u32>> = Vec::with_capacity(nb);
    let mut defs: Vec<Vec<u32>> = Vec::with_capacity(nb);
    let mut def_here: HashSet<u32> = HashSet::default();
    for b in 0..nb {
        let mut used = Vec::new();
        def_here.clear();
        for op in &ops[starts[b]..end(b)] {
            let mut id = |loc: Loc| {
                let n = ids.len() as u32;
                *ids.entry(loc).or_insert(n)
            };
            for v in crate::ir_opt::source_vregs(op) {
                let i = id(Loc::Reg(v));
                if !def_here.contains(&i) {
                    used.push(i);
                }
            }
            if let Some((loc @ Loc::Slot(_), _, is_load)) = mem_loc(op, &cx) {
                let i = id(loc);
                if !is_load {
                    def_here.insert(i);
                } else if !def_here.contains(&i) {
                    used.push(i);
                }
            }
            for d in dest_vregs(op) {
                def_here.insert(id(Loc::Reg(d)));
            }
        }
        used.sort_unstable();
        used.dedup();
        used.shrink_to_fit();
        let mut defined: Vec<u32> = def_here.iter().copied().collect();
        defined.sort_unstable();
        uses.push(used);
        defs.push(defined);
    }
    let mut live_in: Vec<Vec<u32>> = uses;
    let mut changed = true;
    while changed {
        changed = false;
        for b in (0..nb).rev() {
            for &s in &static_succ[b] {
                if s == b {
                    continue;
                }
                let add: Vec<u32> = live_in[s]
                    .iter()
                    .copied()
                    .filter(|v| defs[b].binary_search(v).is_err() && live_in[b].binary_search(v).is_err())
                    .collect();
                if !add.is_empty() {
                    live_in[b].extend(add);
                    live_in[b].sort_unstable();
                    changed = true;
                }
            }
        }
    }
    drop(defs);
    let keep_live = |st: &mut State, s: usize| {
        let live = |l: &Loc| {
            matches!(l, Loc::Global(_)) || ids.get(l).is_some_and(|i| live_in[s].binary_search(i).is_ok())
        };
        st.known.retain(|l, _| live(l));
        st.ne.retain(|l, _| live(l));
    };

    let mut entry: Vec<Option<Frozen>> = vec![None; starts.len()];
    entry[0] = Some(Frozen::default());
    let mut work: Vec<usize> = vec![0];
    let mut queued: Vec<bool> = vec![false; starts.len()];
    queued[0] = true;
    while let Some(b) = work.pop() {
        queued[b] = false;
        let mut st = entry[b].as_ref().map(Frozen::thaw).unwrap_or_default();
        st.flags = None;
        st.same.clear();
        for (i, op) in ops[starts[b]..end(b)].iter().enumerate() {
            step(&mut st, starts[b] + i, op, &cx);
        }
        for (s, learnt) in successors(b, &st) {
            let mut out = st.clone();
            if let Some((x, what)) = learnt {
                out.refine(x, what);
            }
            out.flags = None;
            out.same.clear();
            keep_live(&mut out, s);
            let changed = match &mut entry[s] {
                Some(e) => {
                    let mut met = e.thaw();
                    let changed = met.meet(&out);
                    if changed {
                        *e = met.freeze();
                    }
                    changed
                }
                slot @ None => {
                    *slot = Some(out.freeze());
                    true
                }
            };
            if changed && !queued[s] {
                queued[s] = true;
                work.push(s);
            }
        }
    }

    let flags_read = crate::loops::flags_live_out(ops);
    let results = !crate::switches::off("ccp_results");
    let mut out = Vec::with_capacity(ops.len());
    for (b, &start) in starts.iter().enumerate() {
        let Some(e) = &entry[b] else {
            out.extend_from_slice(&ops[start..end(b)]);
            continue;
        };
        let mut st = e.thaw();
        for (i, op) in ops[start..end(b)].iter().enumerate() {
            let decided = st.flags.as_ref();
            let new = match op {
                IrOp::BranchCond(c, l) => match decided.and_then(|f| decide(*c, f)) {
                    Some(true) => Some(IrOp::Branch(*l)),
                    Some(false) => None,
                    None => Some(op.clone()),
                },
                IrOp::CondMove(d, s, c) => match decided.and_then(|f| decide(*c, f)) {
                    Some(true) => Some(IrOp::Copy(*d, *s)),
                    Some(false) => None,
                    None => Some(op.clone()),
                },
                _ if mem_loc(op, &cx).is_some_and(|(_, _, load)| load) => {
                    let (loc, d, _) = mem_loc(op, &cx).expect("matched above");
                    match st.get_ref(&loc) {
                        Some(v) if v.len() == 1 => Some(IrOp::LoadImm(d, v[0])),
                        _ => Some(op.clone()),
                    }
                }
                // A float result known, where nothing reads the flags it
                // sets, is loaded.
                IrOp::FAdd(d, a, b) | IrOp::FSub(d, a, b) | IrOp::FMul(d, a, b) | IrOp::FDiv(d, a, b)
                    if cx.floats && !flags_read[start + i] =>
                {
                    let known = |v: &VReg| st.get(Loc::Reg(*v)).filter(|s| s.len() == 1).map(|s| s[0] as u32);
                    match known(a).zip(known(b)).and_then(|(x, y)| crate::ir_opt::fold_float_binary(op, x, y)) {
                        Some(f) => Some(IrOp::LoadImm(*d, w32(i64::from(f)))),
                        None => Some(op.clone()),
                    }
                }
                _ => Some(op.clone()),
            };
            step(&mut st, start + i, op, &cx);
            // An integer result the values decide, where nothing reads
            // the flags its op sets, is loaded: a comparison's 0 or 1
            // shifted out leaves one value no constant_fold can see
            // (cctest_csmith_552473f8's safe shift of `(x != 76) >> 2`,
            // known only while its slot was not forwarded to a register).
            // SELCC_NO=ccp_results: computed.
            let new = match (new, known_result(op, &st)) {
                (Some(n), Some(k)) if n == *op && !flags_read[start + i] && results => Some(k),
                (n, _) => n,
            };
            if let Some(new) = new {
                out.push(new);
            }
        }
    }
    // A compare whose branch was decided is read by nothing now.
    let live = crate::loops::flags_live_out(&out);
    let mut i = 0;
    out.retain(|op| {
        let unread = !live[i]
            && matches!(
                op,
                IrOp::Cmp(..)
                    | IrOp::UCmp(..)
                    | IrOp::Cmp64(..)
                    | IrOp::UCmp64(..)
                    | IrOp::Test(_)
                    | IrOp::FCmp(..)
                    | IrOp::DCmp(..)
            );
        i += 1;
        !unread
    });
    out
}

#[cfg(test)]
mod tests {
    use super::*;

    fn call(d: VReg, name: &str, args: Vec<VReg>) -> IrOp {
        IrOp::Call(d, name.into(), args)
    }

    #[test]
    fn a_float_quotient_of_known_values_set_twice_is_loaded() {
        // t = 6.0f; if (c) t = 6.0f; return t / 2.0f;  t set twice.
        let six = 6.0f32.to_bits() as i64;
        let ops = vec![
            IrOp::LoadImm(1, six),
            call(2, "f", vec![]),
            IrOp::Test(2),
            IrOp::BranchCond(Cond::Eq, 0),
            IrOp::LoadImm(1, six),
            IrOp::Label(0),
            IrOp::LoadImm(3, 2.0f32.to_bits() as i64),
            IrOp::FDiv(4, 1, 3),
            IrOp::Ret(Some(4)),
        ];
        let out = propagate_constants(&ops, &[], &|_| true);
        assert!(out.contains(&IrOp::LoadImm(4, 3.0f32.to_bits() as i64)), "{out:?}");
        assert!(!out.iter().any(|op| matches!(op, IrOp::FDiv(..))), "{out:?}");
    }

    /// Only what fold_float_binary gives the part's bits for: a denormal
    /// operand (the part flushes it), a result past FLT_MAX, a NaN made
    /// from infinities and a quotient by zero stay computed.
    #[test]
    fn a_float_the_part_may_give_other_bits_stays() {
        let f = |x: f32| x.to_bits() as i64;
        let cases = [
            IrOp::FMul(3, 1, 2),
            IrOp::FAdd(3, 1, 2),
            IrOp::FSub(3, 1, 2),
            IrOp::FDiv(3, 1, 2),
        ];
        let pairs = [
            (f(1e-40), f(2.0)),
            (f(f32::MAX), f(4.0)),
            (f(f32::INFINITY), f(f32::INFINITY)),
            (f(1.0), f(0.0)),
            (f(f32::NAN), f(1.0)),
        ];
        for op in &cases {
            for &(a, b) in &pairs {
                let ops = vec![IrOp::LoadImm(1, a), IrOp::LoadImm(2, b), op.clone(), IrOp::Ret(Some(3))];
                let out = propagate_constants(&ops, &[], &|_| true);
                let folded = matches!(fold_float(op, a as u32, b as u32), Some(_));
                assert_eq!(out.contains(op), !folded, "{op:?} {a:#x} {b:#x}: {out:?}");
            }
        }
        // FLT_MAX * 4 overflows, 1e-40 is denormal, inf - inf is NaN, 1 / 0:
        // none folds.
        for &(a, b) in &pairs {
            let ops = vec![IrOp::LoadImm(1, a), IrOp::LoadImm(2, b), IrOp::FMul(3, 1, 2), IrOp::Ret(Some(3))];
            assert!(propagate_constants(&ops, &[], &|_| true).contains(&IrOp::FMul(3, 1, 2)) || (a, b) == (f(1.0), f(0.0)));
        }
    }

    fn fold_float(op: &IrOp, a: u32, b: u32) -> Option<u32> {
        crate::ir_opt::fold_float_binary(op, a, b)
    }

    #[test]
    fn a_float_result_whose_flags_are_read_stays() {
        let ops = vec![
            IrOp::LoadImm(1, 6.0f32.to_bits() as i64),
            IrOp::FAdd(2, 1, 1),
            IrOp::CondMove(2, 1, Cond::Eq),
            IrOp::Ret(Some(2)),
        ];
        let out = propagate_constants(&ops, &[], &|_| true);
        assert!(out.iter().any(|op| matches!(op, IrOp::FAdd(..))), "{out:?}");
    }

    #[test]
    fn a_result_the_values_decide_is_loaded() {
        // ((f() != 76) >> 2): 0 or 1 shifted out is 0, a register set
        // by a compute no constant_fold can see through.
        let ops = vec![
            call(1, "f", vec![]),
            IrOp::LoadImm(2, 76),
            IrOp::Cmp(1, 2),
            IrOp::LoadImm(3, 0),
            IrOp::LoadImm(4, 1),
            IrOp::CondMove(3, 4, Cond::Ne),
            IrOp::LoadImm(5, -2),
            IrOp::Shr(6, 3, 5),
            IrOp::Ret(Some(6)),
        ];
        let out = propagate_constants(&ops, &[], &|_| true);
        assert!(out.contains(&IrOp::LoadImm(6, 0)), "{out:?}");
        assert!(out.contains(&IrOp::CondMove(3, 4, Cond::Ne)), "{out:?}");
    }

    #[test]
    fn a_result_whose_flags_are_read_stays() {
        let ops = vec![
            call(1, "f", vec![]),
            IrOp::LoadImm(2, 0),
            IrOp::LoadImm(3, 0),
            IrOp::BitOr(4, 2, 3),
            IrOp::CondMove(4, 1, Cond::Eq),
            IrOp::Ret(Some(4)),
        ];
        let out = propagate_constants(&ops, &[], &|_| true);
        assert!(out.contains(&IrOp::BitOr(4, 2, 3)), "{out:?}");
    }

    #[test]
    fn zero_and_anything_decides_the_test() {
        // if (0 & f(p)) { g(1); return 1; } return 2;
        let ops = vec![
            call(1, "f", vec![0]),
            IrOp::LoadImm(2, 0),
            IrOp::BitAnd(3, 2, 1),
            IrOp::Test(3),
            IrOp::BranchCond(Cond::Eq, 0),
            call(4, "g", vec![]),
            IrOp::Ret(None),
            IrOp::Label(0),
            IrOp::Ret(None),
        ];
        let out = crate::ir_opt::remove_unreachable(&propagate_constants(&ops, &[], &|_| true));
        assert!(!out.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "g")), "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "f")), "{out:?}");
    }

    #[test]
    fn a_compare_result_is_zero_or_one() {
        // if (C == (D != f())) g();  with C neither 0 nor 1
        let ops = vec![
            IrOp::LoadImm64(1, 0x1187_358B_B86A_017D),
            IrOp::LoadImm64(3, 5),
            call(10, "f", vec![]),
            IrOp::SExtToLongLong(5, 10),
            IrOp::LoadImm(12, 0),
            IrOp::LoadImm(13, 1),
            IrOp::Cmp64(3, 5),
            IrOp::BranchCond(Cond::Ne, 1),
            IrOp::Copy(11, 12),
            IrOp::Branch(2),
            IrOp::Label(1),
            IrOp::Copy(11, 13),
            IrOp::Label(2),
            IrOp::SExtToLongLong(7, 11),
            IrOp::Cmp64(1, 7),
            IrOp::BranchCond(Cond::Ne, 0),
            call(18, "g", vec![]),
            IrOp::Label(0),
            IrOp::Ret(None),
        ];
        let out = crate::ir_opt::remove_unreachable(&propagate_constants(&ops, &[], &|_| true));
        assert!(!out.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "g")), "{out:?}");
    }

    #[test]
    fn a_value_changed_in_a_loop_decides_nothing() {
        // i = 0; top: if (i == 3) goto out; g(); i = i + 1; goto top; out:
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Store(1, 0, 4),
            IrOp::Label(0),
            IrOp::Load(2, 0, 4),
            IrOp::LoadImm(3, 3),
            IrOp::Cmp(2, 3),
            IrOp::BranchCond(Cond::Eq, 1),
            call(5, "g", vec![]),
            IrOp::Load(6, 0, 4),
            IrOp::LoadImm(7, 1),
            IrOp::Add(8, 6, 7),
            IrOp::Store(8, 0, 4),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];
        let out = crate::ir_opt::remove_unreachable(&propagate_constants(&ops, &[(4, 4)], &|_| true));
        assert!(out.iter().any(|op| matches!(op, IrOp::BranchCond(Cond::Eq, 1))), "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::Ret(None))), "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "g")), "{out:?}");
    }

    #[test]
    fn inside_if_p_p_is_not_zero() {
        // p in slot 4.  if (p) { if (p) f(); else g(); }
        let ops = vec![
            IrOp::Store(0, 0, 4),
            IrOp::Load(1, 0, 4),
            IrOp::Test(1),
            IrOp::BranchCond(Cond::Eq, 0),
            call(2, "h", vec![]),
            IrOp::Load(3, 0, 4),
            IrOp::Test(3),
            IrOp::BranchCond(Cond::Eq, 1),
            call(5, "f", vec![]),
            IrOp::Branch(0),
            IrOp::Label(1),
            call(6, "g", vec![]),
            IrOp::Label(0),
            IrOp::Ret(None),
        ];
        let out = crate::ir_opt::remove_unreachable(&propagate_constants(&ops, &[(4, 4)], &|_| true));
        assert!(!out.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "g")), "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "f")), "{out:?}");
    }

    #[test]
    fn an_unsigned_compare_orders_unsigned() {
        // 0xFFFFFFFF is not below 5 unsigned.
        let ops = vec![
            IrOp::LoadImm(1, -1),
            IrOp::LoadImm(2, 5),
            IrOp::UCmp(1, 2),
            IrOp::BranchCond(Cond::Lt, 7),
            IrOp::Ret(Some(2)),
            IrOp::Label(7),
            IrOp::Ret(Some(1)),
        ];
        let out = crate::ir_opt::remove_unreachable(&propagate_constants(&ops, &[], &|_| true));
        assert_eq!(out.last(), Some(&IrOp::Ret(Some(2))), "{out:?}");
        assert!(!out.contains(&IrOp::Ret(Some(1))), "{out:?}");
    }

    #[test]
    fn a_hardware_loop_carries_its_values_round() {
        // s = 0; do 4 times { if (s == 3) g(); s = s + 1; }
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Store(1, 0, 4),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Load(2, 0, 4),
            IrOp::LoadImm(3, 3),
            IrOp::Cmp(2, 3),
            IrOp::BranchCond(Cond::Ne, 1),
            call(5, "g", vec![]),
            IrOp::Label(1),
            IrOp::Load(6, 0, 4),
            IrOp::LoadImm(7, 1),
            IrOp::Add(8, 6, 7),
            IrOp::Store(8, 0, 4),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let out = crate::ir_opt::remove_unreachable(&propagate_constants(&ops, &[(4, 4)], &|_| true));
        assert!(out.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "g")), "{out:?}");
    }

    #[test]
    fn a_slot_whose_address_is_taken_is_not_tracked() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Store(1, 0, 4),
            IrOp::FrameAddr(2, 4),
            call(3, "h", vec![2]),
            IrOp::Load(4, 0, 4),
            IrOp::Test(4),
            IrOp::BranchCond(Cond::Eq, 0),
            call(5, "g", vec![]),
            IrOp::Label(0),
            IrOp::Ret(None),
        ];
        let out = propagate_constants(&ops, &[(4, 4)], &|_| true);
        assert_eq!(out, ops);
    }
}
