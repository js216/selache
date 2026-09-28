// SPDX-License-Identifier: GPL-3.0
// inline.rs --- Inline calls across the translation unit, in the IR
// Copyright (c) 2026 Jakob Kastelic

//! Calls to functions defined in the unit are replaced by the callee's
//! body, the way gcc and clang do at -O2:
//!
//! * a static function called from exactly one place, whose address is
//!   never taken, goes into that place whatever its size (gcc's
//!   `-finline-functions-called-once`, clang's bonus for the last call to
//!   a static function); nothing else calls it, so its own body is then
//!   never emitted;
//! * any other call goes in when the callee, with the arguments the call
//!   passes as constants put in and folded, costs no more than
//!   `THRESHOLD` units above what the call itself costs; a call inside a
//!   loop is allowed twice that.
//!
//! A unit is one SHARC instruction as the operation is expected to select
//! to: most operations are one, a 64-bit operation two, a run-time call
//! (division, 64-bit multiply) four, a call `CALL_COST` plus a move per
//! argument, a copy or a label none.  `THRESHOLD` is clang's -O2 threshold
//! (225, at five per instruction) counted in instructions.
//!
//! Growth is capped as gcc caps it, in the same units: a function may grow
//! past `LARGE_FUNCTION_INSNS` by at most `LARGE_FUNCTION_GROWTH` percent
//! of its size before inlining (gcc's large-function-insns 2700 and
//! large-function-growth 100), the unit past `LARGE_UNIT_INSNS` by at most
//! `INLINE_UNIT_GROWTH` percent (large-unit-insns 10000 and
//! inline-unit-growth 40), and a frame past `LARGE_STACK_FRAME` words by
//! at most `LARGE_STACK_FRAME_GROWTH` percent (large-stack-frame 256
//! bytes, large-stack-frame-growth 1000).
//!
//! Functions are taken callees first, so a callee has had its own calls
//! inlined before it is measured and copied.  A function on a call cycle
//! is not inlined, nor one that is variadic, allocates on the stack,
//! holds an `asm` statement or calls `setjmp`.
//!
//! The caller is then compiled as a whole: constant folding, the folding
//! of branches on known values (`fold_known_branches`) and the removal of
//! dead code and loops all see the callee's operations among its own.

use std::collections::{HashMap, HashSet};

use crate::ir::{IrOp, Label, VReg};
use crate::ir_opt::{dest_vregs, source_vregs};
use crate::lower::LowerResult;

/// clang's -O2 inline threshold, 225 at five per instruction.
pub const THRESHOLD: i64 = 45;
/// What a call costs the caller and the callee around the body: the
/// frame-link push, `CJUMP` and its two delay slots, the return jump,
/// `RFRAME` and its delay slot, and the frame adjustment.
pub const CALL_COST: i64 = 8;
/// The scale on `THRESHOLD` for a call inside a loop, as gcc's
/// inline-heuristics-hint-percent scales it where a hint says inlining
/// pays.
pub const LOOP_PERCENT: i64 = 200;
pub const LARGE_FUNCTION_INSNS: i64 = 2700;
pub const LARGE_FUNCTION_GROWTH: i64 = 100;
pub const LARGE_UNIT_INSNS: i64 = 10000;
pub const INLINE_UNIT_GROWTH: i64 = 40;
/// 256 bytes, in words.
pub const LARGE_STACK_FRAME: i64 = 64;
pub const LARGE_STACK_FRAME_GROWTH: i64 = 1000;
/// Callees costing more than this many times the threshold are not
/// specialised to find out what their constant arguments fold away: a
/// bound on compile time, not a heuristic.
const SPECIALISE_LIMIT: i64 = 16;

/// One function of the unit, lowered.
pub struct Fn {
    pub name: String,
    pub is_static: bool,
    /// Whether it may be inlined anywhere: not variadic, no `_Complex`
    /// parameter, no variably modified parameter.
    pub may_inline: bool,
    /// Whether calls in it may be inlined: not variadic.
    pub may_take: bool,
    pub ir: LowerResult,
}

