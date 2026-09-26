// SPDX-License-Identifier: GPL-3.0
// loops.rs --- Loop optimisation on the vreg IR
// Copyright (c) 2026 Jakob Kastelic

//! Loop passes for IR whose scalar locals are vregs
//! (`ir_opt::promote_frame_slots`):
//!
//! * `hoist_invariants` moves constants and computations of them out of
//!   loops;
//! * `counted_loops` turns a loop that counts an induction variable to a
//!   bound into a hardware loop, `LCNTR = n, DO ... UNTIL LCE`;
//! * `remove_dead` deletes pure operations nothing observable depends on,
//!   cycles included -- an induction variable the hardware loop replaced
//!   feeds only its own update;
//! * `forward_copies` reads a copy's source in place of the copy;
//! * `drop_empty_loops` deletes the hardware loops that leaves empty.

use std::collections::{HashMap, HashSet};

use crate::ir::{Cond, IrOp, Label, VReg};
use crate::ir_opt::{dest_vregs, fresh_vreg, op_writes_flags, source_vregs};

/// An operation that only computes its destination from its operands:
/// no memory, no flags consumer, no call.  Division is a runtime call.
fn is_pure(op: &IrOp) -> bool {
    matches!(
        op,
        IrOp::LoadImm(..)
            | IrOp::LoadGlobal(..)
            | IrOp::LoadString(..)
            | IrOp::LoadWideString(..)
            | IrOp::Copy(..)
            | IrOp::Add(..)
            | IrOp::Sub(..)
            | IrOp::Mul(..)
            | IrOp::MulUH(..)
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
            | IrOp::BitFieldExtract { .. }
            | IrOp::BitFieldDeposit { .. }
            | IrOp::FrameAddr(..)
    )
}

fn label_positions(ops: &[IrOp]) -> HashMap<Label, usize> {
    ops.iter()
        .enumerate()
        .filter_map(|(i, op)| match op {
            IrOp::Label(l) => Some((*l, i)),
            _ => None,
        })
        .collect()
}

/// The operations control can go to from each one.
fn successors(ops: &[IrOp]) -> Vec<Vec<usize>> {
    let n = ops.len();
    let labels = label_positions(ops);
    let mut succ: Vec<Vec<usize>> = vec![Vec::new(); n];
    for (i, op) in ops.iter().enumerate() {
        let falls = !matches!(op, IrOp::Branch(_) | IrOp::Ret(_) | IrOp::RetStruct { .. });
        if falls && i + 1 < n {
            succ[i].push(i + 1);
        }
        if let IrOp::Branch(l) | IrOp::BranchCond(_, l) = op {
            if let Some(&t) = labels.get(l) {
                succ[i].push(t);
            }
        }
    }
    // A hardware loop runs its body again from the top.
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
            if let Some(&e) = labels.get(end_label) {
                if e > i + 1 {
                    succ[e - 1].push(i + 1);
                }
            }
        }
    }
    succ
}

/// Whether the flags are still to be read after each operation: a
/// flag-writing operation placed there would change what a later
/// conditional sees.
pub fn flags_live_out(ops: &[IrOp]) -> Vec<bool> {
    let n = ops.len();
    let reads = |op: &IrOp| matches!(op, IrOp::BranchCond(..) | IrOp::CondMove(..));
    let succ = successors(ops);
    let mut need_in = vec![false; n];
    let mut need_out = vec![false; n];
    let mut changed = true;
    while changed {
        changed = false;
        for i in (0..n).rev() {
            let out = succ[i].iter().any(|&s| need_in[s]);
            let inn = reads(&ops[i]) || (!op_writes_flags(&ops[i]) && out);
            if out != need_out[i] || inn != need_in[i] {
                need_out[i] = out;
                need_in[i] = inn;
                changed = true;
            }
        }
    }
    need_out
}

