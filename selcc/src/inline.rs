// SPDX-License-Identifier: GPL-3.0
// inline.rs --- Inline calls across the translation unit, in the IR
// Copyright (c) 2026 Jakob Kastelic

//! Calls to functions defined in the unit are replaced by the callee's
//! body, the way gcc and clang do at -O2:
//!
//! * a static function called from exactly one place, whose address is
//!   never taken, goes into that place whatever its own size, within the
//!   growth caps below (gcc's `-finline-functions-called-once`, clang's
//!   bonus for the last call to a static function); nothing else calls
//!   it, so its own body is then never emitted;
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
//! bytes, large-stack-frame-growth 1000).  As gcc counts it, the frame is
//! the function's own and the largest of the inlined calls', not their
//! sum: their objects share slots.
//!
//! Functions are taken callees first, so a callee has had its own calls
//! inlined before it is measured and copied.  A function on a call cycle
//! is not inlined, nor one that is variadic, allocates on the stack,
//! holds an `asm` statement or calls `setjmp`.
//!
//! The caller is then compiled as a whole: constant folding, the folding
//! of branches on known values (`ccp`) and the removal of dead code and
//! loops all see the callee's operations among its own.

use crate::det_hash::{HashMap, HashSet};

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
    /// The code section `#pragma section` put it in, if any: a body placed
    /// on purpose is not copied into a caller placed elsewhere, where it
    /// would run from that caller's memory.
    pub section: Option<String>,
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
        | IrOp::UMod64(..)
        | IrOp::DDiv(..)
        | IrOp::LongLongToDouble(..)
        | IrOp::DoubleToLongLong(..) => 4,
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
            // A `va_list`'s anchor; a parameter's area becomes a frame
            // object of the caller's.
            IrOp::StackArgAddr(_, k) => !ir.stack_params.iter().any(|&(p, _)| p == *k),
            IrOp::StackAlloc(..)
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

/// The frame objects the callee's parameters read where the caller
/// pushed them become, inlined: each one's first stack argument, words
/// and first slot past the callee's own frame.  Not one whose every read
/// became the `LoadStackArg` of its word (`read_args_in_place`), which
/// the call's arguments are.
fn param_objects(callee: &LowerResult) -> Vec<(u32, u32, u32)> {
    let mut at = callee.frame_size;
    let used: HashSet<u32> = callee
        .ops
        .iter()
        .filter_map(|op| match op {
            IrOp::StackArgAddr(_, k) => Some(*k),
            _ => None,
        })
        .collect();
    callee
        .stack_params
        .iter()
        .filter(|(k, _)| used.contains(k))
        .map(|&(k, n)| {
            at += n;
            (k, n, at - n)
        })
        .collect()
}