/// Units `op` is expected to cost.
fn op_cost(op: &IrOp) -> i64 {
    match op {
        IrOp::Label(_) | IrOp::Nop | IrOp::Copy(..) | IrOp::Copy64(..) | IrOp::KeepAlive(_) => 0,
        IrOp::Div(..)
        | IrOp::UDiv(..)
        | IrOp::Mod(..)
        | IrOp::UMod(..)
        | IrOp::FDiv(..)
        | IrOp::Mul64(..)
        | IrOp::Div64(..)
        | IrOp::UDiv64(..)
        | IrOp::Mod64(..)
        | IrOp::UMod64(..) => 4,
        IrOp::Call(_, _, a) | IrOp::CallIndirect(_, _, a, _) => CALL_COST + a.len() as i64,
        IrOp::CallStruct { args, .. } | IrOp::CallIndirectStruct { args, .. } => {
            CALL_COST + args.len() as i64
        }
        IrOp::LoadImm64(..)
        | IrOp::Load64(..)
        | IrOp::Store64(..)
        | IrOp::Add64(..)
        | IrOp::Sub64(..)
        | IrOp::BitAnd64(..)
        | IrOp::BitOr64(..)
        | IrOp::BitXor64(..)
        | IrOp::Shl64(..)
        | IrOp::Shr64(..)
        | IrOp::UShr64(..)
        | IrOp::Neg64(..)
        | IrOp::BitNot64(..)
        | IrOp::Cmp64(..)
        | IrOp::UCmp64(..)
        | IrOp::ReadGlobal64(..)
        | IrOp::WriteGlobal64(..) => 2,
        _ => 1,
    }
}

pub fn cost(ops: &[IrOp]) -> i64 {
    ops.iter().map(op_cost).sum()
}

/// The callee a call names directly, and its arguments.
fn call_of(op: &IrOp) -> Option<(&str, &[VReg])> {
    match op {
        IrOp::Call(_, n, a) => Some((n, a)),
        IrOp::CallStruct { name, args, .. } => Some((name, args)),
        _ => None,
    }
}

/// Whether `ir` can be copied into another function.
fn copyable(ir: &LowerResult) -> bool {
    ir.asm_blocks.is_empty()
        && !ir.ops.iter().any(|op| match op {
            IrOp::StackArgAddr(..)
            | IrOp::StackAlloc(..)
            | IrOp::StackSave(_)
            | IrOp::StackRestore(_)
            | IrOp::HardwareLoop { .. }
            | IrOp::HardwareLoopReg { .. }
            | IrOp::Dag(_)
            | IrOp::Simd(_) => true,
            IrOp::Call(_, n, _) => {
                n.starts_with(crate::ast::ASM_CALL_PREFIX)
                    || matches!(n.as_str(), "setjmp" | "_setjmp" | "sigsetjmp")
            }
            _ => false,
        })
}

fn max_vreg(ops: &[IrOp]) -> VReg {
    let mut m = 0;
    for op in ops {
        for v in dest_vregs(op).into_iter().chain(source_vregs(op)) {
            m = m.max(v);
        }
    }
    m
}

fn max_label(ops: &[IrOp]) -> Option<Label> {
    ops.iter()
        .filter_map(|op| match op {
            IrOp::Label(l) | IrOp::Branch(l) | IrOp::BranchCond(_, l) => Some(*l),
            _ => None,
        })
        .max()
}

/// Where each operation sits in a loop: a backward branch makes every
/// operation from its target to it part of one.
fn in_loop(ops: &[IrOp]) -> Vec<bool> {
    let labels = crate::loops::label_positions(ops);
    let mut mark = vec![0i32; ops.len() + 1];
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::Branch(l) | IrOp::BranchCond(_, l) = op {
            if let Some(&t) = labels.get(l) {
                if t <= i {
                    mark[t] += 1;
                    mark[i + 1] -= 1;
                }
            }
        }
    }
    let mut depth = 0;
    mark[..ops.len()]
        .iter()
        .map(|d| {
            depth += d;
            depth > 0
        })
        .collect()
}