/// Number of definitions of each vreg in the whole function.
fn def_counts(ops: &[IrOp]) -> HashMap<VReg, usize> {
    let mut m = HashMap::new();
    for op in ops {
        for d in dest_vregs(op) {
            *m.entry(d).or_insert(0) += 1;
        }
    }
    m
}

/// A loop in the linear IR: `Label(top)` at `top`, the back edge
/// `Branch(top)` at `back`, the exit label right after it.
#[derive(Debug, Clone, Copy)]
struct Loop {
    top: usize,
    back: usize,
    exit_label: Label,
}

/// Innermost loops of the plain shape lowering gives `for` and `while`,
/// with nothing entering the body from outside and nothing but the top
/// test leaving it.
fn find_loops(ops: &[IrOp]) -> Vec<Loop> {
    let labels = label_positions(ops);
    let mut out = Vec::new();
    for (back, op) in ops.iter().enumerate() {
        let IrOp::Branch(t) = op else { continue };
        let Some(&top) = labels.get(t) else { continue };
        if top >= back {
            continue;
        }
        let Some(IrOp::Label(exit_label)) = ops.get(back + 1) else {
            continue;
        };
        let body = &ops[top + 1..back];
        // Innermost: no other back edge and no hardware loop inside.
        let inner_labels: HashSet<Label> = body
            .iter()
            .filter_map(|o| if let IrOp::Label(l) = o { Some(*l) } else { None })
            .collect();
        let nested = body.iter().enumerate().any(|(k, o)| match o {
            IrOp::Branch(l) | IrOp::BranchCond(_, l) => labels
                .get(l)
                .is_some_and(|&p| p > top && p <= top + 1 + k),
            IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. } => true,
            _ => false,
        });
        if nested {
            continue;
        }
        // Nothing outside may jump into the body, nor to the top past
        // what goes before it: the preheader.
        let entered = ops.iter().enumerate().any(|(i, o)| {
            (i <= top || i > back)
                && matches!(o, IrOp::Branch(l) | IrOp::BranchCond(_, l)
                            if inner_labels.contains(l) || (*l == *t && i != back))
        });
        if entered {
            continue;
        }
        out.push(Loop {
            top,
            back,
            exit_label: *exit_label,
        });
    }
    out
}

/// Move loop-invariant pure operations to just before each loop.
pub fn hoist_invariants(ops: &[IrOp]) -> Vec<IrOp> {
    let mut ops = ops.to_vec();
    loop {
        let defs = def_counts(&ops);
        let mut moved = false;
        for lp in find_loops(&ops) {
            // A compare right before the loop would lose its consumer's
            // flags to anything placed after it.
            if lp.top > 0
                && matches!(
                    ops[lp.top - 1],
                    IrOp::Cmp(..) | IrOp::UCmp(..) | IrOp::FCmp(..) | IrOp::Cmp64(..) | IrOp::UCmp64(..)
                )
            {
                continue;
            }
            let body: Vec<usize> = (lp.top + 1..lp.back).collect();
            let defined_in: HashSet<VReg> = body.iter().flat_map(|&i| dest_vregs(&ops[i])).collect();
            let mut hoist: Vec<usize> = Vec::new();
            let mut hoisted: HashSet<VReg> = HashSet::new();
            for &i in &body {
                let op = &ops[i];
                if !is_pure(op) {
                    continue;
                }
                let ds = dest_vregs(op);
                if ds.len() != 1 || defs.get(&ds[0]) != Some(&1) {
                    continue;
                }
                let invariant = source_vregs(op)
                    .iter()
                    .all(|s| !defined_in.contains(s) || hoisted.contains(s));
                if invariant {
                    hoist.push(i);
                    hoisted.insert(ds[0]);
                }
            }
            if hoist.is_empty() {
                continue;
            }
            let set: HashSet<usize> = hoist.iter().copied().collect();
            let mut out = Vec::with_capacity(ops.len());
            out.extend_from_slice(&ops[..lp.top]);
            for &i in &hoist {
                out.push(ops[i].clone());
            }
            for (i, op) in ops.iter().enumerate().skip(lp.top) {
                if !set.contains(&i) {
                    out.push(op.clone());
                }
            }
            ops = out;
            moved = true;
            break;
        }
        if !moved {
            return ops;
        }
    }
}