/// The frame a copy of `callee` takes: its own and its parameters'.
fn inlined_frame(callee: &LowerResult) -> u32 {
    callee.frame_size + param_objects(callee).iter().map(|&(_, n, _)| n).sum::<u32>()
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

/// Where each operation sits in a loop: a backward branch makes every
/// operation from its target to it part of one.
fn in_loop(ops: &[IrOp]) -> Vec<bool> {
    let labels = crate::loops::label_positions(ops);
    let mut mark = vec![0i32; ops.len() + 1];
    for (i, op) in ops.iter().enumerate() {
        for l in op.targets() {
            if let Some(&t) = labels.get(&l) {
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
    /// The callee's `restrict` parameters stay told apart: the call is in
    /// no loop, so no other call of it runs among its accesses.
    restricted: bool,
}

fn expand(callee: &LowerResult, s: &Site, out: &mut Vec<IrOp>) {
    let v = |x: VReg| x + s.vbase;
    let (dst, args, dst_addr): (Option<VReg>, &[VReg], Option<VReg>) = match s.call {
        IrOp::Call(d, _, a) => (Some(*d), a, None),
        IrOp::CallStruct { args, dst_addr, .. } => (None, args, Some(*dst_addr)),
        _ => unreachable!(),
    };
    let end = s.lbase + crate::ir::label_past(&callee.ops);
    let nreg = crate::target::ARG_REGS.len();
    let bind = |d: VReg, a: VReg| {
        if s.restricted && callee.restrict.contains(&d) {
            IrOp::Restrict(v(d), a)
        } else {
            IrOp::Copy(v(d), a)
        }
    };
    for i in 0..s.pinned as usize {
        out.push(bind(i as VReg, args[i]));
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
    // Each parameter read where the caller pushed it gets its words
    // stored into a frame object, at the slot that names its word 0.
    let mut areas: HashMap<u32, u32> = HashMap::default();
    for (k, n, first) in param_objects(callee) {
        let base = s.fbase + first + n - 1;
        areas.insert(k, base);
        let t = next;
        next += 1;
        out.push(IrOp::FrameAddr(t, base as i32));
        for w in 0..n {
            out.push(IrOp::Store(args[nreg + (k + w) as usize], t, (w * 4) as i32));
        }
    }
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
                // A one-word struct comes back the way a scalar does, so
                // its caller makes a plain call (pr41919).
                if let (Some(d), None, 1) = (dst, to, *num_words) {
                    out.push(IrOp::Load(d, v(*src_addr), 0));
                    jump(out);
                    continue;
                }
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
            IrOp::LoadStackArg(d, k) => out.push(bind(*d, args[nreg + *k as usize])),
            IrOp::StackArgAddr(d, k) => out.push(IrOp::FrameAddr(v(*d), areas[k] as i32)),
            IrOp::Label(l) => out.push(IrOp::Label(l + s.lbase)),
            IrOp::Branch(l) => out.push(IrOp::Branch(l + s.lbase)),
            IrOp::JumpTable(i, targets) => {
                out.push(IrOp::JumpTable(v(*i), Box::new(targets.iter().map(|l| l + s.lbase).collect())));
            }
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
    if s.restricted {
        out.extend(callee.restrict.iter().map(|&d| IrOp::RestrictEnd(v(d))));
    }
}

/// Give the next call inlined into `caller` a scope of its own, under the
/// scope all its inlined calls share, and `callee`'s scopes under that:
/// the scope of each of `callee`'s objects as the caller numbers it.
fn instance_scopes(caller: &mut LowerResult, callee: &LowerResult) -> Vec<usize> {
    // The caller's objects so far with no scope are its function's.
    let have = caller.frame_objects.len();
    caller.object_scopes.resize(have, 0);
    if caller.scope_parents.is_empty() {
        caller.scope_parents.push(0);
    }
    let calls = match caller.separate_scopes.iter().copied().find(|&s| caller.scope_parents[s] == 0) {
        Some(s) => s,
        None => {
            caller.scope_parents.push(0);
            let s = caller.scope_parents.len() - 1;
            caller.separate_scopes.push(s);
            s
        }
    };
    caller.scope_parents.push(calls);
    let own = caller.scope_parents.len() - 1;
    let base = caller.scope_parents.len();
    let map = |s: usize| if s == 0 { own } else { base + s - 1 };
    for s in 1..callee.scope_parents.len() {
        caller.scope_parents.push(map(callee.scope_parents[s]));
    }
    caller.separate_scopes.extend(callee.separate_scopes.iter().map(|&s| map(s)));
    (0..callee.frame_objects.len())
        .map(|k| map(callee.object_scopes.get(k).copied().unwrap_or(0)))
        .chain(param_objects(callee).iter().map(|_| own))
        .collect()
}

/// What the early passes make of `ops`: the ones every function is given
/// first, so that what is measured is what will be compiled.  `objects`
/// are its frame objects; `plain` says which globals the full pipeline
/// follows through their loads and stores, so that a call it will find
/// dead, in a loop on a global that never runs, is not measured either
/// (cctest_csmith_41cdd297's func_14, whose frame inlined into func_1
/// kept func_1 out of test_main).  SELCC_NO=tidy_globals: no global is
/// followed here.
fn tidy(ops: Vec<IrOp>, objects: &[(u32, u32)], plain: &dyn std::ops::Fn(&str) -> bool) -> Vec<IrOp> {
    use crate::ir_opt as o;
    let _objects = o::FrameObjects::set(objects);
    let mut ir = o::canonicalize_frame_indirect_accesses(&ops);
    drop(ops);
    ir = o::strength_reduce_nonnegative_divisions(&ir);
    ir = o::constant_fold(&ir);
    ir = o::forward_stack_loads(&ir);
    ir = o::propagate_copies(&ir);
    ir = o::constant_fold(&ir);
    ir = o::read_args_in_place(&ir);
    let globals = !crate::switches::off("tidy_globals");
    ir = crate::ccp::propagate_constants(&ir, objects, &|n| globals && plain(n));
    ir = o::remove_unreachable(&ir);
    o::dead_code_eliminate(&ir)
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
fn specialised_cost(callee: &LowerResult, pinned: u32, known: &[Option<i64>], plain: &dyn std::ops::Fn(&str) -> bool) -> i64 {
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
    cost(&tidy(ops, &callee.frame_objects, plain))
}

/// Inline calls across `fns`.
pub fn inline_calls(fns: &mut [Fn], address_taken: &HashSet<String>, plain: &dyn std::ops::Fn(&str) -> bool) {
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
    let mut sites: HashMap<usize, usize> = HashMap::default();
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
        f.ir.ops = tidy(std::mem::take(&mut f.ir.ops), &f.ir.frame_objects, plain);
    }
    let mut size: Vec<i64> = fns.iter().map(|f| cost(&f.ir.ops)).collect();
    let size0 = size.clone();
    let frames0: Vec<i64> = fns.iter().map(|f| inlined_frame(&f.ir) as i64).collect();
    // The frame each function is expected to take, as gcc estimates it:
    // its own and the largest of the calls inlined into it, whose objects
    // share slots, being never wanted at once.
    let peaks = !crate::switches::off("frame_peaks");
    let mut inlined_peak = vec![0i64; fns.len()];
    let unit0: i64 = size.iter().sum();
    let unit_cap = LARGE_UNIT_INSNS.max(unit0 + unit0 * INLINE_UNIT_GROWTH / 100);
    let mut unit = unit0;
    // As gcc does: the small functions first, into every caller while each
    // is still its own size; then each function called once into its
    // caller, whatever its own size, within the growth caps.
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
            let mut frame = if peaks { frame0 + inlined_peak[c] } else { frame0 };
            let known = constants(&ops);
            let looped = in_loop(&ops);
            let mut memo: HashMap<(usize, Vec<Option<i64>>), i64> = HashMap::default();
            let mut take: Vec<Option<usize>> = vec![None; ops.len()];
            let mut grown = size[c];
            for (i, op) in ops.iter().enumerate() {
                let Some((name, args)) = call_of(op) else {
                    continue;
                };
                let Some(&t) = index.get(name) else { continue };
                if t == c || cyclic[t] || !copyable[t] {
                    continue;
                }
                if fns[t].section.is_some() && fns[t].section != fns[c].section {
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
                            let b = specialised_cost(callee, pinned, &key.1, plain);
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
                // A callee called only here leaves the unit with its call.
                let unit_growth = if once { growth - size[t] } else { growth };
                let new_frame = if peaks {
                    frame.max(frame0 + frames0[t] + inlined_peak[t])
                } else {
                    frame + inlined_frame(callee) as i64
                };
                // gcc checks these limits on every edge, a callee called
                // once included (`can_inline_edge_by_limits_p`).
                if grown + growth > fn_cap || unit + unit_growth > unit_cap || new_frame > frame_cap {
                    continue;
                }
                grown += growth;
                unit += unit_growth;
                frame = new_frame;
                take[i] = Some(t);
            }
            inlined_peak[c] = frame - frame0;
            if take.iter().all(Option::is_none) {
                fns[c].ir.ops = ops;
                continue;
            }
            let mut out = Vec::with_capacity(ops.len());
            let mut vbase = max_vreg(&ops) + 2;
            let mut lbase = crate::ir::label_past(&ops);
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
                    restricted: !looped[i],
                };
                expand(callee, &site, &mut out);
                // A call outside a loop keeps its callee's scopes, under a
                // scope of the call's own beside the other calls'.  In a
                // loop its objects stay the function's, as a block's do.
                let scopes = (!looped[i] && !crate::switches::off("inline_scopes"))
                    .then(|| instance_scopes(caller, callee));
                caller.frame_objects.extend(
                    callee
                        .frame_objects
                        .iter()
                        .map(|(a, b)| (a + site.fbase, b + site.fbase))
                        .chain(param_objects(callee).into_iter().map(|(_, n, first)| (site.fbase + first, site.fbase + first + n - 1))),
                );
                if let Some(mapped) = scopes {
                    caller.object_scopes.extend(mapped);
                }
                caller.loop_trips.extend(callee.loop_trips.iter().map(|&(l, n)| (l + site.lbase, n)));
                caller.double_objects.extend(callee.double_objects.iter().map(|s| s + site.fbase));
                caller.long_objects.extend(callee.long_objects.iter().map(|s| s + site.fbase));
                caller.floating_vararg |= callee.floating_vararg;
                caller.frame_size += inlined_frame(callee);
                caller.strings.extend(callee.strings.iter().cloned());
                caller
                    .wide_strings
                    .extend(callee.wide_strings.iter().cloned());
                caller.saw_volatile |= callee.saw_volatile;
                caller.touches_volatile |= callee.touches_volatile;
                caller.volatile_loads.extend(callee.volatile_loads.iter().map(|v| v + site.vbase));
                vbase += max_vreg(&callee.ops) + 2 + callee_words(callee) + 2;
                lbase += crate::ir::label_past(&callee.ops) + 1;
            }
            fns[c].ir.ops = tidy(out, &fns[c].ir.frame_objects, plain);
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
        .sum::<VReg>()
        + param_objects(callee).len() as VReg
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

#[cfg(test)]
mod tests {
    use super::*;

    /// A test of two constants and the branch on it go, with the code the
    /// branch skips, and a compare whose flags a later reader still needs
    /// stays.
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
            touches_volatile: 0,
            volatile_loads: Vec::new(),
            frame_size,
            floating_vararg: false,
            double_objects: Vec::new(),
            long_objects: Vec::new(),
            restrict: Vec::new(),
            object_scopes: Vec::new(),
            scope_parents: Vec::new(),
            separate_scopes: Vec::new(),
            loop_trips: Vec::new(),
            stack_params: Vec::new(),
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
        let site = Site { call: &call, vbase: 100, lbase: 10, fbase: 4, sbase: 0, wbase: 0, pinned: 2, restricted: false };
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

    /// A one-word struct return reached by a plain call loads the word
    /// into the call's destination (pr41919).
    #[test]
    fn a_one_word_struct_return_is_a_scalar() {
        let callee = lowered(
            vec![IrOp::FrameAddr(1, 0), IrOp::RetStruct { src_addr: 1, dst_addr: None, num_words: 1 }],
            0,
            1,
        );
        let call = IrOp::Call(9, "g".into(), vec![]);
        let site = Site { call: &call, vbase: 100, lbase: 10, fbase: 4, sbase: 0, wbase: 0, pinned: 0, restricted: false };
        let mut out = Vec::new();
        expand(&callee, &site, &mut out);
        assert_eq!(out, vec![IrOp::FrameAddr(101, 4), IrOp::Load(9, 101, 0), IrOp::Label(10)]);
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
            section: None,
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
        inline_calls(&mut fns, &HashSet::default(), &|_| false);
        let main = &fns[2].ir.ops;
        assert!(!main.iter().any(|op| matches!(op, IrOp::Call(_, n, _) if n == "once")), "{main:?}");
        assert_eq!(main.iter().filter(|op| matches!(op, IrOp::Call(_, n, _) if n == "twice")).count(), 2);
    }

    /// Calls inlined one after another share their frame slots, so the
    /// frame cap counts the largest of their frames, not the sum, and a
    /// call taken first does not use up the room of the others.
    #[test]
    fn calls_apart_count_their_largest_frame() {
        let f = |name: &str, is_static: bool, ops: Vec<IrOp>, frame: u32| Fn {
            name: name.into(),
            is_static,
            may_inline: true,
            may_take: true,
            section: None,
            ir: lowered(ops, 0, frame),
        };
        let small = vec![IrOp::FrameAddr(1, 0), IrOp::Store(0, 1, 0), IrOp::Ret(None)];
        let mut ops: Vec<IrOp> = vec![IrOp::Call(0, "big".into(), vec![])];
        ops.extend((1..=40).map(|k| IrOp::Call(k, "small".into(), vec![])));
        ops.push(IrOp::Ret(None));
        let mut fns = vec![
            f("big", true, vec![IrOp::FrameAddr(1, 0), IrOp::Store(0, 1, 0), IrOp::Ret(None)], 50),
            f("small", true, small, 2),
            f("main", false, ops, 6),
        ];
        inline_calls(&mut fns, &HashSet::default(), &|_| false);
        let main = &fns[2].ir.ops;
        assert!(!main.iter().any(|op| matches!(op, IrOp::Call(..))), "{main:?}");
    }

    /// A call in a loop on a global that never runs is dead to the
    /// inliner's measure, as to the full pipeline: its callee does not go
    /// in.  With no global followed it would.
    #[test]
    fn a_call_in_a_loop_on_a_global_that_never_runs_is_not_taken() {
        let f = |name: &str, ops: Vec<IrOp>| Fn {
            name: name.into(),
            is_static: name != "main",
            may_inline: true,
            may_take: true,
            section: None,
            ir: lowered(ops, 0, 0),
        };
        let leaf: Vec<IrOp> = [IrOp::ReadGlobal(1, "h".into())]
            .into_iter()
            .chain((0..20).map(|k| IrOp::Add(2 + k, 1 + k, 1)))
            .chain([IrOp::StoreGlobal(21, "out".into()), IrOp::Ret(None)])
            .collect();
        // g = 5; while (g <= 2) leaf(); with the test before the loop as
        // well as at its end.
        let main = vec![
            IrOp::LoadImm(0, 5),
            IrOp::StoreGlobal(0, "g".into()),
            IrOp::ReadGlobal(1, "g".into()),
            IrOp::LoadImm(2, 2),
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(crate::ir::Cond::Gt, 2),
            IrOp::Label(1),
            IrOp::Call(3, "leaf".into(), vec![]),
            IrOp::ReadGlobal(4, "g".into()),
            IrOp::Cmp(4, 2),
            IrOp::BranchCond(crate::ir::Cond::Le, 1),
            IrOp::Label(2),
            IrOp::Ret(None),
        ];
        let adds = |plain: bool| {
            let mut fns = vec![f("leaf", leaf.clone()), f("main", main.clone())];
            inline_calls(&mut fns, &HashSet::default(), &|_| plain);
            fns[1].ir.ops.iter().filter(|op| matches!(op, IrOp::Add(..))).count()
        };
        assert_eq!((adds(true), adds(false) > 0), (0, true));
    }
}