/// The callee's operations as they stand at one call: every vreg and
/// label moved past the caller's, the frame slots past the caller's
/// frame, the incoming arguments read from what the call passes and every
/// return a jump to the end.
struct Site<'a> {
    call: &'a IrOp,
    vbase: VReg,
    lbase: Label,
    fbase: u32,
    sbase: usize,
    wbase: usize,
    pinned: u32,
}

fn expand(callee: &LowerResult, s: &Site, out: &mut Vec<IrOp>) {
    let v = |x: VReg| x + s.vbase;
    let (dst, args, dst_addr): (Option<VReg>, &[VReg], Option<VReg>) = match s.call {
        IrOp::Call(d, _, a) => (Some(*d), a, None),
        IrOp::CallStruct { args, dst_addr, .. } => (None, args, Some(*dst_addr)),
        _ => unreachable!(),
    };
    let end = s.lbase + max_label(&callee.ops).map_or(0, |l| l + 1);
    let nreg = crate::target::ARG_REGS.len();
    for i in 0..s.pinned as usize {
        out.push(IrOp::Copy(v(i as VReg), args[i]));
    }
    let copy_words = |out: &mut Vec<IrOp>, src: VReg, to: VReg, n: u32, next: &mut VReg| {
        for w in 0..n {
            let t = *next;
            *next += 1;
            out.push(IrOp::Load(t, src, (w * 4) as i32));
            out.push(IrOp::Store(t, to, (w * 4) as i32));
        }
    };
    let mut next = s.vbase + max_vreg(&callee.ops) + 2;
    let last = callee.ops.len().saturating_sub(1);
    for (k, op) in callee.ops.iter().enumerate() {
        let jump = |out: &mut Vec<IrOp>| {
            if k != last {
                out.push(IrOp::Branch(end));
            }
        };
        match op {
            IrOp::Ret(r) => {
                if let (Some(d), Some(r)) = (dst, r) {
                    out.push(IrOp::Copy(d, v(*r)));
                }
                jump(out);
            }
            IrOp::RetStruct {
                src_addr,
                dst_addr: to,
                num_words,
            } => {
                let to = match to {
                    Some(p) => v(*p),
                    None => dst_addr.expect("a struct return reached by a plain call"),
                };
                copy_words(out, v(*src_addr), to, *num_words, &mut next);
                jump(out);
            }
            IrOp::LoadStructRetPtr(d) => {
                out.push(IrOp::Copy(
                    v(*d),
                    dst_addr.expect("a struct return reached by a plain call"),
                ));
            }
            IrOp::LoadStackArg(d, k) => out.push(IrOp::Copy(v(*d), args[nreg + *k as usize])),
            IrOp::Label(l) => out.push(IrOp::Label(l + s.lbase)),
            IrOp::Branch(l) => out.push(IrOp::Branch(l + s.lbase)),
            IrOp::BranchCond(c, l) => out.push(IrOp::BranchCond(*c, l + s.lbase)),
            IrOp::FrameAddr(d, o) => out.push(IrOp::FrameAddr(v(*d), o + s.fbase as i32)),
            IrOp::Load(d, 0, o) => out.push(IrOp::Load(v(*d), 0, o + s.fbase as i32)),
            IrOp::Store(x, 0, o) => out.push(IrOp::Store(v(*x), 0, o + s.fbase as i32)),
            IrOp::Load64(d, 0, o) => out.push(IrOp::Load64(v(*d), 0, o + s.fbase as i32)),
            IrOp::Store64(x, 0, o) => out.push(IrOp::Store64(v(*x), 0, o + s.fbase as i32)),
            IrOp::LoadString(d, i) => out.push(IrOp::LoadString(v(*d), i + s.sbase)),
            IrOp::LoadWideString(d, i) => out.push(IrOp::LoadWideString(v(*d), i + s.wbase)),
            _ => out.push(crate::ir::map_vregs(op, &v)),
        }
    }
    out.push(IrOp::Label(end));
}