/// How a vreg's value at the loop test relates to the loop's counter.
struct Induction {
    /// The counter: one definition in the loop, `k = k' + step` where
    /// `k'` is a copy of `k` taken before it.
    k: VReg,
    step: i64,
    /// Index of the counter's update.
    update: usize,
}

/// The constant a vreg holds, when its only definition is a `LoadImm`.
fn constant(ops: &[IrOp], defs: &HashMap<VReg, usize>, v: VReg) -> Option<i64> {
    if defs.get(&v) != Some(&1) {
        return None;
    }
    ops.iter().find_map(|op| match op {
        IrOp::LoadImm(d, k) if *d == v => Some(*k),
        _ => None,
    })
}

/// The vreg `v` is a copy of at `at`, following copies back within the
/// loop body: the last definition of `v` before `at` in `lo..at`.
fn copy_source(ops: &[IrOp], lo: usize, at: usize, v: VReg) -> Option<(VReg, usize)> {
    let def = (lo..at).rev().find(|&i| dest_vregs(&ops[i]).contains(&v))?;
    match ops[def] {
        IrOp::Copy(_, s) => Some((s, def)),
        _ => None,
    }
}

/// Recognise `k` as a counter updated once in the loop body.
fn induction(ops: &[IrOp], lp: &Loop, defs: &HashMap<VReg, usize>, k: VReg) -> Option<Induction> {
    let body = lp.top + 1..lp.back;
    let updates: Vec<usize> = body.clone().filter(|&i| dest_vregs(&ops[i]).contains(&k)).collect();
    if updates.len() != 1 {
        return None;
    }
    let update = updates[0];
    let IrOp::Copy(_, t) = ops[update] else { return None };
    let tdef = (lp.top + 1..update).rev().find(|&i| dest_vregs(&ops[i]).contains(&t))?;
    let (a, b, sub) = match ops[tdef] {
        IrOp::Add(_, a, b) => (a, b, false),
        IrOp::Sub(_, a, b) => (a, b, true),
        _ => return None,
    };
    // One operand is `k` read in this iteration before the update, the
    // other a constant.
    let is_k = |v: VReg| -> bool {
        v == k || matches!(copy_source(ops, lp.top + 1, tdef, v), Some((s, _)) if s == k)
    };
    let (step, from_k) = if is_k(a) {
        (constant(ops, defs, b)?, true)
    } else if !sub && is_k(b) {
        (constant(ops, defs, a)?, true)
    } else {
        (0, false)
    };
    if !from_k {
        return None;
    }
    Some(Induction {
        k,
        step: if sub { -step } else { step },
        update,
    })
}

/// Turn counted loops into hardware loops.
pub fn counted_loops(ops: &[IrOp]) -> Vec<IrOp> {
    let mut ops = ops.to_vec();
    let mut next_label: Label = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::Label(l) | IrOp::Branch(l) | IrOp::BranchCond(_, l) => Some(*l),
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => Some(*end_label),
            _ => None,
        })
        .max()
        .map_or(0, |l| l + 1);
    loop {
        let defs = def_counts(&ops);
        let mut changed = false;
        for lp in find_loops(&ops) {
            if let Some(new) = convert(&ops, &lp, &defs, &mut next_label) {
                ops = new;
                changed = true;
                break;
            }
        }
        if !changed {
            return ops;
        }
    }
}

fn convert(ops: &[IrOp], lp: &Loop, defs: &HashMap<VReg, usize>, next_label: &mut Label) -> Option<Vec<IrOp>> {
    let body = lp.top + 1..lp.back;
    // The test: `Cmp/UCmp(x, y); BranchCond(c, exit)`, with only pure
    // operations before it.
    let bc = body
        .clone()
        .find(|&i| matches!(ops[i], IrOp::BranchCond(_, l) if l == lp.exit_label))?;
    if bc < lp.top + 2 {
        return None;
    }
    let (x, y, unsigned) = match ops[bc - 1] {
        IrOp::Cmp(x, y) => (x, y, false),
        IrOp::UCmp(x, y) => (x, y, true),
        _ => return None,
    };
    let IrOp::BranchCond(cond, _) = ops[bc] else { return None };
    if !(lp.top + 1..bc - 1).all(|i| is_pure(&ops[i])) {
        return None;
    }
    // Nothing in the body leaves it, calls out or returns.
    let inner: HashSet<Label> = body
        .clone()
        .filter_map(|i| if let IrOp::Label(l) = ops[i] { Some(l) } else { None })
        .collect();
    for i in body.clone() {
        if i == bc {
            continue;
        }
        match &ops[i] {
            IrOp::Branch(l) | IrOp::BranchCond(_, l) if !inner.contains(l) => return None,
            IrOp::Call(..)
            | IrOp::CallIndirect(..)
            | IrOp::CallStruct { .. }
            | IrOp::CallIndirectStruct { .. }
            | IrOp::Div(..)
            | IrOp::UDiv(..)
            | IrOp::Mod(..)
            | IrOp::UMod(..)
            | IrOp::FDiv(..)
            | IrOp::Mul64(..)
            | IrOp::Div64(..)
            | IrOp::UDiv64(..)
            | IrOp::Mod64(..)
            | IrOp::UMod64(..)
            | IrOp::Ret(..)
            | IrOp::RetStruct { .. }
            | IrOp::StackAlloc(..)
            | IrOp::StackRestore(..)
            | IrOp::StackSave(..) => return None,
            _ => {}
        }
    }
    // Which side is the counter, which the bound.
    let resolve = |v: VReg| -> (VReg, Option<usize>) {
        match copy_source(ops, lp.top + 1, bc - 1, v) {
            Some((s, at)) => (s, Some(at)),
            None => (v, None),
        }
    };
    let defined_in: HashSet<VReg> = body.clone().flat_map(|i| dest_vregs(&ops[i])).collect();
    let invariant = |v: VReg| !defined_in.contains(&v) || constant(ops, defs, v).is_some();
    let (xk, xat) = resolve(x);
    let (yk, yat) = resolve(y);
    let (ind, read_at, bound, swapped) = if let Some(ind) = induction(ops, lp, defs, xk) {
        let b = if invariant(y) { y } else if invariant(yk) { yk } else { return None };
        (ind, xat, b, false)
    } else if let Some(ind) = induction(ops, lp, defs, yk) {
        let b = if invariant(x) { x } else if invariant(xk) { xk } else { return None };
        (ind, yat, b, true)
    } else {
        return None;
    };
    // The test reads the counter as it was at the top of the iteration
    // (0) or after this iteration's update (1).
    let after = match read_at {
        Some(at) => at > ind.update,
        None => return None,
    };
    // The exit condition with the counter on the left.
    let cond = if swapped {
        match cond {
            Cond::Lt => Cond::Gt,
            Cond::Gt => Cond::Lt,
            Cond::Le => Cond::Ge,
            Cond::Ge => Cond::Le,
            c => c,
        }
    } else {
        cond
    };
    #[derive(PartialEq)]
    enum Count {
        /// Iterations while the counter is below the bound: bound - start.
        UpTo,
        /// Iterations until the counter meets the bound, stepping down:
        /// start - bound.
        DownTo,
        /// Until the counter equals the bound, stepping up.
        UpToEq,
    }
    let shape = match (cond, ind.step) {
        (Cond::Ge, 1) => Count::UpTo,
        (Cond::Eq, 1) => Count::UpToEq,
        (Cond::Eq, -1) => Count::DownTo,
        (Cond::Le, -1) => Count::DownTo,
        _ => return None,
    };

    // The start value the test sees in the first iteration.
    let mut next = fresh_vreg(ops);
    let mut fresh = || {
        let v = next;
        next += 1;
        v
    };
    let mut pre: Vec<IrOp> = Vec::new();
    // The count reads a copy of the counter taken here, so the counter's
    // own updates in the body feed nothing but themselves once it has no
    // other reader, and `remove_dead` can see that.
    let k0 = fresh();
    pre.push(IrOp::Copy(k0, ind.k));
    let start = if after {
        let s = fresh();
        let c = fresh();
        pre.push(IrOp::LoadImm(c, ind.step));
        pre.push(IrOp::Add(s, k0, c));
        s
    } else {
        k0
    };
    let count = fresh();
    let skip = *next_label;
    let end = *next_label + 1;
    *next_label += 2;
    match shape {
        Count::UpTo => {
            // Nothing to do unless start < bound.
            pre.push(IrOp::Sub(count, bound, start));
            pre.push(if unsigned { IrOp::UCmp(start, bound) } else { IrOp::Cmp(start, bound) });
            pre.push(IrOp::BranchCond(Cond::Ge, skip));
        }
        Count::UpToEq => {
            let zero = fresh();
            pre.push(IrOp::Sub(count, bound, start));
            pre.push(IrOp::LoadImm(zero, 0));
            pre.push(IrOp::Cmp(count, zero));
            pre.push(IrOp::BranchCond(Cond::Eq, skip));
        }
        Count::DownTo => {
            pre.push(IrOp::Sub(count, start, bound));
            if cond == Cond::Eq {
                let zero = fresh();
                pre.push(IrOp::LoadImm(zero, 0));
                pre.push(IrOp::Cmp(count, zero));
                pre.push(IrOp::BranchCond(Cond::Eq, skip));
            } else {
                pre.push(if unsigned { IrOp::UCmp(start, bound) } else { IrOp::Cmp(start, bound) });
                pre.push(IrOp::BranchCond(Cond::Le, skip));
            }
        }
    }
    pre.push(IrOp::HardwareLoopReg { count, end_label: end });

    // The operations before the test run once more on the way out, as
    // the final failing test did.
    let header: Vec<IrOp> = ops[lp.top + 1..bc - 1].to_vec();
    let rest: Vec<IrOp> = ops[bc + 1..lp.back].to_vec();
    let mut out = Vec::with_capacity(ops.len() + pre.len() + header.len() + 4);
    out.extend_from_slice(&ops[..lp.top]);
    out.extend(pre);
    out.extend(header.iter().cloned());
    out.extend(rest);
    // A label as the last thing in the body would land after the DO's
    // last instruction, outside the loop.
    let mut tail = out.len();
    while tail > 0 && matches!(out[tail - 1], IrOp::Label(_) | IrOp::KeepAlive(_)) {
        tail -= 1;
    }
    if tail != out.len() || matches!(out.last(), Some(IrOp::HardwareLoopReg { .. })) {
        out.push(IrOp::Nop);
    }
    out.push(IrOp::Label(end));
    out.push(IrOp::Label(skip));
    out.extend(header);
    out.push(IrOp::Label(lp.exit_label));
    out.extend_from_slice(&ops[lp.back + 2..]);
    Some(out)
}