/// What the early passes make of `ops`: the ones every function is given
/// first, so that what is measured is what will be compiled.
fn tidy(ops: Vec<IrOp>) -> Vec<IrOp> {
    use crate::ir_opt as o;
    let mut ir = o::canonicalize_frame_indirect_accesses(&ops);
    ir = o::strength_reduce_nonnegative_divisions(&ir);
    ir = o::constant_fold(&ir);
    ir = known_branches(ir);
    ir = o::forward_stack_loads(&ir);
    ir = o::propagate_copies(&ir);
    ir = o::constant_fold(&ir);
    ir = known_branches(ir);
    o::dead_code_eliminate(&ir)
}

/// `fold_known_branches` unless SELCC_NO=known_branches.
pub fn known_branches(ops: Vec<IrOp>) -> Vec<IrOp> {
    if crate::switches::off("known_branches") {
        ops
    } else {
        fold_known_branches(&ops)
    }
}

/// Vregs written once in `ops`, by a constant.
fn constants(ops: &[IrOp]) -> HashMap<VReg, i64> {
    let defs = crate::loops::def_counts(ops);
    ops.iter()
        .filter_map(|op| match op {
            IrOp::LoadImm(d, x) if defs.get(d) == Some(&1) => Some((*d, *x)),
            _ => None,
        })
        .collect()
}

/// The callee's cost at a call passing `known` constants: its incoming
/// arguments set to them, folded and tidied.
fn specialised_cost(callee: &LowerResult, pinned: u32, known: &[Option<i64>]) -> i64 {
    let mut ops = Vec::with_capacity(callee.ops.len() + known.len());
    for (i, k) in known.iter().enumerate().take(pinned as usize) {
        if let Some(x) = k {
            ops.push(IrOp::LoadImm(i as VReg, *x));
        }
    }
    let nreg = crate::target::ARG_REGS.len();
    for op in &callee.ops {
        match op {
            IrOp::LoadStackArg(d, k) => match known.get(nreg + *k as usize).copied().flatten() {
                Some(x) => ops.push(IrOp::LoadImm(*d, x)),
                None => ops.push(op.clone()),
            },
            _ => ops.push(op.clone()),
        }
    }
    cost(&tidy(ops))
}