/// Delete pure operations whose results reach nothing observable.  A
/// value feeding only its own update, as a counter replaced by a
/// hardware loop does, goes too.  Liveness follows definitions, not
/// names: the counter's copy taken for the loop count keeps the
/// definition before the loop, not the updates inside it.
pub fn remove_dead(ops: &[IrOp]) -> Vec<IrOp> {
    let n = ops.len();
    // Definition sites, numbered.
    let mut sites: Vec<(usize, VReg)> = Vec::new();
    let mut site_of: HashMap<(usize, VReg), usize> = HashMap::new();
    let mut sites_of_vreg: HashMap<VReg, Vec<usize>> = HashMap::new();
    for (i, op) in ops.iter().enumerate() {
        for d in dest_vregs(op) {
            site_of.insert((i, d), sites.len());
            sites_of_vreg.entry(d).or_default().push(sites.len());
            sites.push((i, d));
        }
    }
    let words = sites.len().div_ceil(64);
    let succ = successors(ops);
    let mut preds: Vec<Vec<usize>> = vec![Vec::new(); n];
    for (i, ss) in succ.iter().enumerate() {
        for &t in ss {
            preds[t].push(i);
        }
    }
    // Reaching definitions: IN[i] is the union of OUT over predecessors.
    let mut out_sets = vec![vec![0u64; words]; n];
    let transfer = |i: usize, inp: &[u64]| -> Vec<u64> {
        let mut o = inp.to_vec();
        for d in dest_vregs(&ops[i]) {
            // A conditional move may leave the old value in place.
            if !matches!(ops[i], IrOp::CondMove(..)) {
                for &k in &sites_of_vreg[&d] {
                    o[k / 64] &= !(1u64 << (k % 64));
                }
            }
            let k = site_of[&(i, d)];
            o[k / 64] |= 1u64 << (k % 64);
        }
        o
    };
    let in_of = |i: usize, out_sets: &Vec<Vec<u64>>| -> Vec<u64> {
        let mut v = vec![0u64; words];
        for &p in &preds[i] {
            for (a, b) in v.iter_mut().zip(&out_sets[p]) {
                *a |= *b;
            }
        }
        v
    };
    let mut changed = true;
    while changed {
        changed = false;
        for i in 0..n {
            let o = transfer(i, &in_of(i, &out_sets));
            if o != out_sets[i] {
                out_sets[i] = o;
                changed = true;
            }
        }
    }
    let mut live: Vec<bool> = ops.iter().map(|op| !is_pure(op)).collect();
    let mut work: Vec<usize> = (0..n).filter(|&i| live[i]).collect();
    while let Some(i) = work.pop() {
        let inp = in_of(i, &out_sets);
        for s in source_vregs(&ops[i]) {
            for &k in sites_of_vreg.get(&s).map(|v| v.as_slice()).unwrap_or(&[]) {
                if inp[k / 64] >> (k % 64) & 1 == 1 {
                    let d = sites[k].0;
                    if !live[d] {
                        live[d] = true;
                        work.push(d);
                    }
                }
            }
        }
    }
    ops.iter()
        .enumerate()
        .filter(|(i, _)| live[*i])
        .map(|(_, op)| op.clone())
        .collect()
}