/// Inline calls across `fns`.
pub fn inline_calls(fns: &mut [Fn], address_taken: &HashSet<String>) {
    let index: HashMap<String, usize> = fns
        .iter()
        .enumerate()
        .map(|(i, f)| (f.name.clone(), i))
        .collect();
    let calls: Vec<Vec<usize>> = fns
        .iter()
        .map(|f| {
            f.ir.ops
                .iter()
                .filter_map(|op| call_of(op).and_then(|(n, _)| index.get(n).copied()))
                .collect()
        })
        .collect();
    let mut sites: HashMap<usize, usize> = HashMap::new();
    for c in calls.iter().flatten() {
        *sites.entry(*c).or_default() += 1;
    }
    // Callees first; a function on a cycle is left where it is.
    let (order, cyclic) = postorder(&calls);
    let copyable: Vec<bool> = fns
        .iter()
        .map(|f| f.may_inline && copyable(&f.ir))
        .collect();
    for f in fns.iter_mut().filter(|f| f.may_take) {
        f.ir.ops = tidy(std::mem::take(&mut f.ir.ops));
    }
    let mut size: Vec<i64> = fns.iter().map(|f| cost(&f.ir.ops)).collect();
    let size0 = size.clone();
    let frames0: Vec<i64> = fns.iter().map(|f| f.ir.frame_size as i64).collect();
    let unit0: i64 = size.iter().sum();
    let unit_cap = LARGE_UNIT_INSNS.max(unit0 + unit0 * INLINE_UNIT_GROWTH / 100);
    let mut unit = unit0;
    // As gcc does: the small functions first, into every caller while each
    // is still its own size; then each function called once into its
    // caller, whatever the size.
    for once_phase in [false, true] {
        for &c in &order {
            if !fns[c].may_take {
                continue;
            }
            let ops = std::mem::take(&mut fns[c].ir.ops);
            let fn_cap =
                LARGE_FUNCTION_INSNS.max(size0[c] + size0[c] * LARGE_FUNCTION_GROWTH / 100);
            let frame0 = frames0[c];
            let frame_cap = LARGE_STACK_FRAME.max(frame0 + frame0 * LARGE_STACK_FRAME_GROWTH / 100);
            let known = constants(&ops);
            let looped = in_loop(&ops);
            let mut memo: HashMap<(usize, Vec<Option<i64>>), i64> = HashMap::new();
            let mut take: Vec<Option<usize>> = vec![None; ops.len()];
            let mut grown = size[c];
            let mut frame = frame0;
            for (i, op) in ops.iter().enumerate() {
                let Some((name, args)) = call_of(op) else {
                    continue;
                };
                let Some(&t) = index.get(name) else { continue };
                if t == c || cyclic[t] || !copyable[t] {
                    continue;
                }
                let callee = &fns[t].ir;
                if callee.arg_slots as usize != args.len() {
                    continue;
                }
                let once =
                    fns[t].is_static && sites.get(&t) == Some(&1) && !address_taken.contains(name);
                if once_phase && !once {
                    continue;
                }
                let pinned = callee.arg_slots.min(crate::target::ARG_REGS.len() as u32);
                let body = if once_phase {
                    size[t]
                } else {
                    if size[t] > THRESHOLD * SPECIALISE_LIMIT {
                        continue;
                    }
                    let consts: Vec<Option<i64>> =
                        args.iter().map(|a| known.get(a).copied()).collect();
                    let key = (t, consts);
                    let b = match memo.get(&key) {
                        Some(&b) => b,
                        None => {
                            let b = specialised_cost(callee, pinned, &key.1);
                            memo.insert(key, b);
                            b
                        }
                    };
                    let limit = if looped[i] {
                        THRESHOLD * LOOP_PERCENT / 100
                    } else {
                        THRESHOLD
                    };
                    if b - op_cost(op) > limit {
                        continue;
                    }
                    b
                };
                let growth = body - op_cost(op);
                let new_frame = frame + callee.frame_size as i64;
                if !once_phase
                    && (grown + growth > fn_cap
                        || unit + growth > unit_cap
                        || new_frame > frame_cap)
                {
                    continue;
                }
                grown += growth;
                unit += if once { growth - size[t] } else { growth };
                frame = new_frame;
                take[i] = Some(t);
            }
            if take.iter().all(Option::is_none) {
                fns[c].ir.ops = ops;
                continue;
            }
            let mut out = Vec::with_capacity(ops.len());
            let mut vbase = max_vreg(&ops) + 2;
            let mut lbase = max_label(&ops).map_or(0, |l| l + 1);
            for (i, op) in ops.iter().enumerate() {
                let Some(t) = take[i] else {
                    out.push(op.clone());
                    continue;
                };
                let (head, tail) = fns.split_at_mut(t.max(c));
                let (callee, caller) = if t < c {
                    (&head[t].ir, &mut tail[0].ir)
                } else {
                    (&tail[0].ir, &mut head[c].ir)
                };
                let pinned = callee.arg_slots.min(crate::target::ARG_REGS.len() as u32);
                let site = Site {
                    call: op,
                    vbase,
                    lbase,
                    fbase: caller.frame_size,
                    sbase: caller.strings.len(),
                    wbase: caller.wide_strings.len(),
                    pinned,
                };
                expand(callee, &site, &mut out);
                caller.frame_objects.extend(
                    callee
                        .frame_objects
                        .iter()
                        .map(|(a, b)| (a + site.fbase, b + site.fbase)),
                );
                caller.frame_size += callee.frame_size;
                caller.strings.extend(callee.strings.iter().cloned());
                caller
                    .wide_strings
                    .extend(callee.wide_strings.iter().cloned());
                caller.saw_volatile |= callee.saw_volatile;
                vbase += max_vreg(&callee.ops) + 2 + callee_words(callee) + 2;
                lbase += max_label(&callee.ops).map_or(0, |l| l + 1) + 1;
            }
            fns[c].ir.ops = tidy(out);
            size[c] = cost(&fns[c].ir.ops);
        }
    }
}

/// Vregs `expand` takes beyond the callee's own, to copy struct returns.
fn callee_words(callee: &LowerResult) -> VReg {
    callee
        .ops
        .iter()
        .map(|op| match op {
            IrOp::RetStruct { num_words, .. } => *num_words,
            _ => 0,
        })
        .sum()
}

/// Functions in an order that puts each callee before its callers, and
/// whether each lies on a cycle of calls.
fn postorder(calls: &[Vec<usize>]) -> (Vec<usize>, Vec<bool>) {
    // Tarjan's strongly connected components, iteratively; they come out
    // callees first.
    let n = calls.len();
    let mut idx = vec![usize::MAX; n];
    let mut low = vec![0; n];
    let mut on = vec![false; n];
    let mut stack = Vec::new();
    let mut order = Vec::with_capacity(n);
    let mut cyclic = vec![false; n];
    let mut counter = 0;
    for root in 0..n {
        if idx[root] != usize::MAX {
            continue;
        }
        let mut work: Vec<(usize, usize)> = vec![(root, 0)];
        idx[root] = counter;
        low[root] = counter;
        counter += 1;
        stack.push(root);
        on[root] = true;
        while let Some(&mut (v, ref mut e)) = work.last_mut() {
            if *e < calls[v].len() {
                let w = calls[v][*e];
                *e += 1;
                if idx[w] == usize::MAX {
                    idx[w] = counter;
                    low[w] = counter;
                    counter += 1;
                    stack.push(w);
                    on[w] = true;
                    work.push((w, 0));
                } else if on[w] {
                    low[v] = low[v].min(idx[w]);
                }
                continue;
            }
            work.pop();
            if let Some(&(p, _)) = work.last() {
                low[p] = low[p].min(low[v]);
            }
            if low[v] == idx[v] {
                let mut comp = Vec::new();
                loop {
                    let w = stack.pop().unwrap();
                    on[w] = false;
                    comp.push(w);
                    if w == v {
                        break;
                    }
                }
                let cyc = comp.len() > 1 || calls[v].contains(&v);
                for &w in &comp {
                    cyclic[w] = cyc;
                }
                order.extend(comp);
            }
        }
    }
    (order, cyclic)
}

/// Branches decided by values known everywhere: a compare of two vregs
/// each written once, by a constant, and the branch on it become a jump or
/// nothing, and code no path reaches any more goes.
pub fn fold_known_branches(ops: &[IrOp]) -> Vec<IrOp> {
    let known = constants(ops);
    let mut out: Vec<IrOp> = Vec::with_capacity(ops.len());
    let mut folded_cmp: Vec<usize> = Vec::new();
    let mut changed = false;
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::BranchCond(c, l) = op {
            let decided = match ops.get(i.wrapping_sub(1)) {
                Some(IrOp::Cmp(a, b)) if i > 0 => match (known.get(a), known.get(b)) {
                    (Some(&x), Some(&y)) => decide(*c, x as i32 as i64, y as i32 as i64),
                    _ => None,
                },
                Some(IrOp::UCmp(a, b)) if i > 0 => match (known.get(a), known.get(b)) {
                    (Some(&x), Some(&y)) => decide(*c, x as u32 as i64, y as u32 as i64),
                    _ => None,
                },
                _ => None,
            };
            if let Some(t) = decided {
                changed = true;
                folded_cmp.push(out.len() - 1);
                if t {
                    out.push(IrOp::Branch(*l));
                }
                continue;
            }
        }
        out.push(op.clone());
    }
    if !changed {
        return out;
    }
    // A compare whose flags nothing reads now goes.
    let live = crate::loops::flags_live_out(&out);
    let drop: HashSet<usize> = folded_cmp.into_iter().filter(|&i| !live[i]).collect();
    let out: Vec<IrOp> = out
        .into_iter()
        .enumerate()
        .filter(|(i, _)| !drop.contains(i))
        .map(|(_, op)| op)
        .collect();
    // What no path reaches.
    let succ = crate::loops::successors(&out);
    let mut seen = vec![false; out.len()];
    let mut work = vec![0usize];
    if !out.is_empty() {
        seen[0] = true;
    }
    while let Some(i) = work.pop() {
        for &s in &succ[i] {
            if !seen[s] {
                seen[s] = true;
                work.push(s);
            }
        }
    }
    // A hardware loop kept keeps the label that ends it.
    let ends: HashSet<Label> = out
        .iter()
        .zip(&seen)
        .filter_map(|(op, s)| match op {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } if *s => Some(*end_label),
            _ => None,
        })
        .collect();
    out.into_iter()
        .zip(seen)
        .filter(|(op, s)| *s || matches!(op, IrOp::Label(l) if ends.contains(l)))
        .map(|(op, _)| op)
        .collect()
}