/// Replace a copy by its source where both are defined once: the two
/// then hold the same value wherever the copy is read, and one register
/// does for both.  `promote_frame_slots` leaves such a copy at every read
/// of a local.
pub fn forward_copies(ops: &[IrOp]) -> Vec<IrOp> {
    let defs = def_counts(ops);
    let once = |v: VReg| defs.get(&v).copied().unwrap_or(0) <= 1;
    let mut to: HashMap<VReg, VReg> = HashMap::new();
    for op in ops {
        if let IrOp::Copy(d, s) = *op {
            // Vreg 0 as an address means the frame, not the value.
            if d != s && s != 0 && defs.get(&d) == Some(&1) && once(s) {
                to.insert(d, s);
            }
        }
    }
    let resolve = |mut v: VReg| {
        while let Some(&s) = to.get(&v) {
            v = s;
        }
        v
    };
    ops.iter()
        .filter(|op| !matches!(op, IrOp::Copy(d, _) if to.contains_key(d)))
        .map(|op| crate::ir::map_vregs(op, &resolve))
        .collect()
}

/// Delete hardware loops left with nothing to run.  `remove_dead` can
/// empty a body -- a store to a promoted local that nothing reads was all
/// of it -- and a DO must end on an instruction of its own body.
pub fn drop_empty_loops(ops: &[IrOp]) -> Vec<IrOp> {
    let labels = label_positions(ops);
    let mut drop: HashSet<usize> = HashSet::new();
    for (i, op) in ops.iter().enumerate() {
        let (IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. }) = op else {
            continue;
        };
        let Some(&end) = labels.get(end_label) else { continue };
        if end <= i {
            continue;
        }
        let body = i + 1..end;
        if body
            .clone()
            .all(|k| matches!(ops[k], IrOp::Nop | IrOp::Label(_) | IrOp::KeepAlive(_)))
        {
            drop.insert(i);
            drop.extend(body.filter(|&k| matches!(ops[k], IrOp::Nop)));
        }
    }
    ops.iter()
        .enumerate()
        .filter(|(i, _)| !drop.contains(i))
        .map(|(_, op)| op.clone())
        .collect()
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn a_loop_emptied_by_dead_code_goes() {
        let ops = vec![
            IrOp::LoadImm(1, 3),
            IrOp::HardwareLoop { count: 2, end_label: 8 },
            IrOp::Copy(2, 1),
            IrOp::Label(8),
            IrOp::Ret(Some(1)),
        ];
        let ops = drop_empty_loops(&remove_dead(&ops));
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::HardwareLoop { .. })),
            "{ops:?}"
        );
    }

    /// A loop whose top is also reached by a jump from outside has no
    /// preheader: whatever went before the top would be skipped.
    #[test]
    fn a_top_entered_from_outside_gets_no_preheader() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Label(3),
            IrOp::LoadImm(2, 1),
            IrOp::Add(1, 1, 2),
            IrOp::LoadImm(4, 5),
            IrOp::Cmp(1, 4),
            IrOp::BranchCond(Cond::Ge, 5),
            IrOp::Branch(3),
            IrOp::Label(5),
            IrOp::Ret(Some(1)),
        ];
        assert_eq!(find_loops(&ops).len(), 1);
        let mut entered = ops.clone();
        entered.insert(9, IrOp::Branch(3));
        assert!(find_loops(&entered).is_empty());
    }

    /// A counter the hardware loop took over is read before the loop, for
    /// the count, and by its own update inside: the update goes.
    #[test]
    fn a_replaced_counter_update_goes() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Copy(9, 1),
            IrOp::HardwareLoopReg { count: 9, end_label: 8 },
            IrOp::LoadImm(2, 1),
            IrOp::Add(3, 1, 2),
            IrOp::Copy(1, 3),
            IrOp::StoreGlobal(2, "g".into()),
            IrOp::Label(8),
            IrOp::Ret(None),
        ];
        let out = remove_dead(&ops);
        assert!(!out.iter().any(|op| matches!(op, IrOp::Add(..))), "{out:?}");
        assert!(out.contains(&IrOp::LoadImm(1, 0)));
    }

    /// A copy of a value defined once reads the value itself; a copy of
    /// one redefined later keeps its own register.
    #[test]
    fn copies_of_single_definitions_forward() {
        let ops = vec![
            IrOp::LoadImm(1, 5),
            IrOp::Copy(2, 1),
            IrOp::LoadImm(3, 6),
            IrOp::Copy(4, 3),
            IrOp::LoadImm(3, 7),
            IrOp::Add(5, 2, 4),
            IrOp::Ret(Some(5)),
        ];
        let out = forward_copies(&ops);
        assert!(!out.contains(&IrOp::Copy(2, 1)), "{out:?}");
        assert!(out.contains(&IrOp::Copy(4, 3)), "{out:?}");
        assert!(out.contains(&IrOp::Add(5, 1, 4)), "{out:?}");
    }

    #[test]
    fn a_loop_with_work_stays() {
        let ops = vec![
            IrOp::LoadImm(1, 3),
            IrOp::HardwareLoop { count: 2, end_label: 8 },
            IrOp::StoreGlobal(1, "g".into()),
            IrOp::Label(8),
            IrOp::Ret(None),
        ];
        assert_eq!(drop_empty_loops(&ops), ops);
    }
}