/// Whether `cond` holds after comparing `x` with `y`, both already in the
/// compare's order (signed for `COMP`, unsigned for `COMPU`); `None` for a
/// condition on AC, which neither compare sets.  The Programming Reference
/// has `COMPU` set AN "if the unsigned operand in the Rx register is
/// smaller than the operand in the Ry register" and clear AC, so the
/// conditions on AN and AZ order an unsigned compare as unsigned.
fn decide(cond: crate::ir::Cond, x: i64, y: i64) -> Option<bool> {
    use crate::ir::Cond::*;
    Some(match cond {
        Eq => x == y,
        Ne => x != y,
        Lt => x < y,
        Ge => x >= y,
        Le => x <= y,
        Gt => x > y,
        Ult | Uge | NonZero => return None,
    })
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::ir::Cond;

    /// A test of two constants and the branch on it go, with the code the
    /// branch skips, and a compare whose flags a later reader still needs
    /// stays.
    #[test]
    fn a_branch_on_constants_folds() {
        let ops = vec![
            IrOp::LoadImm(1, 3),
            IrOp::LoadImm(2, 5),
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Lt, 7),
            IrOp::LoadImm(3, 9),
            IrOp::Ret(Some(3)),
            IrOp::Label(7),
            IrOp::Ret(Some(1)),
        ];
        let out = fold_known_branches(&ops);
        assert!(!out.iter().any(|op| matches!(op, IrOp::Cmp(..) | IrOp::BranchCond(..))), "{out:?}");
        assert!(!out.contains(&IrOp::LoadImm(3, 9)), "{out:?}");
        assert!(out.contains(&IrOp::Ret(Some(1))), "{out:?}");
        let unsigned = vec![
            IrOp::LoadImm(1, -1),
            IrOp::LoadImm(2, 5),
            IrOp::UCmp(1, 2),
            IrOp::BranchCond(Cond::Lt, 7),
            IrOp::Ret(Some(2)),
            IrOp::Label(7),
            IrOp::Ret(Some(1)),
        ];
        let out = fold_known_branches(&unsigned);
        assert_eq!(out.last(), Some(&IrOp::Ret(Some(2))), "0xFFFFFFFF is not below 5 unsigned: {out:?}");
        assert!(!out.contains(&IrOp::Ret(Some(1))), "{out:?}");
        let read_later = vec![
            IrOp::LoadImm(1, 3),
            IrOp::LoadImm(2, 5),
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Eq, 7),
            IrOp::CondMove(4, 1, Cond::Lt),
            IrOp::Label(7),
            IrOp::Ret(Some(4)),
        ];
        let out = fold_known_branches(&read_later);
        assert!(out.contains(&IrOp::Cmp(1, 2)), "{out:?}");
        assert!(!out.iter().any(|op| matches!(op, IrOp::BranchCond(..))), "{out:?}");
    }

    /// A value written twice is not a constant, whatever the first write.
    #[test]
    fn a_value_written_twice_decides_nothing() {
        let ops = vec![
            IrOp::LoadImm(1, 3),
            IrOp::LoadImm(2, 5),
            IrOp::Label(4),
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Lt, 7),
            IrOp::Ret(Some(2)),
            IrOp::Label(7),
            IrOp::Add(1, 1, 2),
            IrOp::Branch(4),
        ];
        assert_eq!(fold_known_branches(&ops), ops);
    }

    /// Callees come before their callers, and a function on a cycle is
    /// marked so.
    #[test]
    fn callees_first_and_cycles_found() {
        let calls = vec![vec![1, 2], vec![2], vec![], vec![4], vec![3], vec![5]];
        let (order, cyclic) = postorder(&calls);
        let at = |f: usize| order.iter().position(|&x| x == f).unwrap();
        assert!(at(2) < at(1) && at(1) < at(0), "{order:?}");
        assert_eq!(cyclic, vec![false, false, false, true, true, true]);
    }

    fn lowered(ops: Vec<IrOp>, arg_slots: u32, frame_size: u32) -> LowerResult {
        LowerResult {
            ops,
            strings: Vec::new(),
            wide_strings: Vec::new(),
            static_locals: Vec::new(),
            arg_slots,
            asm_blocks: Vec::new(),
            frame_objects: Vec::new(),
            saw_volatile: false,
            frame_size,
        }
    }

    /// The copy of a callee reads its arguments from the call, keeps its
    /// frame slots clear of the caller's and returns into the call's
    /// destination.
    #[test]
    fn a_call_becomes_the_body() {
        let callee = lowered(
            vec![IrOp::Store(0, 0, 0), IrOp::Load(3, 0, 0), IrOp::Add(4, 3, 1), IrOp::Ret(Some(4))],
            2,
            1,
        );
        let call = IrOp::Call(9, "g".into(), vec![5, 6]);
        let site = Site { call: &call, vbase: 100, lbase: 10, fbase: 4, sbase: 0, wbase: 0, pinned: 2 };
        let mut out = Vec::new();
        expand(&callee, &site, &mut out);
        assert_eq!(
            out,
            vec![
                IrOp::Copy(100, 5),
                IrOp::Copy(101, 6),
                IrOp::Store(100, 0, 4),
                IrOp::Load(103, 0, 4),
                IrOp::Add(104, 103, 101),
                IrOp::Copy(9, 104),
                IrOp::Label(10),
            ]
        );
    }

    /// A function called from one place goes in whatever its size, and one
    /// called from two over the threshold stays a call.
    #[test]
    fn called_once_goes_in_and_large_stays() {
        let big: Vec<IrOp> = (0..200).map(|k| IrOp::Add(2 + k, 1 + k, 0)).chain([IrOp::Ret(Some(201))]).collect();
        let f = |name: &str, is_static: bool, ops: Vec<IrOp>, slots: u32| Fn {
            name: name.into(),
            is_static,
            may_inline: true,
            may_take: true,
            ir: lowered(ops, slots, 0),
        };
        let mut fns = vec![
            f("once", true, big.clone(), 1),
            f("twice", true, big, 1),
            f(
                "main",
                false,
                vec![
                    IrOp::LoadGlobal(0, "x".into()),
                    IrOp::Call(1, "once".into(), vec![0]),
                    IrOp::Call(2, "twice".into(), vec![1]),
                    IrOp::Call(3, "twice".into(), vec![2]),
                    IrOp::Ret(Some(3)),
                ],
                0,
            ),
        ];
        inline_calls(&mut fns, &HashSet::new());
        let main = &fns[2].ir.ops;
        assert!(!main.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "once")), "{main:?}");
        assert_eq!(main.iter().filter(|op| matches!(op, IrOp::Call(_, n, _) if n == "twice")).count(), 2);
    }
}
