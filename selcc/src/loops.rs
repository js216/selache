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
//! * `number_values` computes a repeated pure operation once;
//! * `forward_copies` reads a copy's source in place of the copy;
//! * `fold_bitfields` turns masks and shifts into bit-field instructions;
//! * `drop_empty_loops` deletes the hardware loops that leaves empty;
//! * `index_walks` turns indexing by a loop counter into stepped
//!   pointers;
//! * `schedule_loops` orders loop bodies around float stalls;
//! * `conditional_arith` counts a comparison in with a conditional add;
//! * `flag_tests` tests a value against zero without a zero register;
//! * `dag_walks` keeps the pointers a hardware loop walks in DAG
//!   registers.

use std::collections::BTreeMap;
use crate::det_hash::{HashMap, HashSet};

use crate::ir::{Cond, CondOp, DagOp, IrOp, Label, VReg};
use crate::ir_opt::{dest_vregs, fresh_vreg, op_writes_flags, source_vregs};

/// A 64-bit operation that only computes its pair from its operands, as
/// `is_pure` one of a word: the ones made in line, not calls.
pub(crate) fn is_pure_wide(op: &IrOp) -> bool {
    matches!(
        op,
        IrOp::Copy64(..)
            | IrOp::Add64(..)
            | IrOp::Sub64(..)
            | IrOp::Mul64(..)
            | IrOp::BitAnd64(..)
            | IrOp::BitOr64(..)
            | IrOp::BitXor64(..)
            | IrOp::Shl64(..)
            | IrOp::Shr64(..)
            | IrOp::UShr64(..)
            | IrOp::Neg64(..)
            | IrOp::BitNot64(..)
            | IrOp::IntToLongLong(..)
            | IrOp::SExtToLongLong(..)
            | IrOp::LongLongToInt(..)
    )
}

/// An operation that only computes its destination from its operands:
/// no memory, no flags consumer, no call.  Division is a runtime call.
pub(crate) fn is_pure(op: &IrOp) -> bool {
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
            | IrOp::StackArgAddr(..)
            | IrOp::Falu2(..)
    )
}

/// A loop's bound worked out with branches of its own at the top of every
/// pass from values the loop never sets, moved before the loop to be
/// worked out once: a region of pure operations, compares, conditional
/// copies and branches within it, whose inputs nothing in the loop sets
/// and whose results nothing else in the loop sets or reads before it.
/// The loop's head label is reached only by the code falling into it and
/// from inside the loop, so the region runs as often as before on the
/// first pass and its values then hold for every other.  hoist_invariants
/// moves no compare and what reads its flags: yarpgen 951d9f22's `i_3 < (var_11 ? ... :
/// ...) + 22`, three tests and a max, ran every pass of a loop that did
/// nothing else.  SELCC_NO=bound_regions.
pub fn hoist_bound_regions(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("bound_regions") {
        return ops.to_vec();
    }
    let mut ops = ops.to_vec();
    for _ in 0..64 {
        match hoist_one_bound_region(&ops) {
            Some(out) => ops = out,
            None => break,
        }
    }
    ops
}

fn hoist_one_bound_region(ops: &[IrOp]) -> Option<Vec<IrOp>> {
    let allowed = |op: &IrOp| {
        is_pure(op)
            || is_pure_wide(op)
            || matches!(
                op,
                IrOp::LoadImm64(..)
                    | IrOp::Test(..)
                    | IrOp::Cmp(..)
                    | IrOp::UCmp(..)
                    | IrOp::Cmp64(..)
                    | IrOp::UCmp64(..)
                    | IrOp::CondMove(..)
                    | IrOp::Branch(_)
                    | IrOp::BranchCond(..)
                    | IrOp::Label(_)
            )
    };
    let reads_flags = |op: &IrOp| matches!(op, IrOp::BranchCond(..) | IrOp::CondMove(..));
    let mut referenced: HashMap<Label, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for l in op.targets() {
            referenced.entry(l).or_default().push(i);
        }
    }
    for p in 1..ops.len() {
        let IrOp::Label(head) = ops[p] else { continue };
        if matches!(ops[p - 1], IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_) | IrOp::RetStruct { .. }) {
            continue;
        }
        let refs = referenced.get(&head).cloned().unwrap_or_default();
        let Some(&b) = refs.iter().filter(|&&i| matches!(ops[i], IrOp::Branch(l) if l == head)).max() else { continue };
        if b <= p || refs.iter().any(|&i| i < p || i > b) {
            continue;
        }
        // Nor may a jump from outside come into the loop at another label:
        // that way in passes neither the head nor the hoisted region, whose
        // values the code after it then reads unset (csmith 185fa3dd: a
        // test before the loop jumps to a label in its body).
        let entered = (p + 1..=b).any(|i| {
            matches!(ops[i], IrOp::Label(l) if referenced.get(&l).is_some_and(|rs| rs.iter().any(|&j| j < p || j > b)))
        });
        if entered && !crate::switches::off("bound_region_entry") {
            continue;
        }
        let set_in_loop: HashSet<VReg> = (p + 1..=b).flat_map(|i| dest_vregs(&ops[i])).collect();
        // The region starts at the first operation of the pass that reads
        // nothing the loop sets, and runs while each reads only what it or
        // the loop's outside sets.  A later start's region ends no later
        // (it makes less of what the operations after it read), so past a
        // region without a flag reader, which is hoist_invariants', the
        // starts up to its end are skipped: asking each start of a long
        // loop of straight code for its region was a pass over it each.
        let mut next = p + 1;
        for r0 in p + 1..b {
            if r0 < next || !allowed(&ops[r0]) || matches!(ops[r0], IrOp::Label(_)) || reads_flags(&ops[r0]) {
                continue;
            }
            let mut made: HashSet<VReg> = HashSet::default();
            let mut r1 = None;
            for i in r0..b {
                let op = &ops[i];
                if !allowed(op) || source_vregs(op).iter().any(|v| set_in_loop.contains(v) && !made.contains(v)) {
                    break;
                }
                made.extend(dest_vregs(op));
                r1 = Some(i);
            }
            let Some(mut r1) = r1 else { continue };
            if !(r0..=r1).any(|i| reads_flags(&ops[i])) {
                next = r1 + 1;
                continue;
            }
            // Shrink to a region whose branches and labels stay inside it,
            // that ends on a value, not on a branch or a flag still to read.
            let ok = |r1: usize| -> bool {
                let range = r0..=r1;
                let inside = |i: usize| range.contains(&i);
                for i in r0..=r1 {
                    for l in ops[i].targets() {
                        let Some(at) = ops[r0..=r1].iter().position(|o| *o == IrOp::Label(l)) else { return false };
                        if at + r0 <= i {
                            return false;
                        }
                    }
                    if let IrOp::Label(l) = ops[i] {
                        if referenced.get(&l).is_some_and(|rs| rs.iter().any(|&j| !inside(j))) {
                            return false;
                        }
                    }
                    // A flag reader's setter is in the region, in its block.
                    if reads_flags(&ops[i]) {
                        let entry = |op: &IrOp| matches!(op, IrOp::Label(_) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. });
                        let setter = (r0..i).rev().find(|&j| op_writes_flags(&ops[j]) || entry(&ops[j]));
                        if setter.is_none_or(|j| entry(&ops[j])) {
                            return false;
                        }
                    }
                }
                if matches!(ops[r1], IrOp::Branch(_) | IrOp::BranchCond(..)) || reads_flags(&ops[r1 + 1]) {
                    return false;
                }
                // What it sets nothing else in the loop sets, nor reads
                // before it in the pass.
                let defs: HashSet<VReg> = (r0..=r1).flat_map(|i| dest_vregs(&ops[i])).collect();
                let elsewhere = (p + 1..=b).filter(|&i| !inside(i));
                for i in elsewhere {
                    if dest_vregs(&ops[i]).iter().any(|v| defs.contains(v)) {
                        return false;
                    }
                    if i < r0 && source_vregs(&ops[i]).iter().any(|v| defs.contains(v)) {
                        return false;
                    }
                }
                // Straight code without a flag reader is hoist_invariants'.
                (r0..=r1).any(|i| matches!(ops[i], IrOp::BranchCond(..) | IrOp::CondMove(..)))
            };
            // What `ok` asks of each operation alone, for every end at once:
            // an end past an operation `ok` refuses wherever it is in the
            // region is refused, as is one short of a label an operation
            // needs inside; then the ends `ok` itself is asked about are
            // only those these leave.  A loop of thousands of operations
            // asked `ok` of each end, a pass over the loop each time.
            let top = r1;
            let mut first_at: HashMap<Label, usize> = HashMap::default();
            for i in r0..=top {
                if let IrOp::Label(l) = ops[i] {
                    first_at.entry(l).or_insert(i);
                }
            }
            // `bar`: the first operation no region holds; `need[i]`: the
            // least end a region through `i` needs.
            let mut bar = top + 1;
            let mut need = vec![r0; top + 1 - r0];
            for i in r0..=top {
                let mut n = r0;
                let mut barred = false;
                for l in ops[i].targets() {
                    match first_at.get(&l) {
                        Some(&t) if t > i => n = n.max(t),
                        _ => barred = true,
                    }
                }
                if let IrOp::Label(l) = ops[i] {
                    if let Some(rs) = referenced.get(&l) {
                        if rs.iter().any(|&j| j < r0) {
                            barred = true;
                        } else if let Some(&m) = rs.iter().max() {
                            n = n.max(m);
                        }
                    }
                }
                if reads_flags(&ops[i]) {
                    let entry = |op: &IrOp| matches!(op, IrOp::Label(_) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. });
                    let setter = (r0..i).rev().find(|&j| op_writes_flags(&ops[j]) || entry(&ops[j]));
                    if setter.is_none_or(|j| entry(&ops[j])) {
                        barred = true;
                    }
                }
                if barred {
                    bar = i;
                    break;
                }
                need[i - r0] = n;
            }
            let mut most = r0;
            let mut need_upto = vec![r0; top + 1 - r0];
            for i in r0..bar.min(top + 1) {
                most = most.max(need[i - r0]);
                need_upto[i - r0] = most;
            }
            let first_reader = (r0..=top).find(|&i| matches!(ops[i], IrOp::BranchCond(..) | IrOp::CondMove(..)));
            let may = |r1: usize| -> bool {
                r1 < bar
                    && need_upto[r1 - r0] <= r1
                    && first_reader.is_some_and(|f| f <= r1)
                    && !matches!(ops[r1], IrOp::Branch(_) | IrOp::BranchCond(..))
                    && !reads_flags(&ops[r1 + 1])
            };
            let ok = |r1: usize| may(r1) && ok(r1);
            while r1 > r0 && !ok(r1) {
                r1 -= 1;
            }
            if r1 == r0 || !ok(r1) {
                continue;
            }
            let mut out = ops[..p].to_vec();
            out.extend_from_slice(&ops[r0..=r1]);
            out.extend_from_slice(&ops[p..r0]);
            out.extend_from_slice(&ops[r1 + 1..]);
            return Some(out);
        }
    }
    None
}

pub(crate) fn label_positions(ops: &[IrOp]) -> HashMap<Label, usize> {
    ops.iter()
        .enumerate()
        .filter_map(|(i, op)| match op {
            IrOp::Label(l) => Some((*l, i)),
            _ => None,
        })
        .collect()
}

/// The operations control can go to from each one, `succ[i]` those of
/// operation `i`: all in one list, as a list for each operation took
/// more than the few it held.
pub(crate) struct Successors {
    at: Vec<usize>,
    to: Vec<usize>,
}

impl Successors {
    pub(crate) fn len(&self) -> usize {
        self.at.len() - 1
    }

    pub(crate) fn iter(&self) -> impl Iterator<Item = &[usize]> {
        (0..self.len()).map(|i| &self[i])
    }
}

impl std::ops::Index<usize> for Successors {
    type Output = [usize];

    fn index(&self, i: usize) -> &[usize] {
        &self.to[self.at[i]..self.at[i + 1]]
    }
}

/// The operations control can go to from each one.
pub(crate) fn successors(ops: &[IrOp]) -> Successors {
    let n = ops.len();
    let labels = label_positions(ops);
    let mut edges: Vec<(usize, usize)> = Vec::with_capacity(n + n / 4);
    for (i, op) in ops.iter().enumerate() {
        let falls = !matches!(op, IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_) | IrOp::RetStruct { .. });
        if falls && i + 1 < n {
            edges.push((i, i + 1));
        }
        let mut to: Vec<usize> = op.targets().iter().filter_map(|l| labels.get(l).copied()).collect();
        to.sort_unstable();
        to.dedup();
        edges.extend(to.into_iter().map(|t| (i, t)));
    }
    // A hardware loop runs its body again from the top.
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
            if let Some(&e) = labels.get(end_label) {
                if e > i + 1 {
                    edges.push((e - 1, i + 1));
                }
            }
        }
    }
    // Stable: each operation's own edges keep their order.
    edges.sort_by_key(|&(from, _)| from);
    let mut at = vec![0; n + 1];
    for &(from, _) in &edges {
        at[from + 1] += 1;
    }
    for i in 0..n {
        at[i + 1] += at[i];
    }
    Successors { at, to: edges.into_iter().map(|(_, t)| t).collect() }
}

/// Whether the flags are still to be read after each operation: a
/// flag-writing operation placed there would change what a later
/// conditional sees.  A float multiply runs in the multiplier and leaves
/// the ALU flags a condition reads alone, so they live on past it: the
/// pipeliner puts one between a compare and its conditional copy, and
/// counted as a write it made the compare look unread to
/// drop_unread_compares, which removed it (cctest_compare_across_fmul:
/// `(ax > ay) ? ax : ay` always took ay).
pub fn flags_live_out(ops: &[IrOp]) -> Vec<bool> {
    flags_live_out_into(ops, false)
}

/// Whether an operation reads the flags, and whether it sets them for
/// what follows (`flags_live_out`).
fn flags_read_written(op: &IrOp) -> (bool, bool) {
    (
        matches!(op, IrOp::BranchCond(..) | IrOp::CondMove(..) | IrOp::CondArith { .. }),
        !matches!(op, IrOp::FMul(..)) && op_writes_flags(op),
    )
}

/// `flags_live_out` of a piece of a function control leaves only by
/// falling off its end (`independent_spans`), into code that reads the
/// flags first where `exit_live`.
fn flags_live_out_into(ops: &[IrOp], exit_live: bool) -> Vec<bool> {
    let n = ops.len();
    let reads = |op: &IrOp| flags_read_written(op).0;
    let op_writes_flags = |op: &IrOp| flags_read_written(op).1;
    let succ = successors(ops);
    let falls_off = n > 0 && !matches!(ops[n - 1], IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_) | IrOp::RetStruct { .. });
    let mut need_in = vec![false; n];
    let mut need_out = vec![false; n];
    let mut changed = true;
    while changed {
        changed = false;
        for i in (0..n).rev() {
            let out = succ[i].iter().any(|&s| need_in[s]) || (exit_live && falls_off && i == n - 1);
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

/// Number of definitions of each vreg in the whole function, and the
/// value of each defined once, by a `LoadImm`.
pub(crate) struct Defs {
    counts: HashMap<VReg, usize>,
    imms: HashMap<VReg, i64>,
}

impl Defs {
    pub(crate) fn get(&self, v: &VReg) -> Option<&usize> {
        self.counts.get(v)
    }
}

pub(crate) fn def_counts(ops: &[IrOp]) -> Defs {
    let mut counts = HashMap::default();
    let mut imms = HashMap::default();
    for op in ops {
        for d in dest_vregs(op) {
            *counts.entry(d).or_insert(0) += 1;
        }
        if let IrOp::LoadImm(d, k) = op {
            imms.entry(*d).or_insert(*k);
        }
    }
    imms.retain(|v, _| counts.get(v) == Some(&1));
    Defs { counts, imms }
}

/// A loop in the linear IR: `Label(top)` at `top`, the back edge
/// `Branch(top)` at `back`, the exit label right after it -- or, with
/// `far`, elsewhere: a loop in the first arm of an `if` exits to the join,
/// past the other arm that starts after its back edge.
#[derive(Debug, Clone, Copy)]
struct Loop {
    top: usize,
    back: usize,
    exit_label: Label,
    far: bool,
}

/// Innermost loops of the plain shape lowering gives `for` and `while`,
/// with nothing entering the body from outside and nothing but the top
/// test leaving it.
/// How deep hardware loops nest in `ops`.
fn hardware_depth(ops: &[IrOp]) -> usize {
    let mut open: Vec<Label> = Vec::new();
    let mut deepest = 0;
    for op in ops {
        match op {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => {
                open.push(*end_label);
                deepest = deepest.max(open.len());
            }
            IrOp::Label(l) => open.retain(|e| e != l),
            _ => {}
        }
    }
    deepest
}

/// The compare-and-branch loops of `ops` with no other back edge inside;
/// with `nested`, also those with a hardware loop inside.
fn find_loops(ops: &[IrOp], nested_ok: bool) -> Vec<Loop> {
    let labels = label_positions(ops);
    let mut jumps_to: HashMap<Label, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for l in op.targets() {
            jumps_to.entry(l).or_default().push(i);
        }
    }
    let mut out = Vec::new();
    for (back, op) in ops.iter().enumerate() {
        let IrOp::Branch(t) = op else { continue };
        let Some(&top) = labels.get(t) else { continue };
        if top >= back {
            continue;
        }
        let body = &ops[top + 1..back];
        // A jump table inside makes the loop's edges more than its
        // compare-and-branch shape: leave it as it is.
        if body.iter().any(|o| matches!(o, IrOp::JumpTable(..))) {
            continue;
        }
        // The exit: the label after the back edge; or, where the body never
        // branches there, the one label outside the loop it does branch to
        // (SELCC_NO=far_exits keeps the label after the back edge, and the
        // loop the compare-and-branch loop it is).
        let next_label = match ops.get(back + 1) {
            Some(IrOp::Label(l)) => Some(*l),
            _ => None,
        };
        let branched = next_label.is_some_and(|l| body.iter().any(|o| matches!(o, IrOp::BranchCond(_, x) if *x == l)));
        let far_label = if branched || crate::switches::off("far_exits") {
            None
        } else {
            let out_of = |l: &Label| labels.get(l).is_some_and(|&p| p < top || p > back);
            // Only the test leaves: a jump out of a DO loop would leave its
            // stack entry behind.
            let exits: Vec<Label> = body
                .iter()
                .filter_map(|o| match o {
                    IrOp::BranchCond(_, l) if out_of(l) => Some(*l),
                    _ => None,
                })
                .collect();
            match exits[..] {
                [l] if !body.iter().any(|o| matches!(o, IrOp::Branch(x) if out_of(x))) => Some(l),
                _ => None,
            }
        };
        let (exit_label, far) = match (far_label, next_label) {
            (Some(l), _) => (l, true),
            (None, Some(l)) => (l, false),
            (None, None) => continue,
        };
        let exit_label = &exit_label;
        // No other back edge inside.  One level of hardware loops may be:
        // the loop stack holds six (Programming Reference, Nested Loops)
        // and interrupt handlers' loops share it, so no deeper than two,
        // as the hand-written DSP routines nest.
        let inner_labels: HashSet<Label> = body
            .iter()
            .filter_map(|o| if let IrOp::Label(l) = o { Some(*l) } else { None })
            .collect();
        let nested = body.iter().enumerate().any(|(k, o)| match o {
            IrOp::Branch(l) | IrOp::BranchCond(_, l) => labels
                .get(l)
                .is_some_and(|&p| p > top && p <= top + 1 + k),
            // SELCC_NO=outer_loops: innermost loops only.
            IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. } => !nested_ok || crate::switches::off("outer_loops"),
            _ => false,
        });
        if nested || hardware_depth(body) > 1 {
            continue;
        }
        // Nothing outside may jump into the body, nor to the top past
        // what goes before it: the preheader.
        let entered = inner_labels
            .iter()
            .chain([t])
            .any(|l| jumps_to.get(l).is_some_and(|from| from.iter().any(|&i| i <= top || i > back)));
        if entered {
            continue;
        }
        out.push(Loop {
            top,
            back,
            exit_label: *exit_label,
            far,
        });
    }
    out
}

/// An AND with a constant that keeps every bit its other operand may
/// have set is that operand.  Which bits may be set is followed through
/// constants, copies, ANDs, ORs and XORs, shifts by a constant, a byte of
/// a 64-bit value and an unsigned bit field, for vregs set once.
pub fn drop_known_masks(ops: &[IrOp]) -> Vec<IrOp> {
    let mut defs = def_counts(ops);
    // A read the one write does not dominate holds something else: an
    // earlier pass's value, a parameter's, or nothing set at all.  Taking
    // the write's bits there argued in a circle that `v.f1 = 0` on a
    // struct read before it was first written cleared nothing.
    let once: HashSet<VReg> = defs.counts.iter().filter(|(_, &c)| c == 1).map(|(&v, _)| v).collect();
    let unsure = reads_not_dominated(ops, &once, true);
    for v in &unsure {
        defs.counts.insert(*v, 2);
        defs.imms.remove(v);
    }
    let mut may: HashMap<VReg, u32> = HashMap::default();
    let get = |may: &HashMap<VReg, u32>, v: VReg| may.get(&v).copied().unwrap_or(u32::MAX);
    let shift = |m: u32, n: i64, arith: bool| -> u32 {
        if arith && n < 0 && m & 0x8000_0000 != 0 {
            u32::MAX
        } else if n >= 32 || n <= -32 {
            0
        } else if n >= 0 {
            m << n
        } else {
            m >> -n
        }
    };
    // Each pass can only narrow what a vreg may hold; a few settle it.
    for _ in 0..4 {
        let mut changed = false;
        for op in ops {
            let (d, m) = match *op {
                IrOp::LoadImm(d, c) => (d, c as u32),
                IrOp::Copy(d, s) => (d, get(&may, s)),
                IrOp::BitAnd(d, a, b) => (d, get(&may, a) & get(&may, b)),
                IrOp::BitOr(d, a, b) | IrOp::BitXor(d, a, b) => (d, get(&may, a) | get(&may, b)),
                IrOp::Shl(d, a, b) | IrOp::Lshr(d, a, b) => match constant(&defs, b) {
                    Some(n) => (d, shift(get(&may, a), n, false)),
                    None => continue,
                },
                IrOp::Shr(d, a, b) => match constant(&defs, b) {
                    Some(n) => (d, shift(get(&may, a), n, true)),
                    None => continue,
                },
                IrOp::ExtractByte64(d, ..) => (d, 0xFF),
                IrOp::BitFieldExtract { dst, len, signed: false, .. } if len < 32 => (dst, (1u32 << len) - 1),
                _ => continue,
            };
            if defs.get(&d) == Some(&1) && get(&may, d) != m {
                may.insert(d, m);
                changed = true;
            }
        }
        if !changed {
            break;
        }
    }
    ops.iter()
        .map(|op| match *op {
            IrOp::BitAnd(d, a, b) => {
                let keeps = |x: VReg, k: VReg| constant(&defs, k).is_some_and(|m| get(&may, x) & !(m as u32) == 0);
                if keeps(a, b) {
                    IrOp::Copy(d, a)
                } else if keeps(b, a) {
                    IrOp::Copy(d, b)
                } else {
                    op.clone()
                }
            }
            _ => op.clone(),
        })
        .collect()
}

/// A 64-bit compare of two values widened from 32 bits the same way
/// compares the 32-bit values: unsigned where both are zero-extended, by
/// the compare's own signedness where both are sign-extended.  A constant
/// counts as widened either way its value allows.
pub fn narrow_compares(ops: &[IrOp]) -> Vec<IrOp> {
    #[derive(Clone, Copy)]
    enum Wide {
        Zero(VReg),
        Sign(VReg),
        Const(i64),
    }
    let defs = def_counts(ops);
    let mut def_at: HashMap<VReg, usize> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::LoadImm64(d, _) | IrOp::IntToLongLong(d, _) | IrOp::SExtToLongLong(d, _) = op {
            def_at.insert(*d, i);
        }
    }
    // The 32-bit value is the one widened only where the compare follows
    // the widening in its block with the value not set between.
    let wide = |v: VReg, at: usize| -> Option<Wide> {
        if defs.get(&v) != Some(&1) || defs.get(&(v + 1)) != Some(&1) {
            return None;
        }
        let d = *def_at.get(&v)?;
        let held = |s: VReg| {
            d < at
                && (d + 1..at).all(|m| {
                    !matches!(ops[m], IrOp::Label(_) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }) && !dest_vregs(&ops[m]).contains(&s)
                })
        };
        match ops[d] {
            IrOp::LoadImm64(_, k) => Some(Wide::Const(k)),
            IrOp::IntToLongLong(_, s) if held(s) => Some(Wide::Zero(s)),
            IrOp::SExtToLongLong(_, s) if held(s) => Some(Wide::Sign(s)),
            _ => None,
        }
    };
    let zero = |w: Wide| matches!(w, Wide::Zero(_)) || matches!(w, Wide::Const(k) if (0..=i64::from(u32::MAX)).contains(&k));
    let sign = |w: Wide| matches!(w, Wide::Sign(_)) || matches!(w, Wide::Const(k) if i32::try_from(k).is_ok());
    let mut next = fresh_vreg(ops);
    let mut out = Vec::with_capacity(ops.len());
    for (i, op) in ops.iter().enumerate() {
        let (a, b, signed) = match *op {
            IrOp::Cmp64(a, b) => (a, b, true),
            IrOp::UCmp64(a, b) => (a, b, false),
            _ => {
                out.push(op.clone());
                continue;
            }
        };
        let pair = match (wide(a, i), wide(b, i)) {
            (Some(Wide::Const(_)), Some(Wide::Const(_))) | (None, _) | (_, None) => None,
            (Some(x), Some(y)) if zero(x) && zero(y) => Some((x, y, false)),
            (Some(x), Some(y)) if sign(x) && sign(y) => Some((x, y, signed)),
            _ => None,
        };
        let Some((x, y, signed)) = pair else {
            out.push(op.clone());
            continue;
        };
        let mut word = |w: Wide, out: &mut Vec<IrOp>| match w {
            Wide::Zero(s) | Wide::Sign(s) => s,
            Wide::Const(k) => {
                let t = next;
                next += 1;
                out.push(IrOp::LoadImm(t, i64::from(k as i32)));
                t
            }
        };
        let (x, y) = (word(x, &mut out), word(y, &mut out));
        out.push(if signed { IrOp::Cmp(x, y) } else { IrOp::UCmp(x, y) });
    }
    out
}

/// Move loop-invariant pure operations to just before each loop.  Only
/// innermost loops: before a loop with a loop inside, hoisted code would
/// run each time round the loop around it even where the inner loop runs
/// no times.  Those loops become hardware loops, and
/// `hoist_from_hardware_loops` moves their invariants past the test that
/// skips a loop run no times.
pub fn hoist_invariants(ops: &[IrOp]) -> Vec<IrOp> {
    // SELCC_NO=wide_hoist: 64-bit computations stay in their loops.
    let wide = !crate::switches::off("wide_hoist");
    let mut ops = ops.to_vec();
    // The loops are innermost ones, none inside another, and hoisting only
    // moves operations within a loop's span to before its top: every other
    // loop keeps its place and body, and no use count changes.  So the
    // loops are found once and each is emptied of what may go in turn.
    // Found again after every hoist, they cost a pass over the whole
    // function per hoist: cctest_csmith_b6e579b1's 178,000 operations and
    // thousands of loops, some 20 hoists a second.
    let defs = def_counts(&ops);
    for mut lp in find_loops(&ops, false) {
        loop {
            // A compare right before the loop would lose its consumer's
            // flags to anything placed after it.
            if lp.top > 0
                && matches!(
                    ops[lp.top - 1],
                    IrOp::Cmp(..)
                        | IrOp::UCmp(..)
                        | IrOp::FCmp(..)
                        | IrOp::DCmp(..)
                        | IrOp::Cmp64(..)
                        | IrOp::UCmp64(..)
                )
            {
                break;
            }
            let body: Vec<usize> = (lp.top + 1..lp.back).collect();
            let defined_in: HashSet<VReg> = body.iter().flat_map(|&i| dest_vregs(&ops[i])).collect();
            // Each operation that may go.
            let mut picked: Vec<(usize, Vec<IrOp>)> = Vec::new();
            let mut hoisted: HashSet<VReg> = HashSet::default();
            for &i in &body {
                let op = &ops[i];
                if !is_pure(op) && !(wide && is_pure_wide(op)) {
                    continue;
                }
                let ds = dest_vregs(op);
                if ds.is_empty() || ds.iter().any(|d| defs.get(d) != Some(&1)) {
                    continue;
                }
                let invariant = source_vregs(op).iter().all(|&s| !defined_in.contains(&s) || hoisted.contains(&s));
                if !invariant {
                    continue;
                }
                picked.push((i, vec![op.clone()]));
                hoisted.extend(ds);
            }
            // A 64-bit operation of an instruction or two costs the loop
            // little more than reloading the pair it would hold through the
            // loop, where that pair is spilled: it goes only for a product
            // or a shift, which take many, that goes with it.
            // A word operation goes only where its operands are made
            // before the loop all the same.
            let mut needed: HashSet<VReg> = HashSet::default();
            let mut keep = vec![true; picked.len()];
            for (k, (i, moves)) in picked.iter().enumerate().rev() {
                let op = &ops[*i];
                let costly = matches!(op, IrOp::Mul64(..) | IrOp::Shl64(..) | IrOp::Shr64(..) | IrOp::UShr64(..));
                let wanted = dest_vregs(op).iter().any(|d| needed.contains(d));
                keep[k] = !is_pure_wide(op) || costly || wanted;
                if costly || wanted {
                    needed.extend(moves.iter().flat_map(source_vregs));
                }
            }
            let mut left: HashSet<VReg> = HashSet::default();
            for (k, (i, _)) in picked.iter().enumerate() {
                if keep[k] && source_vregs(&ops[*i]).iter().any(|s| left.contains(s)) {
                    keep[k] = false;
                }
                if !keep[k] {
                    left.extend(dest_vregs(&ops[*i]));
                }
            }
            let mut keep = keep.into_iter();
            picked.retain(|_| keep.next().unwrap_or(false));
            if picked.is_empty() {
                break;
            }
            let set: HashSet<usize> = picked.iter().map(|&(i, _)| i).collect();
            let hoist: Vec<IrOp> = picked.into_iter().flat_map(|(_, moves)| moves).collect();
            let n = hoist.len();
            let mut span = hoist;
            span.extend((lp.top..=lp.back).filter(|i| !set.contains(i)).map(|i| ops[i].clone()));
            ops.splice(lp.top..=lp.back, span);
            lp.top += n;
        }
    }
    ops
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
pub(crate) fn constant(defs: &Defs, v: VReg) -> Option<i64> {
    defs.imms.get(&v).copied()
}

/// The vreg `v` is a copy of at `at`, following copies back within the
/// loop body: the last definition of `v` before `at` in `lo..at`.
pub(crate) fn copy_source(ops: &[IrOp], lo: usize, at: usize, v: VReg) -> Option<(VReg, usize)> {
    let def = (lo..at).rev().find(|&i| dest_vregs(&ops[i]).contains(&v))?;
    match ops[def] {
        IrOp::Copy(_, s) => Some((s, def)),
        _ => None,
    }
}

/// Recognise `k` as a counter updated once in the loop body.
fn induction(ops: &[IrOp], lp: &Loop, defs: &Defs, k: VReg) -> Option<Induction> {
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
        (constant(defs, b)?, true)
    } else if !sub && is_k(b) {
        (constant(defs, a)?, true)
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

/// The pieces of `ops` control enters only at their first operation and
/// leaves only from their last, by falling through: no branch, jump
/// table or hardware loop reaches from one into another.  A loop, and all
/// a pass over loops sees of one, lies within a piece.  Each piece but
/// the first starts at a label, so that what goes straight before or
/// after a loop up to a label -- the constants and SIMD mode before it,
/// the region's end after it -- is in its piece too.
pub(crate) fn independent_spans(ops: &[IrOp]) -> Vec<std::ops::Range<usize>> {
    let n = ops.len();
    let labels = label_positions(ops);
    // `crossed[p]`, summed up to `p`: how many edges pass the cut before
    // operation `p`.
    let mut crossed = vec![0i64; n + 2];
    let mut edge = |a: usize, b: usize| {
        let (lo, hi) = (a.min(b), a.max(b));
        crossed[lo + 1] += 1;
        crossed[hi + 1] -= 1;
    };
    for (i, op) in ops.iter().enumerate() {
        for l in op.targets() {
            if let Some(&t) = labels.get(&l) {
                edge(i, t);
            }
        }
        if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
            if let Some(&e) = labels.get(end_label) {
                edge(i, e);
            }
        }
    }
    let mut out = Vec::new();
    let (mut start, mut depth) = (0, 0i64);
    for p in 1..n {
        depth += crossed[p];
        if depth == 0 && matches!(ops[p], IrOp::Label(_)) {
            out.push(start..p);
            start = p;
        }
    }
    if start < n {
        out.push(start..n);
    }
    out
}

impl Defs {
    /// Bring `self` from the counts of a function holding `old` to those
    /// of the same function with `new` in its place.  False where that
    /// cannot be told from the two alone: a vreg left with one
    /// definition, outside them, that had more.
    fn replace(&mut self, old: &[IrOp], new: &[IrOp]) -> bool {
        let tally = |ops: &[IrOp]| {
            let mut counts: HashMap<VReg, (usize, Option<i64>)> = HashMap::default();
            for op in ops {
                for d in dest_vregs(op) {
                    counts.entry(d).or_insert((0, None)).0 += 1;
                }
                if let IrOp::LoadImm(d, k) = op {
                    counts.get_mut(d).map(|e| e.1.get_or_insert(*k));
                }
            }
            counts
        };
        let (was, now) = (tally(old), tally(new));
        let mut vregs: Vec<VReg> = was.keys().chain(now.keys()).copied().collect();
        vregs.sort_unstable();
        vregs.dedup();
        for v in vregs {
            let (a, _) = was.get(&v).copied().unwrap_or((0, None));
            let (b, imm) = now.get(&v).copied().unwrap_or((0, None));
            let before = self.counts.get(&v).copied().unwrap_or(0);
            let after = before + b - a;
            match after {
                0 => {
                    self.counts.remove(&v);
                }
                _ => {
                    self.counts.insert(v, after);
                }
            }
            if after != 1 {
                self.imms.remove(&v);
            } else if b == 1 {
                match imm {
                    Some(k) => self.imms.insert(v, k),
                    None => self.imms.remove(&v),
                };
            } else if before != 1 {
                return false;
            }
        }
        true
    }
}

/// Turn counted loops into hardware loops.
///
/// Each conversion makes the loops around the converted one candidates,
/// and the search starts again.  It starts again in the piece of the
/// function the loop is in (`independent_spans`), not over the whole
/// function: loops in earlier pieces were tried and failed, and a
/// conversion elsewhere only adds definitions, which makes none of them
/// convertible.  Over the whole function, with its def counts and fresh
/// vreg, it cost a pass over every operation per conversion:
/// cctest_csmith_b6e579b1's 178,000 operations and 7,000 loops.
pub fn counted_loops(ops: &[IrOp]) -> Vec<IrOp> {
    let mut next_label: Label = crate::ir::label_past(ops);
    let mut defs = def_counts(ops);
    let mut next_vreg = fresh_vreg(ops);
    let mut out: Vec<IrOp> = Vec::with_capacity(ops.len());
    for span in independent_spans(ops) {
        let rest = span.end;
        let mut part = ops[span].to_vec();
        loop {
            let mut changed = false;
            for lp in find_loops(&part, true) {
                // A conversion given up leaves the next fresh vreg as it was.
                let vreg_before = next_vreg;
                let converted = convert(&part, &lp, &defs, &mut next_label, &mut next_vreg);
                if converted.is_none() {
                    next_vreg = vreg_before;
                }
                if let Some(new) = converted {
                    // Only what changed: the piece less what it starts
                    // and ends with as before.
                    let lead = part.iter().zip(&new).take_while(|(a, b)| a == b).count();
                    let room = part.len().min(new.len()) - lead;
                    let tail = part.iter().rev().zip(new.iter().rev()).take(room).take_while(|(a, b)| a == b).count();
                    if !defs.replace(&part[lead..part.len() - tail], &new[lead..new.len() - tail]) {
                        let whole: Vec<IrOp> = out.iter().chain(&new).chain(&ops[rest..]).cloned().collect();
                        defs = def_counts(&whole);
                    }
                    part = new;
                    changed = true;
                    break;
                }
            }
            if !changed {
                break;
            }
        }
        out.extend(part);
    }
    out
}

fn convert(ops: &[IrOp], lp: &Loop, defs: &Defs, next_label: &mut Label, next_vreg: &mut VReg) -> Option<Vec<IrOp>> {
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
            // Computed inline or on a DAG, never called.
            IrOp::Call(_, name, _) if name == crate::lower::CIRCPTR => {}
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
            | IrOp::DDiv(..)
            | IrOp::LongLongToDouble(..)
            | IrOp::DoubleToLongLong(..)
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
    let invariant = |v: VReg| !defined_in.contains(&v) || constant(defs, v).is_some();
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
    let mut fresh = || {
        let v = *next_vreg;
        *next_vreg += 1;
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
    // A constant bound may be set inside the loop, where the count does
    // not see it: set it again here.
    let bound = if defined_in.contains(&bound) {
        let b = fresh();
        pre.push(IrOp::LoadImm(b, constant(defs, bound)?));
        b
    } else {
        bound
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
    if lp.far {
        // The exit is past what follows the back edge: go there.
        out.push(IrOp::Branch(lp.exit_label));
        out.extend_from_slice(&ops[lp.back + 1..]);
    } else {
        out.push(IrOp::Label(lp.exit_label));
        out.extend_from_slice(&ops[lp.back + 2..]);
    }
    Some(out)
}

/// Delete pure operations whose results reach nothing observable.  A
/// value feeding only its own update, as a counter replaced by a
/// hardware loop does, goes too.  Liveness follows definitions, not
/// names: the counter's copy taken for the loop count keeps the
/// definition before the loop, not the updates inside it.
pub fn remove_dead(ops: &[IrOp]) -> Vec<IrOp> {
    let n = ops.len();
    if n == 0 {
        return Vec::new();
    }
    // A conditional move may leave the old value in place: it defines
    // without killing.
    let kills = |op: &IrOp| !matches!(op, IrOp::CondMove(..));
    // Definition sites, numbered, of the vregs defined more than once.
    // One defined once is read only from that definition, so it needs no
    // dataflow; tracking every vreg made the sets as wide as the function
    // and the pass cost blocks times definitions.
    let defs = def_counts(ops);
    let mut only_def: HashMap<VReg, usize> = HashMap::default();
    let mut sites: Vec<usize> = Vec::new();
    let mut sites_of_vreg: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for d in dest_vregs(op) {
            if defs.get(&d).copied().unwrap_or(0) > 1 {
                sites_of_vreg.entry(d).or_default().push(sites.len());
                sites.push(i);
            } else {
                only_def.insert(d, i);
            }
        }
    }
    let mut site_index: HashMap<(usize, VReg), usize> = HashMap::default();
    for (d, ks) in &sites_of_vreg {
        for &k in ks {
            site_index.insert((sites[k], *d), k);
        }
    }
    let site_at = |i: usize, d: VReg| -> usize { site_index[&(i, d)] };
    // Basic blocks.
    let succ = successors(ops);
    let mut leader = vec![false; n];
    leader[0] = true;
    for (i, ss) in succ.iter().enumerate() {
        if *ss != [i + 1] && i + 1 < n {
            leader[i + 1] = true;
        }
        for &t in ss {
            if t != i + 1 {
                leader[t] = true;
            }
        }
    }
    let starts: Vec<usize> = (0..n).filter(|&i| leader[i]).collect();
    let mut block_of = vec![0usize; n];
    for (b, &st) in starts.iter().enumerate() {
        let end = starts.get(b + 1).copied().unwrap_or(n);
        for x in block_of.iter_mut().take(end).skip(st) {
            *x = b;
        }
    }
    let nb = starts.len();
    let range = |b: usize| starts[b]..starts.get(b + 1).copied().unwrap_or(n);
    let mut bsucc: Vec<Vec<usize>> = vec![Vec::new(); nb];
    let mut bpred: Vec<Vec<usize>> = vec![Vec::new(); nb];
    for b in 0..nb {
        let last = range(b).end - 1;
        let mut to: Vec<usize> = succ[last].iter().map(|&t| block_of[t]).collect();
        to.sort_unstable();
        to.dedup();
        for tb in to {
            bsucc[b].push(tb);
            bpred[tb].push(b);
        }
    }
    // What each block does to the sites reaching through it, per vreg
    // defined more than once: the sites it leaves at its end, and whether
    // it kills those coming in (a conditional move adds without killing).
    let mut transfer: Vec<HashMap<VReg, (bool, Vec<usize>)>> = vec![HashMap::default(); nb];
    for b in 0..nb {
        for i in range(b) {
            for d in dest_vregs(&ops[i]) {
                if !sites_of_vreg.contains_key(&d) {
                    continue;
                }
                let e = transfer[b].entry(d).or_default();
                if kills(&ops[i]) {
                    *e = (true, Vec::new());
                }
                e.1.push(site_at(i, d));
            }
        }
    }
    // Reaching definitions at each block's entry, as a few sites per vreg
    // or all of them: a set kept per site was as wide as the function in
    // every block, and a switch of 100000 cases, a definition of the
    // result in each, took gigabytes.  Past REACH_CAP sites a vreg counts
    // as reached by every definition, which keeps them all, as a
    // conservative answer does.
    const REACH_CAP: usize = 256;
    #[derive(Clone, PartialEq, Default)]
    enum Reach {
        #[default]
        None,
        Sites(Vec<usize>),
        All,
    }
    let join = |into: &mut Reach, from: &Reach| match (&mut *into, from) {
        (_, Reach::None) | (Reach::All, _) => {}
        (_, Reach::All) => *into = Reach::All,
        (Reach::None, f) => *into = f.clone(),
        (Reach::Sites(a), Reach::Sites(f)) => {
            for &k in f {
                if let Err(at) = a.binary_search(&k) {
                    a.insert(at, k);
                }
            }
            if a.len() > REACH_CAP {
                *into = Reach::All;
            }
        }
    };
    // A block's facts matter only for the vregs live at its edges: a read
    // asks for them only where nothing in its own block defined it first,
    // and facts reach that block only through blocks where it is live.
    // Keeping every multi-defined vreg in every block cost blocks times
    // vregs, gigabytes for a long YARPGen function.  Live sets are sorted
    // lists of dense numbers, `inn` and `out` lists alongside them.
    let mut multi: Vec<VReg> = sites_of_vreg.keys().copied().collect();
    multi.sort_unstable();
    let id_of: HashMap<VReg, u32> = multi.iter().enumerate().map(|(k, &v)| (v, k as u32)).collect();
    let mut exposed: Vec<Vec<u32>> = vec![Vec::new(); multi.len()];
    let mut killed_in = vec![usize::MAX; multi.len()];
    for b in 0..nb {
        for i in range(b) {
            for v in source_vregs(&ops[i]) {
                if let Some(&k) = id_of.get(&v) {
                    let k = k as usize;
                    if killed_in[k] != b && exposed[k].last() != Some(&(b as u32)) {
                        exposed[k].push(b as u32);
                    }
                }
            }
            if kills(&ops[i]) {
                for d in dest_vregs(&ops[i]) {
                    if let Some(&k) = id_of.get(&d) {
                        killed_in[k as usize] = b;
                    }
                }
            }
        }
    }
    let block_kills = |b: usize, v: VReg| transfer[b].get(&v).is_some_and(|e| e.0);
    let mut live_in: Vec<Vec<u32>> = vec![Vec::new(); nb];
    let mut live_out: Vec<Vec<u32>> = vec![Vec::new(); nb];
    let mut todo: Vec<usize> = Vec::new();
    for (k, blocks) in exposed.iter().enumerate() {
        let k32 = k as u32;
        for &b in blocks {
            let b = b as usize;
            if live_in[b].last() != Some(&k32) {
                live_in[b].push(k32);
                todo.push(b);
            }
        }
        while let Some(b) = todo.pop() {
            for &p in &bpred[b] {
                if live_out[p].last() != Some(&k32) {
                    live_out[p].push(k32);
                    if live_in[p].last() != Some(&k32) && !block_kills(p, multi[k]) {
                        live_in[p].push(k32);
                        todo.push(p);
                    }
                }
            }
        }
    }
    let gen_reach: Vec<HashMap<VReg, (bool, Reach)>> = transfer
        .iter()
        .map(|m| {
            m.iter()
                .map(|(v, (killed, gen))| {
                    let mut g = gen.clone();
                    g.sort_unstable();
                    (*v, (*killed, if g.len() > REACH_CAP { Reach::All } else { Reach::Sites(g) }))
                })
                .collect()
        })
        .collect();
    let apply = |b: usize, inn: &[Reach]| -> Vec<Reach> {
        let mut at = 0;
        live_out[b]
            .iter()
            .map(|&k| {
                let came = match live_in[b][at..].binary_search(&k) {
                    Ok(x) => {
                        at += x;
                        inn.get(at).cloned().unwrap_or_default()
                    }
                    Err(_) => Reach::None,
                };
                match gen_reach[b].get(&multi[k as usize]) {
                    Some((true, g)) => g.clone(),
                    Some((false, g)) => {
                        let mut r = came;
                        join(&mut r, g);
                        r
                    }
                    None => came,
                }
            })
            .collect()
    };
    // Blocks in program order first, which is nearly the order the facts
    // flow in, then again only where a predecessor's changed.
    let mut inn: Vec<Vec<Reach>> = vec![Vec::new(); nb];
    let mut out: Vec<Vec<Reach>> = (0..nb).map(|b| apply(b, &[])).collect();
    let mut work: Vec<usize> = (0..nb).rev().collect();
    let mut queued = vec![true; nb];
    while let Some(b) = work.pop() {
        queued[b] = false;
        let mut i_b: Vec<Reach> = vec![Reach::None; live_in[b].len()];
        for &p in &bpred[b] {
            for (x, k) in live_in[b].iter().enumerate() {
                if let Ok(y) = live_out[p].binary_search(k) {
                    join(&mut i_b[x], &out[p][y]);
                }
            }
        }
        let o = apply(b, &i_b);
        inn[b] = i_b;
        if o != out[b] {
            out[b] = o;
            for &t in &bsucc[b] {
                if !queued[t] {
                    queued[t] = true;
                    work.push(t);
                }
            }
        }
    }
    let inn_of = |b: usize, v: VReg| -> Option<&Reach> {
        let k = *id_of.get(&v)?;
        live_in[b].binary_search(&k).ok().map(|x| &inn[b][x])
    };
    // Mark from what is observable back through the definitions each
    // read can see.
    // Reading an S or I register back has no effect but its result.  A
    // conditional move has none but its destination either: one whose
    // value no read sees goes, though a read before it in its block (the
    // compare that sets its flags, testing the 0 it may overwrite) names
    // its register, which keeps it for dead_code_eliminate
    // (cctest_csmith_a66a3508, `(x % y) || g` computed for nothing, 2.4 %
    // slower).  SELCC_NO=dead_cmoves.
    let cmoves = !crate::switches::off("dead_cmoves");
    let mut live: Vec<bool> = ops
        .iter()
        .map(|op| {
            !is_pure(op)
                && !matches!(op, IrOp::GetTwin(..) | IrOp::Dag(DagOp::Get { .. }))
                && !(cmoves && matches!(op, IrOp::CondMove(..)))
        })
        .collect();
    // For each operand, the definitions earlier in its own block that it
    // can see, and whether one of them kills every older one: found in one
    // pass per block rather than by scanning back from every read, which
    // cost the square of a block's length.  Operation i's operands are
    // `locals[local_at[i]..local_at[i + 1]]`, each with its run of
    // `local_defs`: one list for all, as a list for each held little.
    let mut local_at: Vec<usize> = Vec::with_capacity(n + 1);
    let mut locals: Vec<(VReg, usize, usize, bool)> = Vec::new();
    let mut local_defs: Vec<usize> = Vec::new();
    for b in 0..nb {
        let mut cur: HashMap<VReg, (Vec<usize>, bool)> = HashMap::default();
        for i in range(b) {
            local_at.push(locals.len());
            for v in source_vregs(&ops[i]) {
                let start = local_defs.len();
                let covered = match cur.get(&v) {
                    Some((defs, covered)) => {
                        local_defs.extend_from_slice(defs);
                        *covered
                    }
                    None => false,
                };
                locals.push((v, start, local_defs.len(), covered));
            }
            for d in dest_vregs(&ops[i]) {
                if kills(&ops[i]) {
                    cur.insert(d, (vec![i], true));
                } else {
                    cur.entry(d).or_default().0.push(i);
                }
            }
        }
    }
    // Whether block `from` reaches block `to` by one edge or more: a vreg
    // defined once is read from that definition only where its block
    // reaches the reader's.  Assuming it always did kept what the old
    // dataflow knew was dead, and a definition of vreg 0 so kept took
    // every frame access for a reader of it.  A block dominating another
    // reaches it; otherwise a search from it settles it, once per pair
    // asked.  (A matrix of every pair was the square of the blocks.)
    let idom = immediate_dominators(nb, &bsucc, &bpred);
    // Pre- and postorder numbers of the dominator tree: a dominates b
    // when b's interval lies in a's.
    let mut kids: Vec<Vec<usize>> = vec![Vec::new(); nb];
    for b in 1..nb {
        if let Some(p) = idom[b] {
            kids[p].push(b);
        }
    }
    let (mut pre, mut post) = (vec![usize::MAX; nb], vec![0usize; nb]);
    let mut clock = 0;
    let mut walk: Vec<(usize, usize)> = vec![(0, 0)];
    pre[0] = 0;
    while let Some((b, k)) = walk.pop() {
        if k < kids[b].len() {
            walk.push((b, k + 1));
            let c = kids[b][k];
            clock += 1;
            pre[c] = clock;
            walk.push((c, 0));
        } else {
            clock += 1;
            post[b] = clock;
        }
    }
    let dominates = |a: usize, b: usize| pre[a] != usize::MAX && pre[b] != usize::MAX && pre[a] <= pre[b] && post[b] <= post[a];
    let mut asked: HashMap<(usize, usize), bool> = HashMap::default();
    let mut reaches = |from: usize, to: usize| -> bool {
        if from != to && dominates(from, to) {
            return true;
        }
        // Code the entry does not reach is left to remove_unreachable.
        if pre[from] == usize::MAX || pre[to] == usize::MAX {
            return true;
        }
        *asked.entry((from, to)).or_insert_with(|| {
            let mut seen = vec![false; nb];
            let mut todo: Vec<usize> = bsucc[from].clone();
            while let Some(x) = todo.pop() {
                if x == to {
                    return true;
                }
                if !std::mem::replace(&mut seen[x], true) {
                    todo.extend(bsucc[x].iter().copied());
                }
            }
            false
        })
    };
    local_at.push(locals.len());
    let mut unmarked: HashMap<VReg, Vec<usize>> = HashMap::default();
    let mut stack: Vec<usize> = (0..n).filter(|&i| live[i]).collect();
    while let Some(i) = stack.pop() {
        let b = block_of[i];
        for &(v, start, end, covered) in &locals[local_at[i]..local_at[i + 1]] {
            let reach = |d: usize, live: &mut Vec<bool>, stack: &mut Vec<usize>| {
                if !live[d] {
                    live[d] = true;
                    stack.push(d);
                }
            };
            for &j in &local_defs[start..end] {
                reach(j, &mut live, &mut stack);
            }
            if !covered {
                if let Some(&j) = only_def.get(&v) {
                    if reaches(block_of[j], b) {
                        reach(j, &mut live, &mut stack);
                    }
                }
                // The sites of v reaching block b's entry.  Of a vreg
                // reached by all its sites, one in b itself reaches only
                // round a loop.  Those are all of v's sites not yet
                // marked: asking each site of v at each read cost reads
                // times definitions.
                match inn_of(b, v) {
                    Some(Reach::Sites(ks)) => {
                        for &k in ks {
                            reach(sites[k], &mut live, &mut stack);
                        }
                    }
                    Some(Reach::All) => {
                        let left = unmarked.entry(v).or_insert_with(|| sites_of_vreg[&v].clone());
                        let round = left.iter().any(|&k| block_of[sites[k]] == b) && reaches(b, b);
                        left.retain(|&k| {
                            if live[sites[k]] {
                                return false;
                            }
                            if block_of[sites[k]] != b || round {
                                reach(sites[k], &mut live, &mut stack);
                                return false;
                            }
                            true
                        });
                    }
                    _ => {}
                }
            }
        }
    }
    let mut out = Vec::with_capacity(live.iter().filter(|&&l| l).count());
    out.extend(ops.iter().zip(&live).filter(|(_, &l)| l).map(|(op, _)| op.clone()));
    out
}

/// Each block's immediate dominator, block 0 the entry, by Lengauer and
/// Tarjan's algorithm: None for a block the entry does not reach, Some(0)
/// for the entry.  It takes near-linear time, where the iterative one
/// takes the square of a switch's cases.
/// A value the function's entry sets to a constant and nothing reads or
/// sets again until later code, set where that code starts instead: at
/// the nearest block that comes before every other access and that none
/// of them reaches again, outside a SIMD region.  Set at the top it is
/// live across all between, and where that code holds every register it
/// is spilled throughout, its loop reloading it each pass
/// (cctest_perf_afft_dif_g's accumulator `h`, 0 until the hash loop after
/// the transform: 3 cycles a pass of that loop).  SELCC_NO=sink_inits.
pub fn sink_inits(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("sink_inits") || ops.is_empty() {
        return ops.to_vec();
    }
    let n = ops.len();
    let succ = successors(ops);
    let mut leader = vec![false; n];
    leader[0] = true;
    for (i, ss) in succ.iter().enumerate() {
        if *ss != [i + 1] && i + 1 < n {
            leader[i + 1] = true;
        }
        for &t in ss {
            if t != i + 1 && t < n {
                leader[t] = true;
            }
        }
    }
    let starts: Vec<usize> = (0..n).filter(|&i| leader[i]).collect();
    let mut block_of = vec![0usize; n];
    for (b, &st) in starts.iter().enumerate() {
        let end = starts.get(b + 1).copied().unwrap_or(n);
        for x in block_of.iter_mut().take(end).skip(st) {
            *x = b;
        }
    }
    let nb = starts.len();
    let mut bsucc: Vec<Vec<usize>> = vec![Vec::new(); nb];
    let mut bpred: Vec<Vec<usize>> = vec![Vec::new(); nb];
    for b in 0..nb {
        let last = starts.get(b + 1).copied().unwrap_or(n) - 1;
        let mut to: Vec<usize> = succ[last].iter().filter(|&&t| t < n).map(|&t| block_of[t]).collect();
        to.sort_unstable();
        to.dedup();
        for tb in to {
            bsucc[b].push(tb);
            bpred[tb].push(b);
        }
    }
    let idom = immediate_dominators(nb, &bsucc, &bpred);
    // The SIMD mode at each operation.
    let mut simd_at = vec![false; n];
    let mut on = false;
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::Simd(x) = op {
            on = *x;
        }
        simd_at[i] = on;
    }
    let mut sites: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for v in source_vregs(op).into_iter().chain(dest_vregs(op)) {
            sites.entry(v).or_default().push(i);
        }
    }
    let imm = |v: VReg| -> Option<i64> {
        let at = sites.get(&v)?;
        let defs: Vec<usize> = at.iter().copied().filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect();
        match defs[..] {
            [k] => match ops[k] {
                IrOp::LoadImm(_, c) if block_of[k] == 0 => Some(c),
                _ => None,
            },
            _ => None,
        }
    };
    // Which blocks lie on a cycle, and which share one: a block reaches
    // itself by one edge or more only on a cycle, and one it dominates
    // reaches it only round a cycle through both.  A search of the
    // blocks for each value and each block asked took the square of the
    // blocks, and more.
    let (scc, on_cycle) = cycles(&bsucc);
    // Whether a block before `x` (from block 1) lies on a cycle.
    let mut cycle_below = vec![false; nb + 1];
    for b in 1..nb {
        cycle_below[b + 1] = cycle_below[b] || on_cycle[b];
    }
    // Pre- and postorder numbers of the dominator tree: a dominates b
    // when b's interval lies in a's.
    let mut kids: Vec<Vec<usize>> = vec![Vec::new(); nb];
    for (b, d) in idom.iter().enumerate().skip(1) {
        if let Some(p) = d.filter(|&p| p != b) {
            kids[p].push(b);
        }
    }
    let (mut pre, mut post) = (vec![usize::MAX; nb], vec![0usize; nb]);
    let mut clock = 0;
    let mut walk: Vec<(usize, usize)> = vec![(0, 0)];
    pre[0] = 0;
    while let Some((b, k)) = walk.pop() {
        if k < kids[b].len() {
            walk.push((b, k + 1));
            let c = kids[b][k];
            clock += 1;
            pre[c] = clock;
            walk.push((c, 0));
        } else {
            clock += 1;
            post[b] = clock;
        }
    }
    let in_tree = |b: usize| pre[b] != usize::MAX;
    let dominates = |a: usize, b: usize| in_tree(a) && in_tree(b) && pre[a] <= pre[b] && post[b] <= post[a];
    // The nearest dominator of `a` (or `a`) that also dominates `b`; of a
    // block the entry does not reach, only itself.
    let common = |mut a: usize, b: usize| -> Option<usize> {
        if !in_tree(a) || !in_tree(b) {
            return (a == b).then_some(a);
        }
        while !dominates(a, b) {
            a = idom[a].filter(|&p| p != a)?;
        }
        Some(a)
    };
    let mut drop: HashSet<usize> = HashSet::default();
    let mut put: HashMap<usize, Vec<IrOp>> = HashMap::default();
    let mut vregs: Vec<VReg> = sites.keys().copied().collect();
    vregs.sort_unstable();
    for v in vregs {
        let at = &sites[&v];
        let d = at[0];
        if block_of[d] != 0 || at.len() < 2 {
            continue;
        }
        let k = match ops[d] {
            // A copy of a constant nothing else reads: the constant moves
            // with it.  Of one also read elsewhere it would be set twice
            // (cctest_gcc_dg_graphite_pr83277, the stores' 0 and the
            // result's, +8 cycles).
            IrOp::Copy(x, s) if x == v && sites.get(&s).is_some_and(|a| a.len() == 2) => match imm(s) {
                Some(k) => k,
                None => continue,
            },
            IrOp::LoadImm(x, k) if x == v => k,
            _ => continue,
        };
        let rest: Vec<usize> = at[1..].iter().map(|&i| block_of[i]).collect();
        if rest.contains(&0) {
            continue;
        }
        let Some(mut x) = rest[1..].iter().try_fold(rest[0], |a, &b| common(a, b)) else { continue };
        // Whether control goes from a block of `rest` to `x` by one edge or
        // more.  `x` dominates them all (or is the one block they are in,
        // one the entry does not reach), so one other than `x` gets there
        // only on a cycle with it, and `x` itself only on one through it.
        let mut in_scc: HashMap<usize, usize> = HashMap::default();
        let mut in_block: HashMap<usize, usize> = HashMap::default();
        for &b in &rest {
            *in_scc.entry(scc[b]).or_default() += 1;
            *in_block.entry(b).or_default() += 1;
        }
        let reached = |x: usize| {
            let here = in_block.get(&x).copied().unwrap_or(0);
            in_scc.get(&scc[x]).copied().unwrap_or(0) > here || (here > 0 && on_cycle[x])
        };
        while x != 0 && reached(x) {
            match idom[x] {
                Some(p) if p != x => x = p,
                _ => break,
            }
        }
        // Nor into a loop: set there every pass where it was set once
        // (cctest_llvm_bench_stanford_towers +0.33 %).
        // And only past a loop, code that may hold every register: past
        // straight code the move gains nothing and can cost the copy it
        // made, coalesced at the top (cctest_llvm_bench_stanford_towers,
        // `R9 = 0` again each call, +0.33 %).
        if x == 0 || reached(x) || on_cycle[x] || !cycle_below[x] {
            continue;
        }
        // And only past code that makes many values, where registers run
        // short: past a short loop the constant moved apart from another
        // the allocator would share a register with, set twice
        // (cctest_gcc_dg_graphite_pr83277, +8 cycles).
        // Counted only as far as it matters.
        let mut made: HashSet<VReg> = HashSet::default();
        for v in (d + 1..starts[x]).flat_map(|i| dest_vregs(&ops[i])) {
            made.insert(v);
            if made.len() >= 32 {
                break;
            }
        }
        if made.len() < 32 {
            continue;
        }
        let mut p = starts[x];
        if matches!(ops[p], IrOp::Label(_)) {
            p += 1;
        }
        if simd_at[p.min(n - 1)] || p >= n {
            continue;
        }
        drop.insert(d);
        put.entry(p).or_default().push(IrOp::LoadImm(v, k));
    }
    if drop.is_empty() {
        return ops.to_vec();
    }
    let mut out = Vec::with_capacity(n);
    for (i, op) in ops.iter().enumerate() {
        if let Some(new) = put.remove(&i) {
            out.extend(new);
        }
        if !drop.contains(&i) {
            out.push(op.clone());
        }
    }
    out
}

/// The strongly connected component of each block, numbered, and whether
/// each lies on a cycle: control gets from it back to it by one edge or
/// more.  Kosaraju's two searches, without recursion.
fn cycles(succ: &[Vec<usize>]) -> (Vec<usize>, Vec<bool>) {
    let nb = succ.len();
    let mut pred: Vec<Vec<usize>> = vec![Vec::new(); nb];
    for (b, ss) in succ.iter().enumerate() {
        for &t in ss {
            pred[t].push(b);
        }
    }
    // Blocks by the end of their search, last finished last.
    let mut finished: Vec<usize> = Vec::with_capacity(nb);
    let mut seen = vec![false; nb];
    for root in 0..nb {
        if seen[root] {
            continue;
        }
        seen[root] = true;
        let mut stack: Vec<(usize, usize)> = vec![(root, 0)];
        while let Some((b, k)) = stack.pop() {
            if let Some(&t) = succ[b].get(k) {
                stack.push((b, k + 1));
                if !seen[t] {
                    seen[t] = true;
                    stack.push((t, 0));
                }
            } else {
                finished.push(b);
            }
        }
    }
    let mut scc = vec![usize::MAX; nb];
    let mut count = 0;
    for &root in finished.iter().rev() {
        if scc[root] != usize::MAX {
            continue;
        }
        scc[root] = count;
        let mut stack = vec![root];
        while let Some(b) = stack.pop() {
            for &p in &pred[b] {
                if scc[p] == usize::MAX {
                    scc[p] = count;
                    stack.push(p);
                }
            }
        }
        count += 1;
    }
    let mut size = vec![0usize; count];
    for &c in &scc {
        size[c] += 1;
    }
    let on_cycle = (0..nb).map(|b| size[scc[b]] > 1 || succ[b].contains(&b)).collect();
    (scc, on_cycle)
}

fn immediate_dominators(nb: usize, succ: &[Vec<usize>], pred: &[Vec<usize>]) -> Vec<Option<usize>> {
    const NONE: usize = usize::MAX;
    // Depth-first numbering from the entry.
    let mut num = vec![NONE; nb];
    let mut vertex: Vec<usize> = Vec::with_capacity(nb);
    let mut parent = vec![NONE; nb];
    let mut stack: Vec<(usize, usize)> = vec![(0, 0)];
    num[0] = 0;
    vertex.push(0);
    while let Some((b, k)) = stack.pop() {
        if k < succ[b].len() {
            stack.push((b, k + 1));
            let t = succ[b][k];
            if num[t] == NONE {
                num[t] = vertex.len();
                vertex.push(t);
                parent[t] = b;
                stack.push((t, 0));
            }
        }
    }
    let n = vertex.len();
    // Indexed by depth-first number from here on.
    let mut semi: Vec<usize> = (0..n).collect();
    let mut idom = vec![NONE; n];
    let mut ancestor = vec![NONE; n];
    let mut label: Vec<usize> = (0..n).collect();
    let mut bucket: Vec<Vec<usize>> = vec![Vec::new(); n];
    // The vertex of least semidominator on the path up from v, compressing
    // the path as it goes.
    let eval = |v: usize, ancestor: &mut Vec<usize>, label: &mut Vec<usize>, semi: &Vec<usize>| -> usize {
        if ancestor[v] == NONE {
            return v;
        }
        let mut path = Vec::new();
        let mut x = v;
        while ancestor[ancestor[x]] != NONE {
            path.push(x);
            x = ancestor[x];
        }
        while let Some(y) = path.pop() {
            let a = ancestor[y];
            if semi[label[a]] < semi[label[y]] {
                label[y] = label[a];
            }
            ancestor[y] = ancestor[a];
        }
        label[v]
    };
    for w in (1..n).rev() {
        for &pb in &pred[vertex[w]] {
            let v = num[pb];
            if v == NONE {
                continue;
            }
            let u = eval(v, &mut ancestor, &mut label, &semi);
            if semi[u] < semi[w] {
                semi[w] = semi[u];
            }
        }
        bucket[semi[w]].push(w);
        let p = num[parent[vertex[w]]];
        ancestor[w] = p;
        for v in std::mem::take(&mut bucket[p]) {
            let u = eval(v, &mut ancestor, &mut label, &semi);
            idom[v] = if semi[u] < semi[v] { u } else { p };
        }
    }
    for w in 1..n {
        if idom[w] != semi[w] {
            idom[w] = idom[idom[w]];
        }
    }
    let mut out: Vec<Option<usize>> = vec![None; nb];
    out[0] = Some(0);
    for w in 1..n {
        out[vertex[w]] = Some(vertex[idom[w]]);
    }
    out
}

/// Compute a pure operation once where a straight run of code does it
/// twice with the same operands: the second becomes a copy of the first.
/// An inlined function computes an argument once for every time its
/// body names it.
pub fn number_values(ops: &[IrOp]) -> Vec<IrOp> {
    number_values_of(ops, false)
}

/// `number_values` for constant loads alone: the loads of one constant
/// that sibling loops (an unswitched loop's copies, or the arms of a test
/// around two loops) each took out of themselves meet in the block before
/// them, where each held a register of its own across all of them
/// (cctest_perf_power_x's two pairs of folded float coefficients, and its
/// hash then spilled).
/// The later load is dropped and its register named by the first, as
/// both are written once: a copy left in its place is a register move
/// the allocator does not always coalesce.
pub fn number_constants(ops: &[IrOp]) -> Vec<IrOp> {
    let numbered = number_values_of(ops, true);
    let defs = def_counts(ops);
    // A 64-bit operation names a pair by its low half and reads the high
    // half at the next vreg: renaming either half would split the pair.
    let paired: HashSet<VReg> = ops
        .iter()
        .filter(|op| format!("{op:?}").split('(').next().is_some_and(|n| n.ends_with("64")))
        .flat_map(|op| dest_vregs(op).into_iter().chain(source_vregs(op)).flat_map(|v| [v, v + 1]).collect::<Vec<_>>())
        .collect();
    let once = |v: VReg| defs.get(&v) == Some(&1) && !paired.contains(&v);
    // Only where the first is still read past the second: else the two
    // follow each other, and one register taken across both lengthens
    // its life (over calls, cctest_st_0bcfc174 +31 %) for nothing.
    // Nor where one loop reads both: the merged register is then no
    // fewer in it, only harder to colour (cctest_csmith_7e491368's crc
    // table loop, its mask and its counter's step both 1: `crc = i`
    // stayed a copy each pass, 2 %).  Each read's innermost loop.
    let ends = loop_ends(ops);
    let mut inner: Vec<Option<usize>> = vec![None; ops.len()];
    for (h, e) in ends.iter().enumerate() {
        if let Some(e) = *e {
            for x in inner.iter_mut().take(e + 1).skip(h) {
                *x = Some(h);
            }
        }
    }
    let mut last_read: HashMap<VReg, usize> = HashMap::default();
    let mut read_in: HashMap<VReg, HashSet<Option<usize>>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for v in source_vregs(op) {
            last_read.insert(v, i);
            read_in.entry(v).or_default().insert(inner[i]);
        }
    }
    let apart = |d: VReg, s: VReg| match (read_in.get(&d), read_in.get(&s)) {
        (Some(x), Some(y)) => x.is_disjoint(y),
        _ => true,
    };
    let to: HashMap<VReg, VReg> = ops
        .iter()
        .zip(&numbered)
        .enumerate()
        .filter_map(|(i, (old, new))| match (old, new) {
            (IrOp::LoadImm(..), IrOp::Copy(d, s)) if once(*d) && once(*s) && last_read.get(s).is_some_and(|&r| r > i) && apart(*d, *s) => {
                Some((*d, *s))
            }
            _ => None,
        })
        .collect();
    ops.iter()
        .filter(|op| !matches!(op, IrOp::LoadImm(d, _) if to.contains_key(d)))
        .map(|op| crate::ir::map_vregs(op, &|v| to.get(&v).copied().unwrap_or(v)))
        .collect()
}

fn number_values_of(ops: &[IrOp], constants: bool) -> Vec<IrOp> {
    // Each vreg's definition count so far: a result or an operand
    // written since the first computation voids the match.
    let mut version: HashMap<VReg, u32> = HashMap::default();
    let mut seen: HashMap<String, (VReg, Vec<(VReg, u32)>, u32)> = HashMap::default();
    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        let starts_block = matches!(
            op,
            IrOp::Label(_)
                | IrOp::HardwareLoop { .. }
                | IrOp::HardwareLoopReg { .. }
        );
        if starts_block {
            seen.clear();
        }
        let ds = dest_vregs(op);
        let srcs = source_vregs(op);
        let mut replaced = None;
        if is_pure(op)
            && ds.len() == 1
            && !srcs.contains(&ds[0])
            && !matches!(op, IrOp::Copy(..))
            && (!constants || matches!(op, IrOp::LoadImm(..)))
        {
            let d = ds[0];
            let key = format!("{:?}", crate::ir::map_vregs(op, &|v| if v == d { u32::MAX } else { v }));
            let current = |v: VReg, version: &HashMap<VReg, u32>| version.get(&v).copied().unwrap_or(0);
            if let Some((prev, operands, pv)) = seen.get(&key) {
                if current(*prev, &version) == *pv && operands.iter().all(|&(v, n)| current(v, &version) == n) {
                    replaced = Some(IrOp::Copy(d, *prev));
                }
            }
            for v in &ds {
                *version.entry(*v).or_insert(0) += 1;
            }
            if replaced.is_none() {
                let operands = srcs.iter().map(|&v| (v, current(v, &version))).collect();
                seen.insert(key, (d, operands, current(d, &version)));
            }
        } else {
            for v in &ds {
                *version.entry(*v).or_insert(0) += 1;
            }
        }
        if matches!(op, IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..) | IrOp::Ret(_) | IrOp::RetStruct { .. }) {
            seen.clear();
        }
        out.push(replaced.unwrap_or_else(|| op.clone()));
    }
    out
}

/// Replace a copy by its source where both are defined once: the two
/// then hold the same value wherever the copy is read, and one register
/// does for both.  `promote_frame_slots` leaves such a copy at every read
/// of a local.
pub fn forward_copies(ops: &[IrOp]) -> Vec<IrOp> {
    let defs = def_counts(ops);
    // A 64-bit operation names a pair by its low half and reads the high
    // half at the next vreg: renaming either half would split the pair.
    let paired: HashSet<VReg> = ops
        .iter()
        .filter(|op| {
            let name = format!("{op:?}");
            name.split('(').next().is_some_and(|n| n.ends_with("64"))
        })
        .flat_map(|op| {
            let vs: Vec<VReg> = dest_vregs(op).into_iter().chain(source_vregs(op)).collect();
            vs.iter().flat_map(|&v| [v, v + 1]).collect::<Vec<_>>()
        })
        .collect();
    let once = |v: VReg| defs.get(&v).copied().unwrap_or(0) <= 1;
    // A copy read where its one write has not happened yet holds the
    // value of an earlier pass, which its source no longer does: a
    // variable assigned late in a loop and read, guarded, early in the
    // next iteration (pr53465).
    let watched: HashSet<VReg> = ops
        .iter()
        .filter_map(|op| match *op {
            IrOp::Copy(d, s) => Some([d, s]),
            _ => None,
        })
        .flatten()
        .filter(|v| defs.get(v) == Some(&1))
        .collect();
    let early = read_before_written(ops, &watched);
    let mut to: HashMap<VReg, VReg> = HashMap::default();
    for op in ops {
        if let IrOp::Copy(d, s) = *op {
            if early.contains(&d) || early.contains(&s) {
                continue;
            }
            // Vreg 0 as an address means the frame, not the value.  Two
            // copies of each other, as a read before any write leaves,
            // would name each other for ever.
            let mut root = s;
            while let Some(&r) = to.get(&root) {
                root = r;
            }
            if d != s
                && root != d
                && s != 0
                && !paired.contains(&d)
                && !paired.contains(&s)
                && defs.get(&d) == Some(&1)
                && once(s)
            {
                to.insert(d, s);
            }
        }
    }
    // A source written more than once still holds the copy's value
    // wherever no write of it comes between the copy and a read of the
    // copy: a loop's counter copied for a call's argument and for a
    // compare, both live across an inner loop, two registers for one
    // value (cctest_branch_logic).  SELCC_NO=copies_held.
    if !crate::switches::off("copies_held") {
        // A pointer stepped round a ring keeps its copies: a walk through
        // a copy of it, and its own step, each take a DAG of their own
        // (selcc's exec test a_loop_around_a_loop).
        let mut ring: HashSet<VReg> = HashSet::default();
        for op in ops {
            if let IrOp::Call(d, name, args) = op {
                if name == crate::lower::CIRCPTR {
                    ring.insert(*d);
                    ring.extend(args.iter().copied());
                }
            }
        }
        for op in ops {
            if let IrOp::Copy(d, x) = *op {
                if ring.contains(&x) {
                    ring.insert(d);
                }
            }
        }
        let held: Vec<(usize, VReg, VReg)> = ops
            .iter()
            .enumerate()
            .filter_map(|(i, op)| match *op {
                IrOp::Copy(d, s) if d != s && d != 0 && s != 0 && defs.get(&d) == Some(&1) && !once(s) => Some((i, d, s)),
                _ => None,
            })
            .filter(|&(_, d, s)| !early.contains(&d) && !paired.contains(&d) && !paired.contains(&s) && !ring.contains(&s))
            .collect();
        for (d, s) in copies_held(ops, &held, &to) {
            to.insert(d, s);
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

/// An operation both arms of an if start with, the same but for its
/// destination, made once before the compare that picks the arm; the
/// second arm copies it.  Forwarded copies leave both arms reading one
/// name, where the register allocator then gives the two results
/// different registers and if_convert, which merges only instructions
/// alike to the register, puts both under the condition
/// (cctest_gcc_dgt_crc_crc32's shift of crc: one shift and a conditional
/// XOR became three conditional instructions and a copy, +11.5 %).
/// SELCC_NO=arm_heads.
pub fn merge_arm_heads(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("arm_heads") {
        return ops.to_vec();
    }
    let mut ops = ops.to_vec();
    for _ in 0..4 {
        let defs = def_counts(&ops);
        let labels = label_positions(&ops);
        let mut refs: HashMap<Label, usize> = HashMap::default();
        for op in &ops {
            for l in op.targets() {
                *refs.entry(l).or_default() += 1;
            }
        }
        let mut found = None;
        for i in 1..ops.len().saturating_sub(1) {
            let IrOp::BranchCond(_, l1) = ops[i] else { continue };
            let cmp = &ops[i - 1];
            if !dest_vregs(cmp).is_empty() || !op_writes_flags(cmp) || refs.get(&l1) != Some(&1) {
                continue;
            }
            let Some(&at) = labels.get(&l1) else { continue };
            // An if: the first arm ends in a jump on past the second, or
            // back to where the second goes too (both arms ending a loop's
            // body).  Not a loop's exit test, its body jumping back and
            // what follows the loop going on (cctest_gcc_dgt_pr77436).
            if at <= i + 1 || at + 1 >= ops.len() {
                continue;
            }
            let joins = match ops[at - 1] {
                IrOp::Branch(l2) => labels.get(&l2).is_some_and(|&j| {
                    j > at
                        || ops[at + 1..]
                            .iter()
                            .find(|o| !o.targets().is_empty() || matches!(o, IrOp::Label(_) | IrOp::Ret(_)))
                            .is_some_and(|o| matches!(o, IrOp::Branch(l) | IrOp::Label(l) if *l == l2))
                }),
                _ => false,
            };
            if !joins {
                continue;
            }
            let (a, b) = (&ops[i + 1], &ops[at + 1]);
            let (dsa, dsb) = (dest_vregs(a), dest_vregs(b));
            let (&[da], &[db]) = (dsa.as_slice(), dsb.as_slice()) else { continue };
            if !is_pure(a) || wide(a) || !op_writes_flags(a) || da == db || defs.get(&da) != Some(&1) || defs.get(&db) != Some(&1) {
                continue;
            }
            if crate::ir::map_vregs(b, &|v| if v == db { da } else { v }) != *a || source_vregs(a).contains(&da) {
                continue;
            }
            // A copy only where what follows it in each arm is then the
            // same too (crc32's shift of its copy of crc): one copy made
            // before the branch for itself would only stand between crc
            // and the register the arms' own copies shared with it
            // (cctest_gcc_dgt_crc_coremark16_data16).
            if matches!(a, IrOp::Copy(..)) {
                let (a2, b2) = (&ops[i + 2], &ops[at + 2]);
                let (d2a, d2b) = (dest_vregs(a2), dest_vregs(b2));
                // Not a second copy: the pair only moves (cctest_perf_
                // volatile_names, a PASS more in one arm).
                // And what follows reads the copy: an op the arms make
                // alike without it, such as the 4 of va_arg's `ap + 4`
                // ahead of the add that reads the copy, gains nothing
                // from it, and the copy made before the branch keeps
                // its own register where each arm's had been coalesced
                // away (libsel's format.c, every printing case slower).
                let same = match (d2a.as_slice(), d2b.as_slice()) {
                    (&[x], &[y]) => {
                        !matches!(a2, IrOp::Copy(..))
                            && source_vregs(a2).contains(&da)
                            && crate::ir::map_vregs(b2, &|v| if v == db { da } else if v == y { x } else { v }) == *a2
                    }
                    _ => false,
                };
                if !same {
                    continue;
                }
            }
            // Not where an arm calls: the value made before the branch
            // then meets the call's argument registers on one path and
            // its result on the other, a copy more after the call
            // (cctest_csmith_408867f9's safe division).
            let end = ops[at + 1..].iter().position(|o| !o.targets().is_empty() || matches!(o, IrOp::Label(_) | IrOp::Ret(_))).map_or(ops.len(), |k| at + 1 + k);
            if ops[i + 1..at].iter().chain(&ops[at + 1..end]).any(arm_calls) {
                continue;
            }
            found = Some((i, at, da, db));
            break;
        }
        let Some((i, at, da, db)) = found else {
            if sink_arm_tail(&mut ops) || hoist_lone_arm_copy(&mut ops) {
                continue;
            }
            break;
        };
        let a = ops.remove(i + 1);
        ops[at] = IrOp::Copy(db, da);
        // Before the compare, which reads the flags `a` sets too.  Before
        // what makes the compared value as well, where that comes right
        // before the compare: the compare may then be folded into it
        // (crc32's XOR sets the flags its test would).  Not where that
        // reads what `a` reads: `a`'s result could no longer take the
        // register of a source read last there (crc_28's crc & 0x8000);
        // there the shift's flags are not the ALU's, and the compare
        // still folds (emit_asm's pass_repeats_flags).
        let mut to = i - 1;
        if to > 0 {
            let def = &ops[to - 1];
            let made = dest_vregs(def);
            let (reads, read) = (source_vregs(&a), source_vregs(def));
            if made.iter().any(|v| source_vregs(&ops[to]).contains(v))
                && !reads.iter().any(|v| made.contains(v) || read.contains(v))
                && !flags_read_written(def).0
                && !matches!(def, IrOp::Label(_))
            {
                to -= 1;
            }
        }
        ops.insert(to, a);
    }
    ops
}

/// An operation whose one result only a later copy back into one of its
/// sources reads, moved down to that copy where nothing between changes
/// its sources: `j + 1` made at
/// the top of a loop body for the copy back into `j` at its end keeps
/// both `j` and `j + 1` live across the body.  Forwarded copies let
/// value numbering find the increment the same as a `j + 1` the body
/// once read (cctest_gcc_dg_unroll_and_jam's init, its other reads gone
/// to strength reduction).  Within straight-line code only, with no
/// flags read between, nor after the copy before they are set again.
/// SELCC_NO=copies_held.
pub fn sink_to_copies(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("copies_held") {
        return ops.to_vec();
    }
    let mut ops = ops.to_vec();
    let defs = def_counts(&ops);
    let mut reads: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for v in source_vregs(op) {
            reads.entry(v).or_default().push(i);
        }
    }
    // What ends straight-line code, or may read a vreg unseen: a jump, a
    // label, a call or any other operation not plain arithmetic or memory.
    let ends = |op: &IrOp| !op.targets().is_empty() || matches!(op, IrOp::Label(_)) || !is_pure(op) && !matches!(op, IrOp::Store(..) | IrOp::Load(..));
    let mut k = 0;
    while k < ops.len() {
        let op = &ops[k];
        let d = dest_vregs(op);
        let ([d], true) = (d.as_slice(), is_pure(op) && !wide(op) && !matches!(op, IrOp::Copy(..) | IrOp::LoadImm(..))) else {
            k += 1;
            continue;
        };
        let d = *d;
        let at = match reads.get(&d).map(|r| r.as_slice()) {
            Some(&[u]) if u > k + 1 && defs.get(&d) == Some(&1) && matches!(ops[u], IrOp::Copy(c, x) if x == d && source_vregs(op).contains(&c)) => u,
            _ => {
                k += 1;
                continue;
            }
        };
        let srcs = source_vregs(op);
        let clear = (k + 1..at).all(|j| {
            let o = &ops[j];
            !ends(o) && !flags_read_written(o).0 && !dest_vregs(o).iter().any(|v| srcs.contains(v))
        });
        // The flags it sets, now after the copy: read by nothing before
        // they are set again.
        let after = ops[at + 1..]
            .iter()
            .find(|o| flags_read_written(o).0 || flags_read_written(o).1 || !o.targets().is_empty() || matches!(o, IrOp::Label(_)))
            .is_none_or(|o| !flags_read_written(o).0 && flags_read_written(o).1);
        if !clear || !after {
            k += 1;
            continue;
        }
        let moved = ops.remove(k);
        ops.insert(at - 1, moved);
        // Positions between shifted by one: recount from scratch.
        reads.clear();
        for (i, op) in ops.iter().enumerate() {
            for v in source_vregs(op) {
                reads.entry(v).or_default().push(i);
            }
        }
    }
    ops
}

/// An else arm that is only `x = s`, the then arm ending in its own
/// copy into `x`: `x = s` made before the compare instead, the then arm
/// overwriting it, and the else arm left empty.  The then arm reads `s`
/// where `x` holds it, so the two share a register: crc32's shift both
/// arms start with, made once by `merge_arm_heads`, became `crc` itself,
/// and the if one conditional XOR.  Neither the compare nor the then
/// arm may read `x`, nor the then arm write `s`, which it must read.
/// Whether one was moved.
fn hoist_lone_arm_copy(ops: &mut Vec<IrOp>) -> bool {
    let labels = label_positions(ops);
    let mut refs: HashMap<Label, usize> = HashMap::default();
    for op in ops.iter() {
        for l in op.targets() {
            *refs.entry(l).or_default() += 1;
        }
    }
    for i in 1..ops.len() {
        // `cmp; BranchCond(_, l1); A...; Copy(x, y); Branch(l2); Label(l1); Copy(x, s); Label(l2)`.
        let IrOp::BranchCond(_, l1) = ops[i] else { continue };
        let Some(&at) = labels.get(&l1) else { continue };
        if refs.get(&l1) != Some(&1) || at < i + 3 || at + 2 >= ops.len() {
            continue;
        }
        let (IrOp::Branch(l2), IrOp::Copy(x, s), IrOp::Label(l3)) = (&ops[at - 1], &ops[at + 1], &ops[at + 2]) else { continue };
        let (x, s) = (*x, *s);
        if l2 != l3 || refs.get(l2) != Some(&1) || x == s || !matches!(ops[at - 2], IrOp::Copy(d, _) if d == x) {
            continue;
        }
        let cmp = &ops[i - 1];
        if !dest_vregs(cmp).is_empty() || !op_writes_flags(cmp) || source_vregs(cmp).contains(&x) {
            continue;
        }
        let arm = &ops[i + 1..at - 2];
        if !arm.iter().any(|o| source_vregs(o).contains(&s)) || arm.iter().any(|o| !o.targets().is_empty() || matches!(o, IrOp::Label(_)) || source_vregs(o).contains(&x) || dest_vregs(o).contains(&x) || dest_vregs(o).contains(&s)) {
            continue;
        }
        // Above what makes the compared value too, where that comes right
        // before the compare, which may then be folded into it.
        let mut to = i - 1;
        if to > 0 {
            let def = &ops[to - 1];
            let made = dest_vregs(def);
            if made.iter().any(|v| source_vregs(cmp).contains(v))
                && !made.contains(&s)
                && !made.contains(&x)
                && !source_vregs(def).contains(&x)
                && !flags_read_written(def).0
                && !matches!(def, IrOp::Label(_))
            {
                to -= 1;
            }
        }
        ops.remove(at + 1);
        ops.insert(to, IrOp::Copy(x, s));
        return true;
    }
    false
}

/// A 64-bit operation: it names a pair of vregs by the low one.
fn wide(op: &IrOp) -> bool {
    format!("{op:?}").split('(').next().is_some_and(|n| n.ends_with("64"))
}

/// The operation both arms of an if end with, the same but for one
/// source, made once after them: each arm copies its source into a new
/// vreg instead.  Left after `merge_arm_heads` took the shift crc_28's
/// arms start with, `crc = (crc << 1 ^ 0x1021) & 0xffff` and `crc =
/// crc << 1 & 0xffff` end in an AND each; made once, the XOR's arm is
/// one conditional instruction.  Whether one was moved.
fn sink_arm_tail(ops: &mut Vec<IrOp>) -> bool {
    let labels = label_positions(ops);
    let defs = def_counts(ops);
    let mut refs: HashMap<Label, usize> = HashMap::default();
    let mut reads: HashMap<VReg, usize> = HashMap::default();
    for op in ops.iter() {
        for l in op.targets() {
            *refs.entry(l).or_default() += 1;
        }
        for v in source_vregs(op) {
            *reads.entry(v).or_default() += 1;
        }
    }
    for at in 3..ops.len() {
        // `A...; a; Branch(l2); Label(l1); B...; b; Label(l2)`.
        let IrOp::Branch(l2) = ops[at - 1] else { continue };
        let Some(&join) = labels.get(&l2) else { continue };
        if refs.get(&l2) != Some(&1) || join <= at + 1 || !matches!(ops[at], IrOp::Label(_)) {
            continue;
        }
        let (mut pa, mut pb) = (at - 2, join - 1);
        // Each arm's result copied into the variable both set: the
        // operations before the copies, their own results read only there.
        let mut into = None;
        if let (IrOp::Copy(c, xa), IrOp::Copy(c2, xb)) = (&ops[pa], &ops[pb]) {
            let one = |x: &VReg, p: usize| dest_vregs(&ops[p]) == [*x] && defs.get(x) == Some(&1) && reads.get(x) == Some(&1);
            if c != c2 || xa == xb || pb <= at + 1 || !one(xa, pa - 1) || !one(xb, pb - 1) {
                continue;
            }
            into = Some((*c, *xa, *xb));
            pa -= 1;
            pb -= 1;
        }
        let (a, b) = (&ops[pa], &ops[pb]);
        // Not a copy: the copies this leaves in the arms would be taken
        // again, each time for one more copy.
        if !is_pure(a) || wide(a) || matches!(a, IrOp::Copy(..)) || !a.targets().is_empty() || !b.targets().is_empty() {
            continue;
        }
        let b = match into {
            Some((_, xa, xb)) => crate::ir::map_vregs(b, &|v| if v == xb { xa } else { v }),
            None => b.clone(),
        };
        let (da, db) = (dest_vregs(a), dest_vregs(&b));
        let (sa, sb) = (source_vregs(a), source_vregs(&b));
        if da.len() != 1 || da != db || sa.len() != sb.len() {
            continue;
        }
        let differ: Vec<(VReg, VReg)> = sa.iter().zip(&sb).filter(|(x, y)| x != y).map(|(&x, &y)| (x, y)).collect();
        let [(s1, s2)] = differ[..] else { continue };
        if s1 == da[0] || s2 == da[0] || crate::ir::map_vregs(&b, &|v| if v == s2 { s1 } else { v }) != *a {
            continue;
        }
        let t = crate::ir_opt::fresh_vreg(ops);
        let mut sunk = vec![crate::ir::map_vregs(a, &|v| if v == s1 { t } else { v })];
        if let Some((c, xa, _)) = into {
            sunk.push(IrOp::Copy(c, xa));
        }
        ops.splice(join + 1..join + 1, sunk);
        ops[pb] = IrOp::Copy(t, s2);
        ops[pa] = IrOp::Copy(t, s1);
        if into.is_some() {
            ops.remove(pb + 1);
            ops.remove(pa + 1);
        }
        return true;
    }
    false
}

/// The copies of `held`, each `(at, d, s)` with `d` written once by
/// `Copy(d, s)` at `at`, whose source is written nowhere between the copy
/// and any read of `d` or of a vreg `to` forwards to `d`: walking back
/// from each read, every path meets the copy before a write of `s`, and
/// none reaches the entry.  Each pair `(d, s)` found may forward `d` to
/// `s`.
fn copies_held(ops: &[IrOp], held: &[(usize, VReg, VReg)], to: &HashMap<VReg, VReg>) -> Vec<(VReg, VReg)> {
    let n = ops.len();
    if held.is_empty() || n == 0 {
        return Vec::new();
    }
    let succ = successors(ops);
    let mut leader = vec![false; n];
    leader[0] = true;
    for i in 0..n {
        if succ[i] != [i + 1] {
            if i + 1 < n {
                leader[i + 1] = true;
            }
            for &t in &succ[i] {
                leader[t] = true;
            }
        }
    }
    let starts: Vec<usize> = (0..n).filter(|&i| leader[i]).collect();
    let nb = starts.len();
    let mut block_of = vec![0usize; n];
    for (b, &st) in starts.iter().enumerate() {
        let e = starts.get(b + 1).copied().unwrap_or(n);
        block_of[st..e].fill(b);
    }
    let end = |b: usize| starts.get(b + 1).copied().unwrap_or(n);
    let mut preds: Vec<Vec<usize>> = vec![Vec::new(); nb];
    for b in 0..nb {
        for &t in &succ[end(b) - 1] {
            preds[block_of[t]].push(b);
        }
    }
    // Where each vreg is read and written, in order: a range of operations
    // is then asked about with a binary search, not a scan, as the copies
    // and their reads each asking about a whole block took time growing
    // with the square of the function's length.
    let mut reads: HashMap<VReg, Vec<usize>> = HashMap::default();
    let mut wrote: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for (m, vs) in [(&mut reads, source_vregs(op)), (&mut wrote, dest_vregs(op))] {
            for v in vs {
                let at = m.entry(v).or_default();
                if at.last() != Some(&i) {
                    at.push(i);
                }
            }
        }
    }
    fn at_of(m: &HashMap<VReg, Vec<usize>>, s: VReg) -> &[usize] {
        m.get(&s).map(Vec::as_slice).unwrap_or(&[])
    }
    // The first position in `range` of `pos`, sorted.
    let first_in = |pos: &[usize], range: std::ops::Range<usize>| -> Option<usize> {
        let k = pos.partition_point(|&p| p < range.start);
        pos.get(k).copied().filter(|&p| p < range.end)
    };
    // The vregs read for each copy's destination: those `to` forwards to it.
    let mut named: HashMap<VReg, Vec<VReg>> = HashMap::default();
    for &v in to.keys() {
        let mut r = v;
        while let Some(&t) = to.get(&r) {
            r = t;
        }
        named.entry(r).or_default().push(v);
    }
    let bsucc: Vec<Vec<usize>> = (0..nb).map(|b| succ[end(b) - 1].iter().filter(|&&t| t < n).map(|&t| block_of[t]).collect()).collect();
    // Whether `s`, read at `sr` and written at `sw`, is read first in
    // `range` (Some(true)), written first (false), or neither; an
    // operation that reads and writes it reads it first.
    let first_access = |sr: &[usize], sw: &[usize], range: std::ops::Range<usize>| -> Option<bool> {
        match (first_in(sr, range.clone()), first_in(sw, range)) {
            (Some(r), Some(w)) => Some(r <= w),
            (Some(_), None) => Some(true),
            (None, Some(_)) => Some(false),
            (None, None) => None,
        }
    };
    // Per-block marks, each pass a new stamp: clearing a list of every
    // block for each copy grew with the square of the function too.  The
    // copies go by source, so the blocks where it is live are found once
    // for all the copies of one source.
    let mut seen = vec![0u32; nb];
    let mut live = vec![0u32; nb];
    let (mut stamp, mut live_stamp) = (0u32, 0u32);
    let mut order: Vec<usize> = (0..held.len()).collect();
    order.sort_by_key(|&h| held[h].2);
    let mut holds = vec![false; held.len()];
    let mut live_for: Option<VReg> = None;
    for &h in &order {
        let (at, d, s) = held[h];
        let (sr, sw) = (at_of(&reads, s), at_of(&wrote, s));
        let writes = |range: std::ops::Range<usize>| first_in(sw, range).is_some();
        stamp += 1;
        // Where `s` is live on entry: the blocks reading it before any
        // write, and back from them through blocks not touching it.
        if live_for != Some(s) {
            live_for = Some(s);
            live_stamp += 1;
            let mut work: Vec<usize> = Vec::new();
            for &r in sr {
                let b = block_of[r];
                if live[b] != live_stamp && first_access(sr, sw, starts[b]..end(b)) == Some(true) {
                    live[b] = live_stamp;
                    work.push(b);
                }
            }
            while let Some(b) = work.pop() {
                for &p in &preds[b] {
                    if live[p] != live_stamp && first_access(sr, sw, starts[p]..end(p)).is_none() {
                        live[p] = live_stamp;
                        work.push(p);
                    }
                }
            }
        }
        // Whether `s` is read again after `u` before it is written, on some
        // path: forwarding a copy read only where `s` is live anyway adds
        // nothing to `s`'s range.  Where `s` is dead after the copy's read,
        // the copy carried the value alone: forwarded, `s` would live on
        // across what came between (a call: cctest_abi_93bcd4dd's `acc`, then
        // saved and no longer in the return register).
        let live_after = |u: usize| -> bool {
            let b = block_of[u];
            match first_access(sr, sw, u + 1..end(b)) {
                Some(r) => r,
                None => bsucc[b].iter().any(|&t| live[t] == live_stamp),
            }
        };
        let home = block_of[at];
        let mut stack: Vec<usize> = Vec::new();
        let mut ok = true;
        // Read only in the copy's own block, the copy is a short range
        // the allocator keeps in a register where `s` is spilled: each
        // read through `s` would load it again (cctest_embench_nettle_aes,
        // a pointer loaded once for sixteen byte reads).
        let mut across = false;
        let names = std::iter::once(d).chain(named.get(&d).into_iter().flatten().copied());
        'reads: for v in names {
            for &u in reads.get(&v).map(Vec::as_slice).unwrap_or(&[]) {
                if !live_after(u) {
                    ok = false;
                    break 'reads;
                }
                let b = block_of[u];
                across |= b != home || u < at;
                if b == home && at < u {
                    if writes(at + 1..u) {
                        ok = false;
                        break 'reads;
                    }
                    continue;
                }
                if writes(starts[b]..u) || b == 0 {
                    ok = false;
                    break 'reads;
                }
                stack.extend(&preds[b]);
                while let Some(p) = stack.pop() {
                    if seen[p] == stamp {
                        continue;
                    }
                    seen[p] = stamp;
                    let blocked = if p == home { writes(at + 1..end(p)) } else { p == 0 || writes(starts[p]..end(p)) };
                    if blocked {
                        ok = false;
                        break 'reads;
                    }
                    if p != home {
                        stack.extend(&preds[p]);
                    }
                }
            }
        }
        holds[h] = ok && across;
    }
    held.iter().zip(holds).filter(|(_, ok)| *ok).map(|(&(_, d, s), _)| (d, s)).collect()
}

/// The vregs of `watched`, each written once, read where the write does
/// not dominate the read but reaches it again: the value of an earlier
/// pass of a loop.
fn read_before_written(ops: &[IrOp], watched: &HashSet<VReg>) -> HashSet<VReg> {
    reads_not_dominated(ops, watched, false)
}

/// [`read_before_written`], with `any` every read the write does not
/// dominate, also one before any write at all: what such a read holds is
/// not what the write makes.
fn reads_not_dominated(ops: &[IrOp], watched: &HashSet<VReg>, any: bool) -> HashSet<VReg> {
    let n = ops.len();
    let mut early = HashSet::default();
    if n == 0 || watched.is_empty() {
        return early;
    }
    let succ = successors(ops);
    let mut leader = vec![false; n];
    leader[0] = true;
    for (i, s) in succ.iter().enumerate() {
        if *s != [i + 1] {
            if i + 1 < n {
                leader[i + 1] = true;
            }
            for &t in s {
                leader[t] = true;
            }
        }
    }
    let starts: Vec<usize> = (0..n).filter(|&i| leader[i]).collect();
    let nb = starts.len();
    let mut block_of = vec![0usize; n];
    for (b, &s) in starts.iter().enumerate() {
        let e = starts.get(b + 1).copied().unwrap_or(n);
        block_of[s..e].fill(b);
    }
    let end = |b: usize| starts.get(b + 1).copied().unwrap_or(n);
    let bsucc: Vec<Vec<usize>> = (0..nb).map(|b| succ[end(b) - 1].iter().map(|&t| block_of[t]).collect()).collect();
    // Reverse postorder from the entry, iteratively.
    const NONE: usize = usize::MAX;
    let mut order = vec![NONE; nb];
    let mut rpo: Vec<usize> = Vec::with_capacity(nb);
    let mut seen = vec![false; nb];
    let mut stack: Vec<(usize, usize)> = vec![(0, 0)];
    seen[0] = true;
    while let Some(&mut (b, ref mut k)) = stack.last_mut() {
        if let Some(&t) = bsucc[b].get(*k) {
            *k += 1;
            if !seen[t] {
                seen[t] = true;
                stack.push((t, 0));
            }
        } else {
            rpo.push(b);
            stack.pop();
        }
    }
    rpo.reverse();
    for (i, &b) in rpo.iter().enumerate() {
        order[b] = i;
    }
    let mut preds: Vec<Vec<usize>> = vec![Vec::new(); nb];
    for b in 0..nb {
        if order[b] != NONE {
            for &t in &bsucc[b] {
                preds[t].push(b);
            }
        }
    }
    // Immediate dominators (Cooper, Harvey and Kennedy).
    let mut idom = vec![NONE; nb];
    idom[0] = 0;
    let mut changed = true;
    while changed {
        changed = false;
        for &b in rpo.iter().skip(1) {
            let mut new = NONE;
            for &p in &preds[b] {
                if idom[p] == NONE {
                    continue;
                }
                new = if new == NONE {
                    p
                } else {
                    let (mut x, mut y) = (p, new);
                    while x != y {
                        while order[x] > order[y] {
                            x = idom[x];
                        }
                        while order[y] > order[x] {
                            y = idom[y];
                        }
                    }
                    x
                };
            }
            if new != idom[b] {
                idom[b] = new;
                changed = true;
            }
        }
    }
    // Dominator-tree intervals: a dominates b when b's falls inside a's.
    let mut kids: Vec<Vec<usize>> = vec![Vec::new(); nb];
    for &b in rpo.iter().skip(1) {
        kids[idom[b]].push(b);
    }
    let (mut pre, mut post) = (vec![0usize; nb], vec![0usize; nb]);
    let mut clock = 0;
    let mut walk: Vec<(usize, usize)> = vec![(0, 0)];
    pre[0] = clock;
    while let Some(&mut (b, ref mut k)) = walk.last_mut() {
        if let Some(&c) = kids[b].get(*k) {
            *k += 1;
            clock += 1;
            pre[c] = clock;
            walk.push((c, 0));
        } else {
            post[b] = clock;
            walk.pop();
        }
    }
    let dominates = |a: usize, b: usize| pre[a] <= pre[b] && post[b] <= post[a];
    let mut def_at: HashMap<VReg, usize> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for d in dest_vregs(op) {
            if watched.contains(&d) {
                def_at.insert(d, i);
            }
        }
    }
    // Blocks a path from the end of `b` reaches: a read the write does not
    // dominate holds an earlier pass's value only where the write reaches
    // it again; one before any write at all reads nothing defined.
    let mut reach_memo: HashMap<usize, Vec<bool>> = HashMap::default();
    let mut reaches = |from: usize, to: usize| -> bool {
        reach_memo
            .entry(from)
            .or_insert_with(|| {
                let mut seen = vec![false; nb];
                let mut work: Vec<usize> = bsucc[from].clone();
                while let Some(b) = work.pop() {
                    if !seen[b] {
                        seen[b] = true;
                        work.extend(bsucc[b].iter().copied());
                    }
                }
                seen
            })[to]
    };
    for (u, op) in ops.iter().enumerate() {
        let bu = block_of[u];
        if order[bu] == NONE {
            continue;
        }
        for v in source_vregs(op) {
            let Some(&p) = def_at.get(&v) else { continue };
            let bp = block_of[p];
            let undominated = if bp == bu { u <= p } else { order[bp] == NONE || !dominates(bp, bu) };
            if undominated && (any || reaches(bp, bu)) {
                early.insert(v);
            }
        }
    }
    early
}

/// Shifts and masks that are a bit field: `(x & m) << k` with `m` keeping
/// every bit the shift does is `x << k`, and `a | (x << k)` is
/// `a OR FDEP x BY k:32-k`, one shifter instruction for two.
pub fn fold_bitfields(ops: &[IrOp]) -> Vec<IrOp> {
    let defs = def_counts(ops);
    let mut uses: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for v in source_vregs(op) {
            *uses.entry(v).or_insert(0) += 1;
        }
    }
    let sites = def_sites(ops);
    let def_of = |v: VReg| -> Option<&IrOp> {
        if defs.get(&v) != Some(&1) {
            return None;
        }
        sites.get(&v).and_then(|at| at.first()).map(|&k| &ops[k])
    };
    // `x`, or what `x` masks when the mask keeps the low `n` bits.
    let unmasked = |x: VReg, n: i64| -> VReg {
        let keeps = |c: VReg| {
            constant(&defs, c).is_some_and(|c| {
                let kept = (1u64 << n) - 1;
                (c as u64) & kept == kept
            })
        };
        match def_of(x) {
            Some(&IrOp::BitAnd(_, y, c)) if keeps(c) => y,
            Some(&IrOp::BitAnd(_, c, y)) if keeps(c) => y,
            _ => x,
        }
    };
    let shift_of = |t: VReg| -> Option<(VReg, u8)> {
        match *def_of(t)? {
            IrOp::Shl(_, x, k) => match constant(&defs, k) {
                Some(k @ 1..=31) => Some((unmasked(x, 32 - k), k as u8)),
                _ => None,
            },
            _ => None,
        }
    };
    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        let new = match *op {
            IrOp::Shl(t, m, k) => match constant(&defs, k) {
                Some(n @ 1..=31) => IrOp::Shl(t, unmasked(m, 32 - n), k),
                _ => op.clone(),
            },
            IrOp::BitOr(r, a, b) => {
                let pick = [(a, b), (b, a)].into_iter().find_map(|(base, t)| {
                    if uses.get(&t) != Some(&1) || base == t {
                        return None;
                    }
                    let (x, k) = shift_of(t)?;
                    Some(IrOp::BitFieldDeposit {
                        dst: r,
                        base,
                        src: x,
                        pos: k,
                        len: 32 - k,
                    })
                });
                pick.unwrap_or_else(|| op.clone())
            }
            _ => op.clone(),
        };
        out.push(new);
    }
    out
}

/// End each hardware loop's body on an instruction of its own.  A body
/// whose last operation went -- the counter update `remove_dead` found
/// dead -- can end on a label, where an `if` in the body jumps: the label
/// then lands after the DO's last instruction, and the jump leaves the
/// loop with its entry still on the loop stack.  A copy after the label
/// does not keep it inside: the allocator can give both sides one register
/// and the copy goes.
pub fn seal_loop_ends(ops: &[IrOp]) -> Vec<IrOp> {
    let labels = label_positions(ops);
    let mut before: HashSet<usize> = HashSet::default();
    for (h, op) in ops.iter().enumerate() {
        let (IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. }) = op else {
            continue;
        };
        let Some(&e) = labels.get(end_label) else { continue };
        let last = (h + 1..e).rev().find(|&i| !matches!(ops[i], IrOp::KeepAlive(_) | IrOp::Copy(..) | IrOp::Copy64(..)));
        if last.is_none_or(|i| matches!(ops[i], IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..))) {
            before.insert(e);
        }
    }
    let mut out = Vec::with_capacity(ops.len() + before.len());
    for (i, op) in ops.iter().enumerate() {
        if before.contains(&i) {
            out.push(IrOp::Nop);
        }
        out.push(op.clone());
    }
    out
}

/// A block that only tests a value and branches on it, `L: Test(t);
/// BranchCond(c, X)`, reached by a path on which `t` was set to a
/// constant in the block the path leaves: that path goes to X, or to what
/// follows the test, itself.  A `_Bool` conversion or a comparison's value
/// is a 0 or a 1 set on each side of a branch and tested where they join;
/// each side now goes where its own constant leads, and the test is left
/// to any path that does not know it.  Only a value nothing but the test
/// reads: one read after it too would be live on paths it was not, and
/// can take a register a loop then spills.  Not where the flags of the
/// test are read after it, across the bounds of a hardware loop or a SIMD
/// region, nor to a DO's end.
pub fn thread_constant_tests(ops: &[IrOp]) -> Vec<IrOp> {
    if ops.iter().any(|op| matches!(op, IrOp::Simd(_))) {
        return ops.to_vec();
    }
    let mut ops = ops.to_vec();
    let mut threaded = false;
    // Each round rewrites the joins it finds; a join a rewrite exposes
    // waits for the next.
    for _ in 0..4 {
        match thread_tests_once(&ops) {
            Some(next) => ops = crate::ir_opt::remove_unreachable(&next),
            None => break,
        }
        threaded = true;
    }
    if !threaded {
        return ops;
    }
    // What is left of a join is often a branch over a jump: `IF c JUMP A;
    // JUMP B; A:` is `IF not c JUMP B; A:`, the complement's code 16
    // from the condition's, unordered floats included.  A label nothing
    // goes to may stand between the branch and the jump.
    let mut ops = remove_dead(&ops);
    crate::ir_opt::branch_over_jump_in(&mut ops, false);
    seal_loop_ends(&crate::ir_opt::remove_unreachable(&ops))
}

fn thread_tests_once(ops: &[IrOp]) -> Option<Vec<IrOp>> {
    let labels = label_positions(ops);
    let defs = def_counts(ops);
    let flags = flags_live_out(ops);
    let mut next_label: Label = crate::ir::label_past(ops);
    // The innermost hardware loop each operation is in, by its DO.
    let mut region = vec![usize::MAX; ops.len()];
    let mut open: Vec<(usize, Label)> = Vec::new();
    let mut ends: HashSet<Label> = HashSet::default();
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::Label(l) = op {
            if open.last().is_some_and(|&(_, e)| e == *l) {
                open.pop();
            }
        }
        region[i] = open.last().map_or(usize::MAX, |&(h, _)| h);
        if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
            open.push((i, *end_label));
            ends.insert(*end_label);
        }
    }
    // How many operations read each vreg.
    let mut reads: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for v in source_vregs(op) {
            *reads.entry(v).or_insert(0) += 1;
        }
    }
    let mut preds: HashMap<Label, Vec<usize>> = HashMap::default();
    for (j, op) in ops.iter().enumerate() {
        if let IrOp::Branch(l) | IrOp::BranchCond(_, l) = op {
            preds.entry(*l).or_default().push(j);
        }
    }
    // The constant `t` holds at the end of the block that ends at `end`
    // (exclusive), where the block sets it.
    let known = |end: usize, t: VReg| -> Option<i64> {
        for k in (0..end).rev() {
            let op = &ops[k];
            if matches!(
                op,
                IrOp::Label(_) | IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::JumpTable(..) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }
            ) {
                return None;
            }
            if dest_vregs(op).contains(&t) {
                return match *op {
                    IrOp::LoadImm(_, v) => Some(v),
                    IrOp::Copy(_, s) => constant(&defs, s),
                    _ => None,
                };
            }
        }
        None
    };
    // Branches to retarget, jumps to put before a label, labels to put
    // after a test.
    let mut retarget: HashMap<usize, Label> = HashMap::default();
    let mut jump_before: HashMap<usize, Label> = HashMap::default();
    let mut label_after: HashMap<usize, Label> = HashMap::default();
    for i in 0..ops.len().saturating_sub(2) {
        let (IrOp::Label(l), IrOp::Test(t), IrOp::BranchCond(c, x)) = (&ops[i], &ops[i + 1], &ops[i + 2]) else { continue };
        if flags[i + 2] || ends.contains(l) || reads.get(t) != Some(&1) {
            continue;
        }
        let holds = |v: i64| -> Option<bool> {
            let v = v as i32;
            match c {
                Cond::Eq => Some(v == 0),
                Cond::Ne | Cond::NonZero => Some(v != 0),
                Cond::Lt => Some(v < 0),
                Cond::Ge => Some(v >= 0),
                Cond::Le => Some(v <= 0),
                Cond::Gt => Some(v > 0),
                Cond::Ult | Cond::Uge => None,
            }
        };
        let (Some(&xp), Some(&next)) = (labels.get(x), region.get(i + 3)) else { continue };
        if region[xp] != region[i] || next != region[i] {
            continue;
        }
        let mut fall: Option<Label> = match ops.get(i + 3) {
            Some(IrOp::Label(y)) => Some(*y),
            _ => None,
        };
        // A jump to a DO's end is the loop's `continue`: none is made.
        if ends.contains(x) || fall.is_some_and(|y| ends.contains(&y)) {
            continue;
        }
        let dest = |v: i64, fall: &mut Option<Label>, next_label: &mut Label| -> Option<Label> {
            if holds(v)? {
                return Some(*x);
            }
            Some(*fall.get_or_insert_with(|| {
                let y = *next_label;
                *next_label += 1;
                y
            }))
        };
        let before = fall;
        let from: Vec<usize> = preds.get(l).cloned().unwrap_or_default();
        for j in from {
            if region[j] != region[i] || retarget.contains_key(&j) {
                continue;
            }
            if let Some(v) = known(j, *t) {
                if let Some(d) = dest(v, &mut fall, &mut next_label) {
                    retarget.insert(j, d);
                }
            }
        }
        let falls_in = i > 0 && !matches!(ops[i - 1], IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_) | IrOp::RetStruct { .. });
        if falls_in && region[i - 1] == region[i] && !jump_before.contains_key(&i) {
            if let Some(v) = known(i, *t) {
                if let Some(d) = dest(v, &mut fall, &mut next_label) {
                    jump_before.insert(i, d);
                }
            }
        }
        if before.is_none() {
            if let Some(y) = fall {
                label_after.insert(i + 2, y);
            }
        }
    }
    if retarget.is_empty() && jump_before.is_empty() {
        return None;
    }
    let mut out = Vec::with_capacity(ops.len() + jump_before.len() + label_after.len());
    for (k, op) in ops.iter().enumerate() {
        if let Some(&d) = jump_before.get(&k) {
            out.push(IrOp::Branch(d));
        }
        match (retarget.get(&k), op) {
            (Some(&d), IrOp::Branch(_)) => out.push(IrOp::Branch(d)),
            (Some(&d), IrOp::BranchCond(c, _)) => out.push(IrOp::BranchCond(*c, d)),
            _ => out.push(op.clone()),
        }
        if let Some(&y) = label_after.get(&k) {
            out.push(IrOp::Label(y));
        }
    }
    Some(out)
}

/// `if (c) x = a + b;` -- a conditional branch around one add or subtract
/// to the label right after it -- as the operation under the opposite
/// condition, `IF not c x = a + b`: a taken branch empties the pipeline,
/// and a loop body with a branch in it can be neither scheduled nor
/// pipelined.  The compute writes the flags only where the add did, so
/// whatever reads them after sees the same.  A copy becomes a
/// conditional move only where nothing reads the flags after, since the
/// move writes them and the copy may not have.  Each condition is the
/// hardware complement of the one it replaces (codes 16 apart), so a
/// float compare that came out unordered goes the same way too.
pub fn branch_arith(ops: &[IrOp]) -> Vec<IrOp> {
    let mut refs: HashMap<Label, usize> = HashMap::default();
    for op in ops {
        for l in op.targets() {
            *refs.entry(l).or_insert(0) += 1;
        }
        if let IrOp::HardwareLoop { end_label: l, .. } | IrOp::HardwareLoopReg { end_label: l, .. } = op {
            *refs.entry(*l).or_insert(0) += 1;
        }
    }
    let defs = def_counts(ops);
    let mut uses: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (k, op) in ops.iter().enumerate() {
        for v in source_vregs(op) {
            uses.entry(v).or_default().push(k);
        }
    }
    let labels = label_positions(ops);
    let live = flags_live_out(ops);
    let opposite = Cond::opposite;
    let mut out = Vec::with_capacity(ops.len());
    let mut i = 0;
    while i < ops.len() {
        if let IrOp::BranchCond(c, l) = ops[i] {
            if let Some(&e) = labels.get(&l).filter(|&&e| e > i + 1 && e <= i + 6 && refs.get(&l) == Some(&1)) {
                if let Some(new) = guarded(&ops[i + 1..e], i + 1, opposite(c), !live[e], &defs, &uses) {
                    out.push(new);
                    i = e + 1;
                    continue;
                }
            }
        }
        out.push(ops[i].clone());
        i += 1;
    }
    out
}

/// The operations `region` (starting at `at`) as one conditional one, if
/// they are one add, subtract, AND, OR, XOR or copy into a value that
/// lives on, with
/// copies through temporaries nothing outside reads.
fn guarded(
    region: &[IrOp],
    at: usize,
    cond: Cond,
    flags_free: bool,
    defs: &Defs,
    uses: &HashMap<VReg, Vec<usize>>,
) -> Option<IrOp> {
    let end = at + region.len();
    let local = |t: VReg| {
        defs.get(&t) == Some(&1) && uses.get(&t).is_none_or(|u| u.iter().all(|&k| (at..end).contains(&k)))
    };
    // Each local temporary stands for what it was copied from.
    let mut alias: HashMap<VReg, VReg> = HashMap::default();
    // Temporaries whose source has changed since: they stand for nothing.
    let mut stale: HashSet<VReg> = HashSet::default();
    let mut result: Option<IrOp> = None;
    let see = |alias: &HashMap<VReg, VReg>, v: VReg| alias.get(&v).copied().unwrap_or(v);
    for op in region {
        if source_vregs(op).iter().any(|v| stale.contains(v)) {
            return None;
        }
        match *op {
            IrOp::Copy(t, s) if local(t) => {
                let s = see(&alias, s);
                alias.insert(t, s);
            }
            IrOp::Add(d, a, b) | IrOp::Sub(d, a, b) if result.is_none() => {
                let op = if matches!(op, IrOp::Sub(..)) { CondOp::Sub } else { CondOp::Add };
                result = Some(IrOp::CondArith {
                    dst: d,
                    a: see(&alias, a),
                    b: see(&alias, b),
                    cond,
                    op,
                });
            }
            // SELCC_NO=branch_logic: these stay branched around.
            IrOp::BitAnd(d, a, b) | IrOp::BitOr(d, a, b) | IrOp::BitXor(d, a, b)
                if result.is_none() && !crate::switches::off("branch_logic") =>
            {
                let op = match op {
                    IrOp::BitAnd(..) => CondOp::And,
                    IrOp::BitOr(..) => CondOp::Or,
                    _ => CondOp::Xor,
                };
                result = Some(IrOp::CondArith {
                    dst: d,
                    a: see(&alias, a),
                    b: see(&alias, b),
                    cond,
                    op,
                });
            }
            IrOp::Copy(x, s) if result.is_none() && flags_free => {
                result = Some(IrOp::CondMove(x, see(&alias, s), cond));
            }
            // The result, from a temporary into the value it stands for.
            IrOp::Copy(x, t) if !local(x) => match result {
                Some(IrOp::CondArith { ref mut dst, .. }) | Some(IrOp::CondMove(ref mut dst, _, _))
                    if *dst == t && local(t) =>
                {
                    *dst = x
                }
                _ => return None,
            },
            _ => return None,
        }
        for d in dest_vregs(op) {
            alias.retain(|&t, &mut s| {
                if s == d {
                    stale.insert(t);
                }
                s != d
            });
        }
    }
    match result {
        Some(IrOp::CondArith { dst, .. } | IrOp::CondMove(dst, _, _)) if !local(dst) => result,
        _ => None,
    }
}

/// `r = z + (c ? 1 : 0)`, the value a comparison gives counted in, as a
/// conditional add: `r = z` before the compare, `if c { r = r + 1 }` where
/// the 0-or-1 was chosen.  Likewise `z - (c ? 1 : 0)`.
pub fn conditional_arith(ops: &[IrOp]) -> Vec<IrOp> {
    let mut ops = ops.to_vec();
    loop {
        let Some(new) = conditional_arith_once(&ops) else { return ops };
        ops = new;
    }
}

/// Where each vreg is written and read, and how many labels come before
/// each operation: what `conditional_arith_once` asks of each candidate,
/// found once, not by a search of the whole function for each.
struct Sites {
    defs: HashMap<VReg, Vec<usize>>,
    reads: HashMap<VReg, Vec<usize>>,
    labels: Vec<usize>,
}

impl Sites {
    fn of(ops: &[IrOp]) -> Self {
        let (mut defs, mut reads) = (HashMap::<VReg, Vec<usize>>::default(), HashMap::<VReg, Vec<usize>>::default());
        let mut labels = Vec::with_capacity(ops.len() + 1);
        let mut n = 0;
        for (k, op) in ops.iter().enumerate() {
            labels.push(n);
            n += usize::from(matches!(op, IrOp::Label(_)));
            for d in dest_vregs(op) {
                let at = defs.entry(d).or_default();
                if at.last() != Some(&k) {
                    at.push(k);
                }
            }
            for u in source_vregs(op) {
                let at = reads.entry(u).or_default();
                if at.last() != Some(&k) {
                    at.push(k);
                }
            }
        }
        labels.push(n);
        Sites { defs, reads, labels }
    }
}

fn conditional_arith_once(ops: &[IrOp]) -> Option<Vec<IrOp>> {
    let defs = def_counts(ops);
    let live = flags_live_out(ops);
    let mut sites: Option<Sites> = None;
    for (m, op) in ops.iter().enumerate() {
        let IrOp::CondMove(t, one, cond) = *op else { continue };
        if constant(&defs, one) != Some(1) || defs.get(&t) != Some(&2) {
            continue;
        }
        let sites = sites.get_or_insert_with(|| Sites::of(ops));
        let no_label = |a: usize, b: usize| sites.labels[a] == sites.labels[b];
        // The 0 it started from.
        let Some(i0) = sites.defs.get(&t).and_then(|at| at.iter().rev().copied().find(|&k| k < m)) else { continue };
        let zero = match ops[i0] {
            IrOp::LoadImm(_, 0) => true,
            IrOp::Copy(_, z) => constant(&defs, z) == Some(0),
            _ => false,
        };
        if !zero || !no_label(i0 + 1, m + 1) {
            continue;
        }
        // Its one reader, the sum.
        let readers: Vec<usize> = sites.reads.get(&t).into_iter().flatten().copied().filter(|&k| k != m).collect();
        let [u] = readers[..] else { continue };
        if u <= m || !no_label(m + 1, u + 1) {
            continue;
        }
        let (r, z, op) = match ops[u] {
            IrOp::Add(r, z, x) if x == t && z != t => (r, z, CondOp::Add),
            IrOp::Add(r, x, z) if x == t && z != t => (r, z, CondOp::Add),
            IrOp::Sub(r, z, x) if x == t && z != t => (r, z, CondOp::Sub),
            _ => continue,
        };
        if defs.get(&r) != Some(&1)
            || (i0..u).any(|k| source_vregs(&ops[k]).contains(&r))
            || (i0 + 1..u).any(|k| dest_vregs(&ops[k]).contains(&z))
        {
            continue;
        }
        // `r = z` is an ALU pass: it may not take the place of an
        // operation that left the flags alone while they are still to
        // be read.
        if !op_writes_flags(&ops[i0]) && i0 > 0 && live[i0 - 1] {
            continue;
        }
        let mut out = ops.to_vec();
        out[i0] = IrOp::Copy(r, z);
        out[m] = IrOp::CondArith {
            dst: r,
            a: r,
            b: one,
            cond,
            op,
        };
        out.remove(u);
        return Some(out);
    }
    None
}

/// How many copies select_computes follows from a conditional move's
/// destination back to the operation's operand.
const SELECT_COPIES: usize = 4;

/// `x = c ? y op k : y` -- `t = y op k` read only by a conditional move
/// onto `y` or a copy of it -- as the operation itself under the
/// condition, `if c { x = x op k }`: `t` takes no register and the move no
/// instruction.  For the ALU's add, subtract, AND, OR and XOR, in one
/// block, where nothing reads the flags after the move: the compute
/// writes them as the move did.
pub fn select_computes(ops: &[IrOp]) -> Vec<IrOp> {
    let defs = def_counts(ops);
    let live = flags_live_out(ops);
    let mut reads: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for v in source_vregs(op) {
            *reads.entry(v).or_default() += 1;
        }
    }
    let def_at: HashMap<VReg, usize> =
        ops.iter().enumerate().flat_map(|(i, op)| dest_vregs(op).into_iter().map(move |d| (d, i))).collect();
    let straight = |a: usize, b: usize| {
        !(a..b).any(|k| {
            matches!(
                ops[k],
                IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }
            )
        })
    };
    let set_in = |v: VReg, a: usize, b: usize| (a..b).any(|k| dest_vregs(&ops[k]).contains(&v));
    let mut out = ops.to_vec();
    let mut gone: HashSet<usize> = HashSet::default();
    for (m, op) in ops.iter().enumerate() {
        let IrOp::CondMove(d, t, cond) = *op else { continue };
        if live[m] || defs.get(&t) != Some(&1) || reads.get(&t) != Some(&1) {
            continue;
        }
        let i = def_at[&t];
        if i > m || !straight(i, m) {
            continue;
        }
        let (kind, x, y) = match ops[i] {
            IrOp::Add(_, x, y) => (CondOp::Add, x, y),
            IrOp::Sub(_, x, y) => (CondOp::Sub, x, y),
            IrOp::BitAnd(_, x, y) => (CondOp::And, x, y),
            IrOp::BitOr(_, x, y) => (CondOp::Or, x, y),
            IrOp::BitXor(_, x, y) => (CondOp::Xor, x, y),
            _ => continue,
        };
        // Whether `d` holds at the move what `base` held at the operation:
        // `d` is `base`, or a copy of it through a few copies.
        let holds = |base: VReg| {
            let (mut v, mut at) = (d, m);
            for _ in 0..SELECT_COPIES {
                if v == base {
                    return !set_in(base, at.min(i) + 1, at.max(i));
                }
                let Some(p) = (0..at).rev().find(|&k| dest_vregs(&ops[k]).contains(&v)) else { return false };
                let IrOp::Copy(_, w) = ops[p] else { return false };
                if !straight(p.min(i), m) {
                    return false;
                }
                (v, at) = (w, p);
            }
            false
        };
        let other = if holds(x) {
            y
        } else if kind != CondOp::Sub && holds(y) {
            x
        } else {
            continue;
        };
        if other == d || set_in(other, i + 1, m) {
            continue;
        }
        out[m] = IrOp::CondArith { dst: d, a: d, b: other, cond, op: kind };
        gone.insert(i);
    }
    out.into_iter().enumerate().filter(|(i, _)| !gone.contains(i)).map(|(_, op)| op).collect()
}

/// The most operations the passes of an unrolled loop may come to
/// (unroll_inner_loops): each is an instruction, about a word of code,
/// against the 12 cycles the DO's set-up and exit cost every time the
/// loop is entered.
pub const UNROLLED_OPS: usize = 64;

/// Whether an unrolled body may hold `op`: an operation of one
/// instruction, or of none.  A call, a division, a 64-bit or `double`
/// operation is many, and a loop of those gains little by losing its DO.
fn unrolls(op: &IrOp) -> bool {
    match op {
        IrOp::Load(..)
        | IrOp::Store(..)
        | IrOp::LoadSub(..)
        | IrOp::StoreSub(..)
        | IrOp::ReadGlobal(..)
        | IrOp::StoreGlobal(..)
        | IrOp::Cmp(..)
        | IrOp::UCmp(..)
        | IrOp::FCmp(..)
        | IrOp::Test(_)
        | IrOp::CondMove(..)
        | IrOp::CondArith { .. }
        | IrOp::KeepAlive(_)
        | IrOp::Nop => true,
        // DAG2's accesses go over the PM bus, each copy of one a new
        // entry of the conflict cache.
        IrOp::Dag(DagOp::Load { i, .. } | DagOp::Store { i, .. }) => *i < 8,
        IrOp::Dag(_) => true,
        _ => is_pure(op),
    }
}

/// A hardware loop of a constant count inside another loop as its body
/// that many times over, where the body is straight-line, each of its
/// operations one instruction, and the copies stay within UNROLLED_OPS:
/// the loop around then pays no DO set-up and exit on each of its passes.
/// Each copy's values take names of their own, the last copy's the loop's,
/// so that a value carried from pass to pass need not stay in one
/// register; a 64-bit pair, named by its low half, keeps its names.  Not
/// in a SIMD region, where the copies' values would each want a pair of
/// registers and a spill loses the pairing (simd_regions_clean).
/// SELCC_NO=unroll_inner.
pub fn unroll_inner_loops(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("unroll_inner") {
        return ops.to_vec();
    }
    unroll_inner_within(ops, UNROLLED_OPS)
}

/// The most operations an inner loop unrolled before index_walks may
/// become (emit_asm, early_unroll); and the most it may become in the
/// further trial of loops beyond that.  Seventeen taps of 25 and 31
/// operations (cctest_perf_adec_pairs17, mix17) pair only unrolled: 16 %
/// and 5 % faster.
pub const EARLY_UNROLLED_OPS: usize = 256;
pub const EARLY_UNROLLED_MOST: usize = 1024;

pub fn unroll_inner_within(ops: &[IrOp], most: usize) -> Vec<IrOp> {
    unroll_inner_within_passes(ops, most, &|_, _| true).0
}

/// The same, at most `passes` passes, and where in the result each loop's
/// copies are.
pub fn unroll_inner_within_passes(ops: &[IrOp], most: usize, take: &dyn Fn(Label, usize) -> bool) -> (Vec<IrOp>, Vec<(usize, usize)>) {
    let mut ranges = Vec::new();
    let labels = label_positions(ops);
    let ends = loop_ends(ops);
    let mut jumped: HashSet<Label> = HashSet::default();
    // The halves of the 64-bit pairs: an operation names a pair by its low
    // half and reads or writes the high one with it.
    let mut paired: HashSet<VReg> = HashSet::default();
    let named: std::cell::RefCell<Vec<VReg>> = std::cell::RefCell::new(Vec::new());
    for op in ops {
        jumped.extend(op.targets());
        named.borrow_mut().clear();
        crate::ir::map_vregs(op, &|v| {
            named.borrow_mut().push(v);
            v
        });
        let named = named.borrow();
        for v in dest_vregs(op).into_iter().chain(source_vregs(op)) {
            if !named.contains(&v) {
                paired.extend([v - 1, v]);
            }
        }
    }
    let mut next = fresh_vreg(ops);
    let mut out = Vec::with_capacity(ops.len());
    let mut simd = false;
    let mut h = 0;
    while h < ops.len() {
        let body = match ops[h] {
            IrOp::HardwareLoop { count, end_label } if count >= 2 && !jumped.contains(&end_label) => labels
                .get(&end_label)
                .filter(|&&e| e > h + 1)
                .map(|&e| (count as usize, e))
                .filter(|&(n, e)| {
                    let straight = ops[h + 1..e].iter().all(unrolls);
                    let size = ops[h + 1..e].iter().filter(|op| !matches!(op, IrOp::Copy(..) | IrOp::KeepAlive(_) | IrOp::Nop)).count();
                    let inside = (0..h).any(|m| ends[m].is_some_and(|x| x > e));
                    straight && inside && !simd && size > 0 && n * size <= most && take(end_label, n)
                }),
            _ => None,
        };
        let Some((n, e)) = body else {
            if let IrOp::Simd(on) = ops[h] {
                simd = on;
            }
            out.push(ops[h].clone());
            h += 1;
            continue;
        };
        let mut cur: HashMap<VReg, VReg> = HashMap::default();
        let from = out.len();
        for pass in 0..n {
            for op in &ops[h + 1..e] {
                let dests = dest_vregs(op);
                let sources = source_vregs(op);
                let mut to = cur.clone();
                for d in dests {
                    let name = to.get(&d).copied().unwrap_or(d);
                    if sources.contains(&d) {
                        // Read as well as written: under its own name in
                        // the last copy.
                        if pass + 1 == n && name != d {
                            out.push(IrOp::Copy(d, name));
                            to.remove(&d);
                            cur.remove(&d);
                        }
                    } else if pass + 1 == n || paired.contains(&d) {
                        cur.remove(&d);
                    } else {
                        cur.insert(d, next);
                        next += 1;
                    }
                }
                let dests = dest_vregs(op);
                out.push(crate::ir::map_vregs(op, &|v| {
                    let after = if dests.contains(&v) && !sources.contains(&v) { &cur } else { &to };
                    after.get(&v).copied().unwrap_or(v)
                }));
            }
        }
        ranges.push((from, out.len()));
        h = e;
    }
    (out, ranges)
}

/// A compare with zero whose flags are only read for `Eq` or `Ne` as a
/// `Test`: passing the value through the ALU sets AZ the same way, and
/// needs no register holding zero.
pub fn flag_tests(ops: &[IrOp]) -> Vec<IrOp> {
    let defs = def_counts(ops);
    let live = flags_live_out(ops);
    let labels = label_positions(ops);
    // Counted once: a switch of thousands of cases asked both of every
    // op at every compare.
    let zeros: HashSet<VReg> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::LoadImm(d, 0) if defs.get(d) == Some(&1) => Some(*d),
            _ => None,
        })
        .collect();
    let mut read_counts: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        let mut vs = source_vregs(op);
        vs.sort_unstable();
        vs.dedup();
        for v in vs {
            *read_counts.entry(v).or_default() += 1;
        }
    }
    let is_zero = |v: VReg| zeros.contains(&v);
    let eq_only = |c: &Cond| matches!(c, Cond::Eq | Cond::Ne | Cond::NonZero);
    let mut out = ops.to_vec();
    for (c, op) in ops.iter().enumerate() {
        let x = match *op {
            IrOp::Cmp(a, b) | IrOp::UCmp(a, b) if is_zero(b) => a,
            IrOp::Cmp(a, b) | IrOp::UCmp(a, b) if is_zero(a) => b,
            _ => continue,
        };
        // A copy taken only to be compared: test what it was taken of,
        // and the copy goes.
        let reads = |v: VReg| read_counts.get(&v).copied().unwrap_or(0);
        let mut x = x;
        let mut at = c;
        while let Some(d) = (0..at).rev().find(|&k| dest_vregs(&ops[k]).contains(&x) || matches!(ops[k], IrOp::Label(_))) {
            match ops[d] {
                IrOp::Copy(_, y) if reads(x) == 1 && (d + 1..c).all(|k| !dest_vregs(&ops[k]).contains(&y)) => {
                    x = y;
                    at = d;
                }
                _ => break,
            }
        }
        // Every reader of these flags wants only equality.
        let mut ok = true;
        for j in c + 1..ops.len() {
            match &ops[j] {
                IrOp::BranchCond(k, l) => {
                    let at_target = labels.get(l).is_some_and(|&t| live[t]);
                    if !eq_only(k) || at_target {
                        ok = false;
                        break;
                    }
                }
                IrOp::CondMove(_, _, k) | IrOp::CondArith { cond: k, .. } => {
                    if !eq_only(k) {
                        ok = false;
                        break;
                    }
                }
                IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) => {
                    ok = !live[j];
                    break;
                }
                // A DO leaves the flags alone: the body's first
                // conditional may read them, from here and from the
                // pass before.
                IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. } => {
                    ok = !live[j];
                    break;
                }
                other if op_writes_flags(other) => break,
                _ => {}
            }
        }
        if ok {
            out[c] = IrOp::Test(x);
        }
    }
    out
}

/// A hardware loop of one pass as its body run once: the pipeliner's
/// kernel of a short loop can be left with one (cctest_perf_adec_pairs7's
/// seven pairs), and a DO costs its set-up and its exit, and as a loop
/// the NOPs pad_loop_tops gives the top of one that may run once.  The end
/// label stays, where a jump out of the body still lands.
/// SELCC_NO=one_pass_loops.
pub fn straighten_one_pass_loops(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("one_pass_loops") {
        return ops.to_vec();
    }
    let labels = label_positions(ops);
    ops.iter()
        .enumerate()
        .filter(|&(i, op)| match op {
            IrOp::HardwareLoop { count: 1, end_label } => labels.get(end_label).is_none_or(|&e| e <= i),
            _ => true,
        })
        .map(|(_, op)| op.clone())
        .collect()
}

/// Delete hardware loops left with nothing to run.  `remove_dead` can
/// empty a body -- a store to a promoted local that nothing reads was all
/// of it -- and a DO must end on an instruction of its own body.
pub fn drop_empty_loops(ops: &[IrOp]) -> Vec<IrOp> {
    let labels = label_positions(ops);
    let mut drop: HashSet<usize> = HashSet::default();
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

/// Where a pointer stands relative to its value at the top of an
/// iteration: `bytes` plus `steps` times the walk's stride vreg.
#[derive(Debug, Clone, Copy, PartialEq, Eq, PartialOrd, Ord)]
struct Offset {
    bytes: i64,
    steps: i64,
}

impl Offset {
    const ZERO: Offset = Offset { bytes: 0, steps: 0 };

    fn plus(self, o: Offset) -> Offset {
        Offset {
            bytes: self.bytes + o.bytes,
            steps: self.steps + o.steps,
        }
    }

    fn minus(self, o: Offset) -> Offset {
        Offset {
            bytes: self.bytes - o.bytes,
            steps: self.steps - o.steps,
        }
    }
}

/// A pointer a hardware loop walks: every read of it in the body an
/// address of a word load or store, or a step of its own.
struct Walk {
    p: VReg,
    /// The loop-invariant byte stride vreg that `Offset::steps` counts.
    stride: Option<VReg>,
    /// `(base, len)` of a `__builtin_circptr` walk, both in bytes.
    circ: Option<(VReg, VReg)>,
    /// Each access: the op, and the address it reads or writes.
    accesses: Vec<(usize, Offset)>,
    /// Where the pointer ends the iteration.
    total: Offset,
    /// The ops that only compute the pointer.
    dropped: Vec<usize>,
    /// Each `__builtin_circptr` step of a circular walk: where it is, and
    /// where it moves the pointer from and to.
    circ_steps: Vec<(usize, Offset, Offset)>,
    /// Copies of the pointer, as the iteration starts, into a vreg the
    /// walk does not follow: each reads I.
    escapes: Vec<usize>,
}

/// The vreg holding `v / 4` for a byte count `v` that is visibly a
/// multiple of four: `x << s` for s of 2 or more, `x * c` for c a multiple
/// of four (the stride index_walks makes of one passed in), a copy of one
/// of them, or a constant.  What computes it is pushed to `pre`; `v >> 2`
/// is exact there, where `x` could have changed since.
fn words_of(
    ops: &[IrOp],
    cx: &LoopCx,
    defs: &Defs,
    v: VReg,
    pre: &mut Vec<IrOp>,
    fresh: &mut dyn FnMut() -> VReg,
) -> Option<VReg> {
    if let Some(c) = constant(defs, v) {
        if c % 4 != 0 {
            return None;
        }
        let w = fresh();
        pre.push(IrOp::LoadImm(w, c / 4));
        return Some(w);
    }
    // Visibly four times something: through copies, each of a vreg defined
    // once, to what computes it.  `v` itself is shifted below, as a copy's
    // source may change after the copy.
    fn times_four(ops: &[IrOp], cx: &LoopCx, defs: &Defs, v: VReg, depth: usize) -> bool {
        if depth > 8 || defs.get(&v) != Some(&1) {
            return false;
        }
        let Some(def) = cx.def_of(ops, v) else { return false };
        match *def {
            IrOp::Copy(_, s) => {
                constant(defs, s).is_some_and(|c| c % 4 == 0) || times_four(ops, cx, defs, s, depth + 1)
            }
            IrOp::Shl(_, _, k) => constant(defs, k).is_some_and(|k| (2..=30).contains(&k)),
            IrOp::Mul(_, x, k) => {
                constant(defs, k).is_some_and(|k| k % 4 == 0) || constant(defs, x).is_some_and(|x| x % 4 == 0)
            }
            _ => false,
        }
    }
    if !times_four(ops, cx, defs, v, 0) {
        return None;
    }
    let (by, w) = (fresh(), fresh());
    pre.push(IrOp::LoadImm(by, -2));
    pre.push(IrOp::Shr(w, v, by));
    Some(w)
}

/// Follow `p` through the straight-line body `lo..hi`: what it addresses,
/// how it moves.  `None` when anything else reads it.
/// `defined_in`: what the body sets.
#[allow(clippy::too_many_arguments)]
fn trace_walk(
    ops: &[IrOp],
    cx: &LoopCx,
    defs: &Defs,
    lo: usize,
    hi: usize,
    top: &[bool],
    defined_in: &HashSet<VReg>,
    p: VReg,
) -> Option<Walk> {
    let invariant = |v: VReg| !defined_in.contains(&v);
    let mut w = Walk {
        p,
        stride: None,
        circ: None,
        accesses: Vec::new(),
        total: Offset::ZERO,
        dropped: Vec::new(),
        circ_steps: Vec::new(),
        escapes: Vec::new(),
    };
    // Whether the walk can follow every use of `d`: steps, accesses
    // through it and other names for it, followed in turn, in the body
    // where every iteration runs them.
    // Each read of `d`, where `cx` has them, not every operation: one
    // outside the piece is outside the body.
    fn followed(ops: &[IrOp], cx: &LoopCx, lo: usize, hi: usize, top: &[bool], p: VReg, d: VReg, depth: usize) -> bool {
        d == p
            || (depth < 8
                && cx.reads_in_piece(ops, d).is_some_and(|at| at.iter().all(|&u| {
                    let op = &ops[u];
                    (lo..hi).contains(&u)
                        && top[u - lo]
                        && match op {
                            IrOp::Copy(n, _) | IrOp::Add(n, ..) | IrOp::Sub(n, ..) => followed(ops, cx, lo, hi, top, p, *n, depth + 1),
                            IrOp::Load(_, a, _) | IrOp::LoadBcast(_, a, _) => *a == d,
                            IrOp::Store(v, a, _) => *a == d && *v != d,
                            IrOp::Call(n, name, args) => {
                                name == crate::lower::CIRCPTR && args[0] == d && followed(ops, cx, lo, hi, top, p, *n, depth + 1)
                            }
                            _ => false,
                        }
                })))
    }
    let followed = |d: VReg| followed(ops, cx, lo, hi, top, p, d, 0);
    // Vregs holding the pointer at some offset, `p` itself included.
    let mut at: HashMap<VReg, Offset> = HashMap::from_iter([(p, Offset::ZERO)]);
    let stride_of = |w: &mut Walk, v: VReg, sign: i64| -> Option<Offset> {
        if let Some(c) = constant(defs, v) {
            return Some(Offset { bytes: sign * c, steps: 0 });
        }
        // SELCC_NO=down_walks: a pointer stepped down by a stride passed
        // in stays in an R register.
        if !invariant(v) || (sign < 0 && crate::switches::off("down_walks")) || w.stride.is_some_and(|s| s != v) {
            return None;
        }
        w.stride = Some(v);
        Some(Offset { bytes: 0, steps: sign })
    };
    for i in lo..hi {
        let op = &ops[i];
        let reads: Vec<VReg> = source_vregs(op).into_iter().filter(|v| at.contains_key(v)).collect();
        let writes_alias = dest_vregs(op).iter().any(|d| at.contains_key(d));
        // Nothing where only some iterations go, or in a loop inside.
        if (!reads.is_empty() || writes_alias) && !top[i - lo] {
            return None;
        }
        match op {
            // The pointer as the iteration starts, handed on: I holds it.
            IrOp::Copy(d, s)
                if at.get(s) == Some(&Offset::ZERO)
                    && *d != p
                    && !at.contains_key(d)
                    && !followed(*d)
                    && w.accesses.is_empty()
                    && w.circ_steps.is_empty()
                    && !at.iter().any(|(&v, &o)| v != p && o != Offset::ZERO) =>
            {
                w.escapes.push(i);
            }
            IrOp::Copy(d, s) if at.contains_key(s) => {
                // The pointer's own update, or another name for it.
                if *d != p && (defs.get(d) != Some(&1) || at.contains_key(d)) {
                    return None;
                }
                let o = at[s];
                at.insert(*d, o);
                w.dropped.push(i);
            }
            IrOp::Add(d, a, b) | IrOp::Sub(d, a, b) if at.contains_key(a) && !at.contains_key(b) => {
                let sign = if matches!(op, IrOp::Sub(..)) { -1 } else { 1 };
                if *d == p || defs.get(d) != Some(&1) {
                    return None;
                }
                let o = at[a].plus(stride_of(&mut w, *b, sign)?);
                at.insert(*d, o);
                w.dropped.push(i);
            }
            IrOp::Add(d, a, b) if at.contains_key(b) && !at.contains_key(a) => {
                if *d == p || defs.get(d) != Some(&1) {
                    return None;
                }
                let o = at[b].plus(stride_of(&mut w, *a, 1)?);
                at.insert(*d, o);
                w.dropped.push(i);
            }
            // SELCC_NO=circptr: expand_circptr computes it instead.
            IrOp::Call(d, name, args)
                if name == crate::lower::CIRCPTR && at.contains_key(&args[0]) && !crate::switches::off("circptr") =>
            {
                let (incr, base, len) = (args[1], args[2], args[3]);
                if w.circ.is_some_and(|c| c != (base, len))
                    || *d == p
                    || defs.get(d) != Some(&1)
                    || [incr, base, len].iter().any(|v| at.contains_key(v) || !invariant(*v))
                {
                    return None;
                }
                w.circ = Some((base, len));
                let o = at[&args[0]].plus(stride_of(&mut w, incr, 1)?);
                w.circ_steps.push((i, at[&args[0]], o));
                at.insert(*d, o);
                w.dropped.push(i);
            }
            IrOp::Load(_, a, k) | IrOp::LoadBcast(_, a, k) if reads == [*a] && *a != 0 && !writes_alias => {
                w.accesses.push((i, at[a].plus(Offset { bytes: *k as i64, steps: 0 })));
            }
            IrOp::Store(v, a, k) if reads == [*a] && *a != 0 && *v != *a => {
                w.accesses.push((i, at[a].plus(Offset { bytes: *k as i64, steps: 0 })));
            }
            _ => {
                if !reads.is_empty() || writes_alias {
                    return None;
                }
            }
        }
    }
    w.total = at[&p];
    // Every other name for the pointer lives and dies in the body.
    let names: HashSet<VReg> = at.keys().copied().filter(|&v| v != p).collect();
    let outside = names.iter().any(|&v| !cx.named_only_in(ops, v, lo, hi));
    // A walk addresses memory: accessed through, or stepped round a ring
    // whose copies an inner loop reads.
    if outside || (w.accesses.is_empty() && w.circ_steps.is_empty()) {
        return None;
    }
    // Each name is defined before it is read, in the same iteration.
    for &v in &names {
        let def = (lo..hi).find(|&i| dest_vregs(&ops[i]).contains(&v))?;
        if (lo..=def).any(|i| source_vregs(&ops[i]).contains(&v)) {
            return None;
        }
    }
    // `p` is read at the top of the iteration before any update of it.
    let first_def = (lo..hi).find(|&i| dest_vregs(&ops[i]).contains(&p));
    if let Some(fd) = first_def {
        if (fd + 1..hi).any(|i| {
            source_vregs(&ops[i]).contains(&p)
                && !matches!(
                    ops[i],
                    IrOp::Copy(..) | IrOp::Add(..) | IrOp::Sub(..) | IrOp::Load(..) | IrOp::LoadBcast(..) | IrOp::Store(..)
                )
        }) {
            return None;
        }
    }
    if w.circ.is_some() {
        // Circular addressing wraps what moves I, a post-modify or a
        // MODIFY, and nothing else: one step, the whole move, and every
        // access an offset from the pointer as it stands before or after
        // it, which is what C reads there too.
        // The steps follow on from each other: from the pointer as it
        // stands to where the iteration leaves it.  Other arithmetic on
        // it only names an address.
        let mut cur = Offset::ZERO;
        for &(_, from, to) in &w.circ_steps {
            if from != cur {
                return None;
            }
            cur = to;
        }
        if cur != w.total {
            return None;
        }
        // SELCC_NO=circ_offsets: every access where a step leaves the
        // pointer, none at an offset from it.
        if crate::switches::off("circ_offsets") {
            let at_pointer: Vec<Offset> =
                w.circ_steps.iter().flat_map(|&(_, from, to)| [from, to]).chain([Offset::ZERO]).collect();
            if w.accesses.iter().any(|(_, o)| !at_pointer.contains(o)) {
                return None;
            }
        }
    }
    Some(w)
}

/// Put pointers that counted loops walk on the DAGs: each in an index
/// register for the length of the loop, its accesses post-modifying it by
/// the step to the next, `__builtin_circptr` as circular buffering.  Only
/// straight-line bodies with no calls, so the DAG registers and nonzero
/// L registers never reach other code; `L` goes back to zero after the
/// loop.
pub fn dag_walks(ops: &[IrOp]) -> Vec<IrOp> {
    // DAG1 then DAG2: I4, I6, I7, I12 and M5-M7, M13-M15 have fixed
    // uses.  Walks take the two DAGs in turn, so that a DM access of one
    // and a PM access of the other can share an instruction.
    let mut i_all: Vec<u8> = vec![0, 8, 1, 9, 2, 10, 3, 11, 5];
    let mut m_all: Vec<u8> = vec![0, 1, 2, 3, 4, 8, 9, 10, 11, 12];
    // SELCC_NO=dag2: DAG1 only.
    if crate::switches::off("dag2") {
        i_all.retain(|&i| i < 8);
        m_all.retain(|&m| m < 8);
    }
    // A walk's registers are its loop's from the set-up before it to the
    // pointer read back after it, so a loop beside it may take them again;
    // only a loop inside it may not.  Loops are taken in order, an outer
    // one before those it holds.  Registers go as they always have, each to
    // one walk a function, unless that leaves a loop fewer walks than the
    // registers free of the loops around it give: the bus a walk lands on
    // decides whether its access meets an instruction fetch in the same
    // block, so code that walks as well as before stays as it was.
    let mut held: Vec<(Label, Vec<u8>, Vec<u8>)> = Vec::new();
    // SELCC_NO=dag_reuse: each register to one loop a function.
    let reuse = !crate::switches::off("dag_reuse");
    let (mut i_left, mut m_left) = (i_all.clone(), m_all.clone());
    let taken = |before: &[u8], after: &[u8]| -> Vec<u8> {
        before.iter().copied().filter(|r| !after.contains(r)).collect()
    };
    each_hardware_loop_in_pieces(ops, &mut |ops, h, e, end_label, cx| {
        let (mut i_once, mut m_once) = (i_left.clone(), m_left.clone());
        let once = walk_loop(ops, cx, h, e, end_label, &mut i_once, &mut m_once);
        let walks_once = if once.is_some() { i_left.len() - i_once.len() } else { 0 };
        let again = reuse.then(|| {
            // A loop around this one is in its piece: labels of the
            // pieces before are none of this piece's.
            let labels = cx.labels(ops);
            let header = |l: Label| cx.header(ops, l);
            let outer: Vec<&(Label, Vec<u8>, Vec<u8>)> = held
                .iter()
                .filter(|(l, ..)| header(*l).is_some_and(|oh| oh < h) && labels.get(l).is_some_and(|&oe| oe > e))
                .collect();
            let free = |all: &[u8], k: fn(&(Label, Vec<u8>, Vec<u8>)) -> &Vec<u8>| -> Vec<u8> {
                all.iter().copied().filter(|r| !outer.iter().any(|o| k(o).contains(r))).collect()
            };
            let (i_free, m_free) = (free(&i_all, |o| &o.1), free(&m_all, |o| &o.2));
            let (mut i_after, mut m_after) = (i_free.clone(), m_free.clone());
            let out = walk_loop(ops, cx, h, e, end_label, &mut i_after, &mut m_after);
            (out, i_free, m_free, i_after, m_after)
        });
        match again {
            Some((Some(out), i_free, m_free, i_after, m_after)) if i_free.len() - i_after.len() > walks_once => {
                let (ti, tm) = (taken(&i_free, &i_after), taken(&m_free, &m_after));
                i_left.retain(|r| !ti.contains(r));
                m_left.retain(|r| !tm.contains(r));
                held.push((end_label, ti, tm));
                Some(out)
            }
            _ => {
                if once.is_some() {
                    held.push((end_label, taken(&i_left, &i_once), taken(&m_left, &m_once)));
                }
                (i_left, m_left) = (i_once, m_once);
                once
            }
        }
    })
}

/// What a pointer was set from before `at`: a global, a frame object, or,
/// where that does not show, the vreg it comes to.
#[derive(Clone, Debug, PartialEq, Eq, Hash)]
enum Root {
    Global(String),
    Frame(i32),
    Vreg(VReg),
}

/// `at` counts as `LoopCx::at` does: the definitions are looked for in
/// `ops`, the piece, and the pieces before it.
fn root_of(ops: &[IrOp], cx: &LoopCx, at: usize, v: VReg, depth: u32) -> Root {
    let Some((d, op)) = cx.last_def_before(ops, v, at) else { return Root::Vreg(v) };
    if depth == 0 {
        return Root::Vreg(v);
    }
    match op {
        IrOp::LoadGlobal(_, name) => Root::Global(name.clone()),
        IrOp::FrameAddr(_, slot) => Root::Frame(*slot),
        IrOp::Copy(_, s) | IrOp::Restrict(_, s) => root_of(ops, cx, d, *s, depth - 1),
        IrOp::Add(_, a, b) | IrOp::Sub(_, a, b) => match root_of(ops, cx, d, *a, depth - 1) {
            r @ (Root::Global(_) | Root::Frame(_)) => r,
            ra => match (matches!(op, IrOp::Add(..)), root_of(ops, cx, d, *b, depth - 1)) {
                (true, r @ (Root::Global(_) | Root::Frame(_))) => r,
                _ => ra,
            },
        },
        _ => Root::Vreg(v),
    }
}

/// Walks of one object on one DAG, and those of others on the other: a DM
/// and a PM access of one block in one instruction wait a cycle for each
/// other, so a pair of them gains nothing, where a pair of two objects'
/// accesses can.  Only where two walks share an object and another walk
/// has another; then each object's walks go whole to the DAG with fewer
/// accesses so far, the most accessed first.  The registers stay those
/// taken.  cctest_perf_adec_mix7: lo and hi, one array's, were paired,
/// the taps from another walked alone.  SELCC_NO=same_bus: in turn.
/// Whether two of the walks walk one object, as `same_object_same_bus`
/// tells them apart.
fn shares_object(ops: &[IrOp], cx: &LoopCx, h: usize, walks: &[(Walk, u8)], bcast: &dyn Fn(usize) -> bool) -> bool {
    let roots: Vec<Root> = walks
        .iter()
        .filter(|(w, _)| !w.accesses.iter().any(|&(at, _)| bcast(at)))
        .map(|(w, _)| root_of(ops, cx, cx.at(h), w.p, 24))
        .collect();
    roots.iter().enumerate().any(|(a, r)| roots[a + 1..].contains(r))
}

fn same_object_same_bus(
    ops: &[IrOp],
    cx: &LoopCx,
    h: usize,
    walks: &mut [(Walk, u8)],
    bcast: &dyn Fn(usize) -> bool,
    i_free: &mut Vec<u8>,
    any_bcast: bool,
) {
    if crate::switches::off("same_bus") {
        return;
    }
    let movable: Vec<usize> = (0..walks.len()).filter(|&k| !walks[k].0.accesses.iter().any(|&(at, _)| bcast(at))).collect();
    let roots: Vec<Root> = movable.iter().map(|&k| root_of(ops, cx, cx.at(h), walks[k].0.p, 24)).collect();
    let mut groups: Vec<(Root, Vec<usize>, usize)> = Vec::new();
    for (n, &k) in movable.iter().enumerate() {
        let acc = walks[k].0.accesses.len();
        match groups.iter_mut().find(|g| g.0 == roots[n]) {
            Some(g) => {
                g.1.push(k);
                g.2 += acc;
            }
            None => groups.push((roots[n].clone(), vec![k], acc)),
        }
    }
    if groups.len() < 2 || groups.iter().all(|g| g.1.len() < 2) {
        return;
    }
    // The registers taken, and those still free, by DAG.
    let mut regs: [Vec<u8>; 2] = [Vec::new(), Vec::new()];
    for &k in &movable {
        regs[usize::from(walks[k].1 >= 8)].push(walks[k].1);
    }
    let taken = regs.clone();
    for &i in i_free.iter().filter(|&&i| !any_bcast || (i != 1 && i != 9)) {
        regs[usize::from(i >= 8)].push(i);
    }
    groups.sort_by_key(|g| std::cmp::Reverse(g.2));
    let mut load = [0usize; 2];
    let mut want: [Vec<usize>; 2] = [Vec::new(), Vec::new()];
    for (_, ks, acc) in &groups {
        let side = usize::from(load[1] < load[0]);
        want[side].extend(ks);
        load[side] += acc;
    }
    // Each DAG's walks keep its registers taken first, in order.
    if want[0].len() > regs[0].len() || want[1].len() > regs[1].len() {
        return;
    }
    for side in 0..2 {
        let mut ks = want[side].clone();
        ks.sort_unstable();
        for (n, k) in ks.into_iter().enumerate() {
            walks[k].1 = regs[side][n];
        }
    }
    let used: Vec<u8> = movable.iter().map(|&k| walks[k].1).collect();
    i_free.retain(|i| !used.contains(i));
    for i in taken.iter().flatten() {
        if !used.contains(i) {
            i_free.push(*i);
        }
    }
}

fn walk_loop(
    ops: &[IrOp],
    cx: &LoopCx,
    h: usize,
    e: usize,
    end_label: Label,
    i_free: &mut Vec<u8>,
    m_free: &mut Vec<u8>,
) -> Option<Vec<IrOp>> {
    let (lo, hi) = (h + 1, e);
    if hi <= lo {
        return None;
    }
    let top = every_iteration(ops, cx.labels(ops), lo, hi)?;
    let nested = (lo..hi).any(|k| matches!(ops[k], IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }));
    // SELCC_NO=outer_walks: walks in innermost loops only.
    if nested && crate::switches::off("outer_walks") {
        return None;
    }
    let structure = |op: &IrOp| {
        matches!(
            op,
            IrOp::Label(_)
                | IrOp::Branch(_) | IrOp::JumpTable(..)
                | IrOp::BranchCond(..)
                | IrOp::HardwareLoop { .. }
                | IrOp::HardwareLoopReg { .. }
                | IrOp::SetTwin(..)
                | IrOp::GetTwin(..)
                | IrOp::Simd(_)
        )
    };
    if !(lo..hi).all(|k| straight_body(ops, k, k + 1) || (nested && (structure(&ops[k]) || !top[k - lo]))) {
        return None;
    }
    // What goes after the loop is for the way through it: a jump past
    // the loop to its end label, as a loop that may run no times has,
    // lands after it.
    let jumped_to = cx.targeted(ops, end_label);
    // The DAG set-up goes in ahead of the DO, past any compare a branch
    // there still reads.
    if h > 0 && cx.flags_live_after(ops, h as isize - 1) {
        return None;
    }
    let defs = cx.defs();
    // Candidates: vregs the body reads before it writes them, the values
    // that carry from one iteration to the next.
    let mut cands: Vec<VReg> = Vec::new();
    let mut written: HashSet<VReg> = HashSet::default();
    let defined_in: HashSet<VReg> = (lo..hi).flat_map(|i| dest_vregs(&ops[i])).collect();
    for i in lo..hi {
        for v in source_vregs(&ops[i]) {
            if v != 0 && !written.contains(&v) && !cands.contains(&v) && defined_in.contains(&v) {
                cands.push(v);
            }
        }
        written.extend(dest_vregs(&ops[i]));
    }
    let mut next = cx.fresh_vreg(ops);
    let mut fresh = || {
        next += 1;
        next - 1
    };
    let mut walks: Vec<(Walk, u8)> = Vec::new();
    // A broadcast load broadcasts by its register, I1 or I9: a walk of
    // broadcast loads only takes one of those, and no other walk of the
    // loop does.
    let bcast = |k: usize| matches!(ops[k], IrOp::LoadBcast(..));
    let any_bcast = (lo..hi).any(bcast);
    for p in cands {
        let Some(w) = trace_walk(ops, cx, defs, lo, hi, &top, &defined_in, p) else { continue };
        if walks.iter().any(|(o, _)| o.dropped.iter().any(|d| w.dropped.contains(d))) {
            continue;
        }
        let on_bcast = w.accesses.iter().filter(|&&(at, _)| bcast(at)).count();
        let k = match on_bcast {
            0 => i_free.iter().position(|&i| !any_bcast || (i != 1 && i != 9)),
            n if n == w.accesses.len() => i_free.iter().position(|&i| i == 1).or_else(|| i_free.iter().position(|&i| i == 9)),
            _ => None,
        };
        let Some(k) = k else { continue };
        walks.push((w, i_free.remove(k)));
    }
    if walks.is_empty() {
        return None;
    }
    // A base the loop does not move, accessed at constant offsets: where
    // two walks share an object and so go on one DAG, it is walked too,
    // stepping to each access and back to the start at the end, so that
    // its accesses can pair with theirs from the other DAG
    // (cctest_perf_adec_mix7's taps, `DM(0x2,I2)` beside lo and hi).
    // SELCC_NO=still_walks: accessed at offsets.
    if !crate::switches::off("still_walks") && !crate::switches::off("same_bus") && shares_object(ops, cx, h, &walks, &bcast) {
        let mut bases: Vec<VReg> = Vec::new();
        for k in lo..hi {
            if let IrOp::Load(_, b, _) | IrOp::Store(_, b, _) = ops[k] {
                if b != 0 && !bases.contains(&b) && !(lo..hi).any(|j| dest_vregs(&ops[j]).contains(&b)) {
                    bases.push(b);
                }
            }
        }
        for b in bases {
            let uses = (lo..hi).filter(|&k| matches!(ops[k], IrOp::Load(_, x, _) | IrOp::Store(_, x, _) if x == b)).count();
            if uses < 2 || walks.iter().any(|(w, _)| w.p == b) {
                continue;
            }
            let Some(w) = trace_walk(ops, cx, defs, lo, hi, &top, &defined_in, b) else { continue };
            if w.total != Offset::ZERO || w.accesses.iter().any(|&(at, o)| bcast(at) || o.steps != 0) {
                continue;
            }
            if walks.iter().any(|(o, _)| o.dropped.iter().any(|d| w.dropped.contains(d))) {
                continue;
            }
            let Some(k) = i_free.iter().position(|&i| !any_bcast || (i != 1 && i != 9)) else { break };
            walks.push((w, i_free.remove(k)));
        }
    }
    same_object_same_bus(ops, cx, h, &mut walks, &bcast, i_free, any_bcast);

    // What each access and the end of each iteration do to I.
    let mut pre: Vec<IrOp> = Vec::new();
    // Keyed by the stride too where an offset counts strides: one walk's
    // stride is not another's.
    let mut m_of: BTreeMap<(bool, Offset, Option<VReg>), u8> = BTreeMap::new();
    let mut new_op: HashMap<usize, IrOp> = HashMap::default();
    let mut tail: Vec<IrOp> = Vec::new();
    let mut post: Vec<IrOp> = Vec::new();
    for (w, i) in &walks {
        let i = *i;
        // An M register holding `d`, if one can.
        // An M register of I's own DAG: M6/M7 and M14/M15 hold 1 and -1.
        let dag2 = i >= 8;
        let mut m_for = |d: Offset, pre: &mut Vec<IrOp>| -> Option<u8> {
            let base = if dag2 { 8 } else { 0 };
            match (d.bytes, d.steps) {
                (4, 0) => return Some(base + 6),
                (-4, 0) => return Some(base + 7),
                _ => {}
            }
            let stride = (d.steps != 0).then_some(w.stride).flatten();
            if let Some(&m) = m_of.get(&(dag2, d, stride)) {
                return Some(m);
            }
            let value = match (d.bytes, d.steps) {
                (b, 0) if b % 4 == 0 && b != 0 => {
                    let v = fresh();
                    pre.push(IrOp::LoadImm(v, b / 4));
                    v
                }
                (0, 1) => words_of(ops, cx, defs, w.stride?, pre, &mut fresh)?,
                (0, -1) => {
                    let up = words_of(ops, cx, defs, w.stride?, pre, &mut fresh)?;
                    let v = fresh();
                    pre.push(IrOp::Neg(v, up));
                    v
                }
                _ => return None,
            };
            let k = m_free.iter().position(|&m| (m >= 8) == dag2)?;
            let m = m_free.remove(k);
            pre.push(IrOp::Dag(crate::ir::DagOp::SetM { m, value }));
            m_of.insert((dag2, d, stride), m);
            Some(m)
        };
        if !w.circ_steps.is_empty() {
            // Each step is taken by the post-modify of the last access
            // before it, if that access is at the pointer as it stands;
            // otherwise by a MODIFY where the step is.  Every access is an
            // offset from the pointer between steps.
            let mut prev_at = lo;
            for &(step_at, from, to) in &w.circ_steps {
                let m = m_for(to.minus(from), &mut pre)?;
                let seg: Vec<usize> =
                    (0..w.accesses.len()).filter(|&k| (prev_at..step_at).contains(&w.accesses[k].0)).collect();
                let carrier = seg.last().copied().filter(|&k| w.accesses[k].1 == from);
                for &k in &seg {
                    let (at, addr) = w.accesses[k];
                    let rel = addr.minus(from);
                    if rel.steps != 0 || rel.bytes % 4 != 0 {
                        return None;
                    }
                    let post = (carrier == Some(k)).then_some(m);
                    let off = (rel.bytes / 4) as i32;
                    let op = match ops[at] {
                        IrOp::Load(d, ..) => crate::ir::DagOp::Load { dst: d, i, m: post, off, bcast: false },
                        IrOp::LoadBcast(d, ..) => crate::ir::DagOp::Load { dst: d, i, m: post, off, bcast: true },
                        IrOp::Store(v, ..) => crate::ir::DagOp::Store { src: v, i, m: post, off },
                        _ => unreachable!(),
                    };
                    new_op.insert(at, IrOp::Dag(op));
                }
                if carrier.is_none() {
                    new_op.insert(step_at, IrOp::Dag(crate::ir::DagOp::Modify { i, m: Some(m), words: 0 }));
                }
                prev_at = step_at;
            }
            // After the last step, offsets from where the iteration leaves it.
            for &(at, addr) in w.accesses.iter().filter(|(at, _)| *at >= prev_at) {
                let rel = addr.minus(w.total);
                if rel.steps != 0 || rel.bytes % 4 != 0 {
                    return None;
                }
                let op = match ops[at] {
                    IrOp::Load(d, ..) => crate::ir::DagOp::Load { dst: d, i, m: None, off: (rel.bytes / 4) as i32, bcast: false },
                    IrOp::LoadBcast(d, ..) => {
                        crate::ir::DagOp::Load { dst: d, i, m: None, off: (rel.bytes / 4) as i32, bcast: true }
                    }
                    IrOp::Store(v, ..) => crate::ir::DagOp::Store { src: v, i, m: None, off: (rel.bytes / 4) as i32 },
                    _ => unreachable!(),
                };
                new_op.insert(at, IrOp::Dag(op));
            }
        } else {
            let mut cur = Offset::ZERO;
            let n = w.accesses.len();
            for (k, &(at, addr)) in w.accesses.iter().enumerate() {
                let rel = addr.minus(cur);
                if rel.steps != 0 || rel.bytes % 4 != 0 {
                    return None;
                }
                let next = if k + 1 < n { w.accesses[k + 1].1 } else { w.total };
                // A walk by a variable stride steps only once, by the
                // stride: a step to the next access first would leave a
                // constant and the stride together, which no M holds.
                let m = if rel == Offset::ZERO && next != addr && (w.total.steps == 0 || k + 1 == n) {
                    m_for(next.minus(addr), &mut pre)
                } else {
                    None
                };
                if m.is_some() {
                    cur = next;
                }
                // An access at the pointer that moves it nowhere: a
                // post-modify by M5 or M13, which hold 0, a move a dual
                // access can carry, where one at an offset takes the whole
                // data-move part.  SELCC_NO=zero_modify: at offset 0.
                let m = m.or((rel == Offset::ZERO && !crate::switches::off("zero_modify")).then_some(if dag2 { 13 } else { 5 }));
                let off = (rel.bytes / 4) as i32;
                let op = match ops[at] {
                    IrOp::Load(d, ..) => crate::ir::DagOp::Load { dst: d, i, m, off, bcast: false },
                    IrOp::LoadBcast(d, ..) => crate::ir::DagOp::Load { dst: d, i, m, off, bcast: true },
                    IrOp::Store(v, ..) => crate::ir::DagOp::Store { src: v, i, m, off },
                    _ => unreachable!(),
                };
                new_op.insert(at, IrOp::Dag(op));
            }
            if cur != w.total {
                let d = w.total.minus(cur);
                if d.bytes % 4 != 0 {
                    return None;
                }
                // A constant and the stride: two steps, the constant first.
                if d.bytes != 0 && d.steps != 0 {
                    tail.push(IrOp::Dag(crate::ir::DagOp::Modify { i, m: None, words: (d.bytes / 4) as i32 }));
                }
                if d.steps == 0 {
                    tail.push(IrOp::Dag(crate::ir::DagOp::Modify { i, m: None, words: (d.bytes / 4) as i32 }));
                } else {
                    let m = m_for(Offset { bytes: 0, steps: d.steps }, &mut pre)?;
                    tail.push(IrOp::Dag(crate::ir::DagOp::Modify { i, m: Some(m), words: 0 }));
                }
            }
        }
        for &at in &w.escapes {
            let IrOp::Copy(d, _) = ops[at] else { unreachable!() };
            new_op.insert(at, IrOp::Dag(crate::ir::DagOp::Get { dst: d, i }));
        }
        let circ = match w.circ {
            Some((base, len)) => Some((base, words_of(ops, cx, defs, len, &mut pre, &mut fresh)?)),
            None => None,
        };
        pre.push(IrOp::Dag(crate::ir::DagOp::Init { i, addr: w.p, circ }));
        // The pointer as the walk leaves it: read after the loop, or by
        // the next run of the loop where a loop goes round this one.
        // `remove_dead` drops it where nothing reads it.
        post.push(IrOp::Dag(crate::ir::DagOp::Get { dst: w.p, i }));
        if circ.is_some() {
            post.push(IrOp::Dag(crate::ir::DagOp::End { i }));
        }
    }
    let dropped: HashSet<usize> = walks.iter().flat_map(|(w, _)| w.dropped.iter().copied()).collect();
    let mut out = Vec::with_capacity(ops.len() + pre.len() + post.len() + tail.len());
    // Set-up and clean-up stay outside a SIMD region around the loop:
    // what the region holds runs on both elements, and spill code there is
    // not allowed.
    let pre_at = crate::simd::region_start(ops, h);
    let post_after = e
        + if ops.get(e + 1) == Some(&IrOp::Simd(false)) {
            1 + ops[e + 2..].iter().take_while(|op| matches!(op, IrOp::GetTwin(..))).count()
        } else {
            0
        };
    out.extend_from_slice(&ops[..pre_at]);
    out.extend(pre);
    out.extend_from_slice(&ops[pre_at..h]);
    out.push(ops[h].clone());
    let body_start = out.len();
    for k in lo..hi {
        if let Some(op) = new_op.remove(&k) {
            out.push(op);
        } else if !dropped.contains(&k) {
            out.push(ops[k].clone());
        }
    }
    out.extend(tail);
    // The DO ends on the body's last instruction.
    let real = out[body_start..]
        .iter()
        .any(|op| !matches!(op, IrOp::Label(_) | IrOp::KeepAlive(_) | IrOp::Nop));
    if !real || matches!(out.last(), Some(IrOp::Label(_))) {
        out.push(IrOp::Nop);
    }
    out.push(ops[e].clone());
    if jumped_to && !post.is_empty() {
        let past = cx.label_bound(ops).map_or(0, |l| l + 1);
        for op in out.iter_mut().take(h) {
            for l in op.targets_mut() {
                if *l == end_label {
                    *l = past;
                }
            }
        }
        let tail_start = out.len();
        out.extend_from_slice(&ops[e + 1..]);
        for op in out.iter_mut().skip(tail_start) {
            for l in op.targets_mut() {
                if *l == end_label {
                    *l = past;
                }
            }
        }
        let rest = out.split_off(tail_start);
        out.extend(post);
        out.push(IrOp::Label(past));
        out.extend(rest);
        return Some(out);
    }
    out.extend_from_slice(&ops[e + 1..=post_after]);
    out.extend(post);
    out.extend_from_slice(&ops[post_after + 1..]);
    Some(out)
}

/// Loads and stores in a hardware loop through an address the body
/// computes, or one fixed for the loop, each through an I register of its
/// own that holds nothing there: set where the address is made, or before
/// the loop, where isel set I4 right before the access, which then waited
/// for it.  Accesses at one address share it.  In a SIMD region too: an
/// I register is set as it is outside one, and a load or store through it
/// moves the pair as through I4.  SELCC_NO=address_regs.
pub fn address_regs(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("address_regs") {
        return ops.to_vec();
    }
    each_hardware_loop_in_pieces(ops, &mut |ops, h, e, _, cx| {
        let mut free = free_dag_regs_in(ops, cx, h, e);
        address_loop(ops, cx, h, e, &mut free)
    })
}

/// The I registers nothing holds over the loop `h..=e`: none named in the
/// outermost loop around it, nor both before and after that one.  DAG1's
/// first: a PM-bus access meets the fetch.  Not I1 and I9 where anything
/// broadcasts.  One the function names elsewhere, which it saves already,
/// first; where the loops around run it fewer than four times in all,
/// only such a one: saving another costs more than those passes gain
/// (cctest_double_init).
pub(crate) fn free_dag_regs(ops: &[IrOp], h: usize, e: usize) -> Vec<u8> {
    free_dag_regs_with(ops, &LoopFacts::default(), h, e)
}

/// `free_dag_regs`, what it asks of the whole function from `facts`.
pub(crate) fn free_dag_regs_with(ops: &[IrOp], facts: &LoopFacts, h: usize, e: usize) -> Vec<u8> {
    let labels = facts.labels(ops);
    let (mut oh, mut oe) = (h, e);
    let mut passes = Some(1i64);
    let defs = facts.defs(ops);
    let dag = facts.dag(ops);
    for &k in &dag.loops {
        let op = &ops[k];
        if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
            if let Some(&end) = labels.get(end_label) {
                if k <= h && end >= e {
                    let count = match op {
                        IrOp::HardwareLoop { count, .. } => Some(*count),
                        IrOp::HardwareLoopReg { count, .. } => {
                            crate::swp::known_at(ops, defs, &dag.sites, *count, 0).or_else(|| value_at(ops, *count, k, 0))
                        }
                        _ => None,
                    };
                    passes = passes.zip(count).map(|(p, c)| p.saturating_mul(c));
                }
                if k < oh && end > oe {
                    (oh, oe) = (k, end);
                }
            }
        }
    }
    let few = passes.is_some_and(|p| p < 4);
    let bcast = dag.bcast;
    // I13-I15 last (I14 and I15 kept for the caller as the others are,
    // `emit_asm::dag_regs_used`; I13 is scratch): with only I8-I11 a loop of four walks
    // on DAG2, cctest_perf_afft_dif_g's, could split one of the two it
    // loads and stores through, and the other's chain held its kernel at
    // 9 cycles.  SELCC_NO=high_dag_regs: I8-I11 alone.
    let high: &[u8] = if crate::switches::off("high_dag_regs") { &[] } else { &[13, 14, 15] };
    let mut free: Vec<(u8, bool)> = [0u8, 1, 2, 3, 5, 8, 9, 10, 11]
        .into_iter()
        .chain(high.iter().copied())
        .filter(|&r| !(bcast && (r == 1 || r == 9)))
        .filter_map(|r| {
            let at: &[usize] = dag.at.get(&r).map_or(&[], |a| &a[..]);
            let held = at.iter().any(|&k| (oh..=oe).contains(&k)) || (at.iter().any(|&k| k < oh) && at.iter().any(|&k| k > oe));
            // I13 is scratch: no save to pay for.
            let unsaved = at.is_empty() && r != 13;
            (!held && !(few && unsaved)).then_some((r, unsaved))
        })
        .collect();
    // One the function saves already (or need not) first.
    free.sort_by_key(|&(_, unsaved)| unsaved);
    free.into_iter().map(|(r, _)| r).collect()
}

/// `free_dag_regs` of a piece of the function (`each_hardware_loop_in_pieces`).
pub(crate) fn free_dag_regs_in(ops: &[IrOp], cx: &LoopCx, h: usize, e: usize) -> Vec<u8> {
    let labels = cx.labels(ops);
    let (mut oh, mut oe) = (h, e);
    let mut passes = Some(1i64);
    let defs = cx.defs();
    let (loops, dag_at, piece_bcast) = cx.piece_dag(ops);
    for &k in loops {
        let op = &ops[k];
        if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
            if let Some(&end) = labels.get(end_label) {
                if k <= h && end >= e {
                    let count = match op {
                        IrOp::HardwareLoop { count, .. } => Some(*count),
                        IrOp::HardwareLoopReg { count, .. } => {
                            crate::swp::known_by(defs, &|v| cx.def_of(ops, v), *count, 0).or_else(|| value_at(ops, *count, k, 0))
                        }
                        _ => None,
                    };
                    passes = passes.zip(count).map(|(p, c)| p.saturating_mul(c));
                }
                if k < oh && end > oe {
                    (oh, oe) = (k, end);
                }
            }
        }
    }
    let few = passes.is_some_and(|p| p < 4);
    let bcast = cx.broadcasts_outside() || *piece_bcast;
    let high: &[u8] = if crate::switches::off("high_dag_regs") { &[] } else { &[13, 14, 15] };
    let mut free: Vec<(u8, bool)> = [0u8, 1, 2, 3, 5, 8, 9, 10, 11]
        .into_iter()
        .chain(high.iter().copied())
        .filter(|&r| !(bcast && (r == 1 || r == 9)))
        .filter_map(|r| {
            let at: &[usize] = dag_at.get(&r).map_or(&[], |a| &a[..]);
            let (before, after) = cx.dag_named(r);
            let held = at.iter().any(|&k| (oh..=oe).contains(&k))
                || ((before || at.iter().any(|&k| k < oh)) && (after || at.iter().any(|&k| k > oe)));
            let unnamed = at.is_empty() && !before && !after;
            (!held && !(few && unnamed)).then_some((r, unnamed))
        })
        .collect();
    free.sort_by_key(|&(_, unsaved)| unsaved);
    free.into_iter().map(|(r, _)| r).collect()
}

/// The constant `v` holds at `at`, made by copies, adds and subtracts in
/// the straight run of code before it.
fn value_at(ops: &[IrOp], v: VReg, at: usize, depth: usize) -> Option<i64> {
    if depth > 8 {
        return None;
    }
    for k in (0..at).rev() {
        if matches!(ops[k], IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }) {
            return None;
        }
        if dest_vregs(&ops[k]).contains(&v) {
            return match ops[k] {
                IrOp::LoadImm(_, c) => Some(c),
                IrOp::Copy(_, s) => value_at(ops, s, k, depth + 1),
                IrOp::Add(_, a, b) => value_at(ops, a, k, depth + 1)?.checked_add(value_at(ops, b, k, depth + 1)?),
                IrOp::Sub(_, a, b) => value_at(ops, a, k, depth + 1)?.checked_sub(value_at(ops, b, k, depth + 1)?),
                _ => None,
            };
        }
    }
    None
}

fn address_loop(ops: &[IrOp], cx: &LoopCx, h: usize, e: usize, free: &mut Vec<u8>) -> Option<Vec<IrOp>> {
    let (lo, hi) = (h + 1, e);
    if hi <= lo || free.is_empty() {
        return None;
    }
    let plain = (lo..hi).all(|k| match &ops[k] {
        IrOp::Label(_)
        | IrOp::Branch(_) | IrOp::JumpTable(..)
        | IrOp::BranchCond(..)
        | IrOp::HardwareLoop { .. }
        | IrOp::HardwareLoopReg { .. }
        | IrOp::Ret(_)
        | IrOp::RetStruct { .. }
        | IrOp::Call(..)
        | IrOp::CallIndirect(..)
        | IrOp::CallStruct { .. }
        | IrOp::CallIndirectStruct { .. }
        | IrOp::AsmOut(..)
        | IrOp::Simd(_)
        | IrOp::Mode1(..) => false,
        op => !matches!(op, IrOp::Div(..) | IrOp::UDiv(..) | IrOp::Mod(..) | IrOp::UMod(..) | IrOp::FDiv(..)) && !op_is_runtime_call(op),
    });
    if !plain {
        return None;
    }
    let defs_in = |v: VReg| (lo..hi).filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect::<Vec<_>>();
    let defs = cx.defs();
    // An address a constant from another, defined once: that one, the
    // constant in the offset, so that fields of one base share a register.
    let base_of = |mut b: VReg, mut off: i64| {
        for _ in 0..4 {
            let Some(d) = cx.def_of(ops, b).filter(|_| defs.get(&b) == Some(&1)) else { break };
            match *d {
                IrOp::Add(_, x, c) | IrOp::Add(_, c, x) if constant(&defs, c).is_some() && constant(&defs, x).is_none() => {
                    off += constant(&defs, c).unwrap_or(0);
                    b = x;
                }
                _ => break,
            }
        }
        (b, off)
    };
    // Each address: where its I register is set (None: before the loop)
    // and the register; each access: its new form.
    let mut groups: Vec<(VReg, Option<usize>, u8)> = Vec::new();
    let mut new_op: HashMap<usize, IrOp> = HashMap::default();
    for k in lo..hi {
        let (b, off, store) = match ops[k] {
            IrOp::Load(_, b, off) => (b, off, None),
            IrOp::Store(v, b, off) if v != b => (b, off, Some(v)),
            _ => continue,
        };
        if b == 0 {
            continue;
        }
        let (b, off) = base_of(b, off as i64);
        if b == 0 || off % 4 != 0 || !(-(1 << 20)..(1 << 20)).contains(&off) {
            continue;
        }
        let off = off as i32;
        let at = match defs_in(b)[..] {
            [] => None,
            [p] if p < k => Some(p),
            _ => continue,
        };
        let i = match groups.iter().find(|g| g.0 == b && g.1 == at) {
            Some(g) => g.2,
            None => {
                if free.is_empty() {
                    break;
                }
                let i = free.remove(0);
                groups.push((b, at, i));
                i
            }
        };
        let off = off / 4;
        new_op.insert(
            k,
            IrOp::Dag(match (ops[k].clone(), store) {
                (IrOp::Load(d, ..), _) => DagOp::Load { dst: d, i, m: None, off, bcast: false },
                (_, Some(v)) => DagOp::Store { src: v, i, m: None, off },
                _ => unreachable!(),
            }),
        );
    }
    if groups.is_empty() {
        return None;
    }
    let init = |b: VReg, i: u8| IrOp::Dag(DagOp::Init { i, addr: b, circ: None });
    let mut out = ops[..h].to_vec();
    out.extend(groups.iter().filter(|g| g.1.is_none()).map(|g| init(g.0, g.2)));
    out.push(ops[h].clone());
    for k in lo..hi {
        out.push(new_op.remove(&k).unwrap_or_else(|| ops[k].clone()));
        out.extend(groups.iter().filter(|g| g.1 == Some(k)).map(|g| init(g.0, g.2)));
    }
    out.extend_from_slice(&ops[hi..]);
    Some(out)
}

/// Gathers off fixed bases, as hand-written code does them: a load in a
/// hardware loop through an I register the body sets to `base + (x << 2)`
/// each pass, `base` set before the loop, becomes `DM(Mm, Ii)` with `Ii =
/// base` set once before the loop and `Mm = x`, the index in words.  The
/// add, the shift and the I register's write each pass go, and the M
/// register's write is sooner ready (cctest_perf_power_x's four gathers by
/// two indices: an I write 5 cycles before its load, an M write 3).  One M
/// register serves the gathers of one index on one DAG.  Run last before
/// isel: no other pass meets `DagOp::LoadAt`.  SELCC_NO=dag_gathers.
pub fn dag_gathers(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("dag_gathers") {
        return ops.to_vec();
    }
    let used_m: HashSet<u8> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::Dag(
                DagOp::Load { m: Some(m), .. } | DagOp::Store { m: Some(m), .. } | DagOp::Modify { m: Some(m), .. },
            ) => Some(*m),
            IrOp::Dag(DagOp::SetM { m, .. } | DagOp::LoadAt { m, .. }) => Some(*m),
            _ => None,
        })
        .collect();
    // The M registers nothing else names.  Each gather loop is innermost
    // and sets its own every pass, so the loops share them.
    // M4 and M12 first: scratch, so the function saves neither.
    let free_m: Vec<u8> = [4u8, 0, 1, 2, 3, 12, 8, 9, 10, 11].into_iter().filter(|m| !used_m.contains(m)).collect();
    let out = each_hardware_loop_in_pieces(ops, &mut |ops, h, e, _, cx| gather_loop(ops, cx, h, e, &mut free_m.clone()));
    dag_sources(out)
}

/// A DAG register set from a copy takes the copy's source, where nothing
/// writes that between: `Copy(t, p); Ii = t` is `Ii = p`, the copy gone
/// if nothing else reads it.  The walks and gathers make such copies
/// last, after the passes that would fold them: an ALU pass each, which
/// also put the DAG write a cycle closer to the access that waits for it
/// (cctest_perf_adec_sym's outer pass: two, I2 and I3 from its running
/// pointers).  SELCC_NO=dag_sources.
fn dag_sources(mut ops: Vec<IrOp>) -> Vec<IrOp> {
    if crate::switches::off("dag_sources") {
        return ops;
    }
    let defs = def_counts(&ops);
    let mut copies: Vec<usize> = Vec::new();
    for k in 0..ops.len() {
        let src = match &ops[k] {
            IrOp::Dag(DagOp::Init { addr, circ: None, .. }) => *addr,
            IrOp::Dag(DagOp::SetM { value, .. }) => *value,
            _ => continue,
        };
        let mut v = src;
        // Back through copies in the run of operations before k with no
        // label or branch: each source must not be written again by k.
        for _ in 0..4 {
            if defs.get(&v) != Some(&1) {
                break;
            }
            let Some(c) = (0..k).rev().take_while(|&j| {
                !matches!(ops[j], IrOp::Label(_) | IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. })
            }).find(|&j| dest_vregs(&ops[j]).contains(&v)) else { break };
            let IrOp::Copy(_, s) = ops[c] else { break };
            if s == 0 || (c + 1..k).any(|j| dest_vregs(&ops[j]).contains(&s)) {
                break;
            }
            // Only where s is read after k anyway: taking it to k must not
            // keep it live longer than it was (a parameter set into I0 so
            // was kept to the loop, a register saved more and a copy,
            // cctest_llvm_bench_misc_salsa20 +10088 cycles).
            if !ops[k + 1..].iter().any(|op| source_vregs(op).contains(&s)) {
                break;
            }
            copies.push(c);
            v = s;
        }
        if v != src {
            match &mut ops[k] {
                IrOp::Dag(DagOp::Init { addr, .. }) => *addr = v,
                IrOp::Dag(DagOp::SetM { value, .. }) => *value = v,
                _ => {}
            }
        }
    }
    // A load at an offset from a walk's pointer read back after it, `v =
    // Ii` (through copies), I unchanged since: `DM(off, Ii)` itself, not
    // `I4 = v` and a wait right before the load (cctest_perf_adec_sym's
    // l[0] and l[1] after the inner loop: 3 cycles each a pass).
    let names = |op: &IrOp, i: u8| match op {
        IrOp::Dag(
            DagOp::Init { i: j, .. }
            | DagOp::Load { i: j, m: Some(_), .. }
            | DagOp::Store { i: j, m: Some(_), .. }
            | DagOp::Modify { i: j, .. }
            | DagOp::End { i: j },
        ) => *j == i,
        IrOp::Simd(_) | IrOp::Mode1(..) => true,
        _ => false,
    };
    // What each vreg holds as of k, in a run with no label or branch: a
    // walk's pointer read at `at` from I register i.  Any other write to
    // it forgets it.
    let mut got: HashMap<VReg, (usize, u8)> = HashMap::default();
    let mut folded: HashSet<usize> = HashSet::default();
    let mut read_back: Vec<usize> = Vec::new();
    for k in 0..ops.len() {
        if matches!(ops[k], IrOp::Label(_) | IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. })
            || matches!(ops[k], IrOp::Call(..) | IrOp::CallIndirect(..))
        {
            got.clear();
        }
        match ops[k].clone() {
            IrOp::Dag(DagOp::Get { dst, i }) => {
                got.insert(dst, (k, i));
                read_back.push(k);
            }
            IrOp::Copy(d, s) => {
                match got.get(&s).copied() {
                    Some(g) => {
                        got.insert(d, g);
                        read_back.push(k);
                    }
                    None => {
                        got.remove(&d);
                    }
                }
            }
            IrOp::Load(d, v, off) if off % 4 == 0 && (-(1 << 20)..(1 << 20)).contains(&off) => {
                if let Some(&(at, i)) = got.get(&v) {
                    let clear = (at + 1..k).all(|j| {
                        !names(&ops[j], i)
                            && !matches!(ops[j], IrOp::Label(_) | IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::Call(..) | IrOp::CallIndirect(..))
                    });
                    if clear {
                        ops[k] = IrOp::Dag(DagOp::Load { dst: d, i, m: None, off: off / 4, bcast: false });
                        folded.insert(k);
                    }
                }
                got.remove(&d);
            }
            ref op => {
                for d in dest_vregs(op) {
                    got.remove(&d);
                }
            }
        }
    }
    if !folded.is_empty() {
        copies.extend(read_back);
    }
    if copies.is_empty() {
        return ops;
    }
    drop_unread(ops, copies, &|_| false)
}

/// `ops` without those of `cands` (adds and shifts that made a gather's
/// address) whose result nothing reads any more, repeated as each goes:
/// only these, so that the rest of the function stays as it was (a dead-
/// code pass over all of it moved csmith code with no gather, up to
/// +1.9 %, and a copy into a loop beside one, +0.9 %).
/// `read_elsewhere`: whether something past `ops`, a piece of the
/// function, reads a vreg.
fn drop_unread(ops: Vec<IrOp>, mut cands: Vec<usize>, read_elsewhere: &dyn Fn(VReg) -> bool) -> Vec<IrOp> {
    let mut gone = vec![false; ops.len()];
    loop {
        let read: HashSet<VReg> =
            ops.iter().enumerate().filter(|(k, _)| !gone[*k]).flat_map(|(_, op)| source_vregs(op)).collect();
        let before = cands.len();
        cands.retain(|&k| {
            if dest_vregs(&ops[k]).iter().all(|d| !read.contains(d) && !read_elsewhere(*d)) {
                gone[k] = true;
                false
            } else {
                true
            }
        });
        if cands.len() == before {
            break;
        }
    }
    ops.into_iter().enumerate().filter(|(k, _)| !gone[*k]).map(|(_, op)| op).collect()
}

fn gather_loop(ops: &[IrOp], cx: &LoopCx, h: usize, e: usize, free_m: &mut Vec<u8>) -> Option<Vec<IrOp>> {
    let (lo, hi) = (h + 1, e);
    if hi <= lo || free_m.is_empty() {
        return None;
    }
    if (lo..hi).any(|k| matches!(ops[k], IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. })) {
        return None;
    }
    let defs = cx.defs();
    let in_body: HashSet<VReg> = (lo..hi).flat_map(|k| dest_vregs(&ops[k])).collect();
    let def_at = |v: VReg| (lo..hi).filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect::<Vec<_>>();
    let uses = |v: VReg| cx.reads(v);
    let written_between = |q: usize, k: usize, x: VReg| (q + 1..k).any(|j| dest_vregs(&ops[j]).contains(&x));
    let names_i = |op: &IrOp, i: u8| match op {
        IrOp::Dag(
            DagOp::Init { i: j, .. }
            | DagOp::Load { i: j, .. }
            | DagOp::LoadAt { i: j, .. }
            | DagOp::Store { i: j, .. }
            | DagOp::Modify { i: j, .. }
            | DagOp::Get { i: j, .. }
            | DagOp::End { i: j },
        ) => *j == i,
        _ => false,
    };
    // Each gather: its Init's place, I, base, index; then each index's M.
    let mut gathers: Vec<(usize, u8, VReg, VReg)> = Vec::new();
    // The shift that made each access's offset, where the access reads the
    // index after it is written again: its M is set there, after the
    // shift, from the index as it was (cctest_buf_view loaded v[i + 1]
    // once the address's copy of i was i itself).
    let mut late: HashMap<usize, usize> = HashMap::default();
    // The adds and shifts that made the addresses: dropped once unread.
    let mut made_by: Vec<usize> = Vec::new();
    for k in lo..hi {
        let IrOp::Dag(DagOp::Init { i, addr, circ: None }) = ops[k] else { continue };
        // I named only here and by plain loads after it in the body, and
        // first set again after the loop, if named there at all: then its
        // value before the loop is no one's, and setting it there is safe.
        let named: Vec<usize> = (lo..hi).filter(|&j| j != k && names_i(&ops[j], i)).collect();
        if named.is_empty()
            || !named.iter().all(|&j| {
                j > k && matches!(ops[j], IrOp::Dag(DagOp::Load { m: None, off: 0, bcast: false, .. }))
            })
        {
            continue;
        }
        let after = ops[e + 1..].iter().find(|op| names_i(op, i)).or_else(|| cx.names_i_after(i));
        if !matches!(after, None | Some(IrOp::Dag(DagOp::Init { .. }))) {
            continue;
        }
        // addr = base + (x << 2), made in the body for this I alone.
        if uses(addr) != 1 {
            continue;
        }
        let [p] = def_at(addr)[..] else { continue };
        let IrOp::Add(_, a, b) = ops[p] else { continue };
        let until = named.iter().copied().max().unwrap_or(k);
        let shifted = |s: VReg| -> Option<(VReg, usize)> {
            let [q] = def_at(s)[..] else { return None };
            match ops[q] {
                IrOp::Shl(_, x, c) if constant(&defs, c) == Some(2) && q < p && p < k => Some((x, q)),
                _ => None,
            }
        };
        let (base, (x, q)) = match (shifted(a), shifted(b)) {
            (Some(x), _) if !in_body.contains(&b) => (b, x),
            (_, Some(x)) if !in_body.contains(&a) => (a, x),
            _ => continue,
        };
        if written_between(q, until, x) {
            late.insert(k, q);
        }
        gathers.push((k, i, base, x));
        made_by.extend([p]);
        made_by.extend(def_at(if shifted(a).is_some() { a } else { b }));
    }
    // Plain loads at such an address, which address_regs left for want of
    // an I register: one from those free over the loop for each base.
    let mut free_i = free_dag_regs_in(ops, cx, h, e);
    free_i.retain(|&i| !(lo..hi).any(|k| names_i(&ops[k], i)));
    let mut plain_i: HashMap<VReg, u8> = HashMap::default();
    let mut plain: HashMap<usize, (u8, VReg)> = HashMap::default();
    for k in lo..hi {
        let IrOp::Load(dst, addr, 0) = ops[k] else { continue };
        if addr == 0 || uses(addr) != 1 {
            continue;
        }
        let [p] = def_at(addr)[..] else { continue };
        let IrOp::Add(_, a, b) = ops[p] else { continue };
        let shifted = |s: VReg| -> Option<(VReg, usize)> {
            let [q] = def_at(s)[..] else { return None };
            match ops[q] {
                IrOp::Shl(_, x, c) if constant(&defs, c) == Some(2) && q < p && p < k => Some((x, q)),
                _ => None,
            }
        };
        let (base, (x, q)) = match (shifted(a), shifted(b)) {
            (Some(x), _) if !in_body.contains(&b) && b != 0 => (b, x),
            (_, Some(x)) if !in_body.contains(&a) && a != 0 => (a, x),
            _ => continue,
        };
        if written_between(q, k, x) {
            late.insert(k, q);
        }
        let i = match plain_i.get(&base) {
            Some(&i) => i,
            None => {
                if free_i.is_empty() {
                    continue;
                }
                let i = free_i.remove(0);
                plain_i.insert(base, i);
                i
            }
        };
        let _ = dst;
        plain.insert(k, (i, x));
        made_by.push(p);
        made_by.extend(def_at(if shifted(a).is_some() { a } else { b }));
    }
    if gathers.is_empty() && plain.is_empty() {
        return None;
    }
    let mut m_of: HashMap<(bool, VReg, Option<usize>), u8> = HashMap::default();
    let mut kept: Vec<(usize, u8, VReg, u8)> = Vec::new();
    // Plain loads: their M, one for each index (set below).
    let mut plain_m: HashMap<usize, u8> = HashMap::default();
    let mut ks: Vec<usize> = plain.keys().copied().collect();
    ks.sort_unstable();
    for k in ks {
        let (i, x) = plain[&k];
        let dag2 = i >= 8;
        let key = (dag2, x, late.get(&k).copied());
        let m = match m_of.get(&key) {
            Some(&m) => m,
            None => {
                let Some(at) = free_m.iter().position(|&m| (m >= 8) == dag2) else { continue };
                let m = free_m.remove(at);
                m_of.insert(key, m);
                m
            }
        };
        plain_m.insert(k, m);
    }
    for &(k, i, base, x) in &gathers {
        let dag2 = i >= 8;
        let key = (dag2, x, late.get(&k).copied());
        let m = match m_of.get(&key) {
            Some(&m) => m,
            None => {
                let Some(at) = free_m.iter().position(|&m| (m >= 8) == dag2) else { continue };
                let m = free_m.remove(at);
                m_of.insert(key, m);
                m
            }
        };
        kept.push((k, i, base, m));
    }
    if kept.is_empty() && plain_m.is_empty() {
        return None;
    }
    let mut out = ops[..h].to_vec();
    out.extend(kept.iter().map(|&(_, i, base, _)| IrOp::Dag(DagOp::Init { i, addr: base, circ: None })));
    let mut bases: Vec<(VReg, u8)> =
        plain_i.iter().filter(|(_, i)| plain.iter().any(|(k, p)| p.0 == **i && plain_m.contains_key(k))).map(|(b, i)| (*b, *i)).collect();
    bases.sort_unstable_by_key(|&(_, i)| i);
    out.extend(bases.iter().map(|&(b, i)| IrOp::Dag(DagOp::Init { i, addr: b, circ: None })));
    out.push(ops[h].clone());
    let mut pos: HashMap<usize, usize> = HashMap::default();
    // Accesses with one index share its M, set again before each where
    // the last setting may not hold: on another path of the body (past a
    // label or a branch), or with the index written since.  Set once
    // before the first in body order, an access in the other arm of an
    // if read an M never set (cctest_perf_volatile_names, once its two
    // arms' indexes were one vreg).
    // An access whose index changes before it: its M set after the shift.
    let mut after_q: HashMap<usize, Vec<(u8, VReg)>> = HashMap::default();
    for (&k, &q) in &late {
        let set = match (plain_m.get(&k), kept.iter().find(|g| g.0 == k)) {
            (Some(&m), _) => (m, plain[&k].1),
            (None, Some(&(_, _, _, m))) => (m, gathers.iter().find(|g| g.0 == k).map(|g| g.3).expect("a kept gather is a gather")),
            _ => continue,
        };
        let at = after_q.entry(q).or_default();
        if !at.contains(&set) {
            at.push(set);
        }
    }
    let late_m: HashSet<u8> = after_q.values().flatten().map(|&(m, _)| m).collect();
    let mut holds: HashMap<u8, VReg> = HashMap::default();
    let set_m = |out: &mut Vec<IrOp>, holds: &mut HashMap<u8, VReg>, m: u8, x: VReg| {
        if !late_m.contains(&m) && holds.get(&m) != Some(&x) {
            out.push(IrOp::Dag(DagOp::SetM { m, value: x }));
            holds.insert(m, x);
        }
    };
    for k in lo..hi {
        pos.insert(k, out.len());
        if kept.iter().any(|g| g.0 == k) {
            if let Some(&(_, _, _, m)) = kept.iter().find(|g| g.0 == k) {
                let x = gathers.iter().find(|g| g.0 == k).map(|g| g.3).expect("a kept gather is a gather");
                set_m(&mut out, &mut holds, m, x);
            }
            continue;
        }
        if let (Some(&m), IrOp::Load(dst, ..)) = (plain_m.get(&k), &ops[k]) {
            set_m(&mut out, &mut holds, m, plain[&k].1);
            out.push(IrOp::Dag(DagOp::LoadAt { dst: *dst, i: plain[&k].0, m }));
            holds.retain(|_, x| *x != *dst);
            continue;
        }
        if matches!(ops[k], IrOp::Label(_) | IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::JumpTable(..)) {
            holds.clear();
        }
        let written = dest_vregs(&ops[k]);
        holds.retain(|_, x| !written.contains(x));
        match &ops[k] {
            IrOp::Dag(DagOp::Load { dst, i, m: None, off: 0, bcast: false }) => {
                if let Some(&(g, _, _, m)) = kept.iter().find(|g| g.1 == *i && g.0 < k) {
                    let x = gathers.iter().find(|h| h.0 == g).map(|h| h.3).expect("a kept gather is a gather");
                    set_m(&mut out, &mut holds, m, x);
                    out.push(IrOp::Dag(DagOp::LoadAt { dst: *dst, i: *i, m }));
                    holds.retain(|_, x| *x != *dst);
                    continue;
                }
                out.push(ops[k].clone());
            }
            op => {
                out.push(op.clone());
                for &(m, x) in after_q.get(&k).into_iter().flatten() {
                    out.push(IrOp::Dag(DagOp::SetM { m, value: x }));
                }
            }
        }
    }
    out.extend_from_slice(&ops[hi..]);
    let cands: Vec<usize> = made_by.iter().filter_map(|k| pos.get(k).copied()).collect();
    // How many operations of the whole function read what a candidate
    // sets, with `out` as the piece: as before but for the loop and what
    // went in before it, `ops[h..hi]` then, `out[h..]` up to the same
    // tail now.
    let asked: HashSet<VReg> = cands.iter().flat_map(|&k| dest_vregs(&out[k])).collect();
    let mut readers: HashMap<VReg, usize> = asked.iter().map(|&v| (v, cx.reads(v))).collect();
    let tally = |readers: &mut HashMap<VReg, usize>, part: &[IrOp], add: bool| {
        for op in part {
            let mut src = source_vregs(op);
            src.sort_unstable();
            src.dedup();
            for v in src {
                if let Some(n) = readers.get_mut(&v) {
                    *n = if add { *n + 1 } else { *n - 1 };
                }
            }
        }
    };
    tally(&mut readers, &ops[h..hi], false);
    tally(&mut readers, &out[h..out.len() - (ops.len() - hi)], true);
    Some(drop_unread_counted(out, cands, readers))
}

/// `drop_unread`, from how many operations of the whole function read
/// each vreg a candidate sets.
fn drop_unread_counted(ops: Vec<IrOp>, mut cands: Vec<usize>, mut readers: HashMap<VReg, usize>) -> Vec<IrOp> {
    let mut gone = vec![false; ops.len()];
    // A candidate unread goes, and with it its reads: the candidates left
    // are those read still, as `drop_unread` leaves them.
    loop {
        let before = cands.len();
        cands.retain(|&k| {
            if gone[k] {
                return false;
            }
            if dest_vregs(&ops[k]).iter().all(|d| readers.get(d).copied().unwrap_or(0) == 0) {
                gone[k] = true;
                let mut src = source_vregs(&ops[k]);
                src.sort_unstable();
                src.dedup();
                for v in src {
                    if let Some(n) = readers.get_mut(&v) {
                        *n -= 1;
                    }
                }
                false
            } else {
                true
            }
        });
        if cands.len() == before {
            break;
        }
    }
    ops.into_iter().enumerate().filter(|(k, _)| !gone[*k]).map(|(_, op)| op).collect()
}

/// Which of a loop body's operations every iteration runs: not those in
/// a loop inside, nor those a branch forward can jump past.  `None` where
/// a branch leaves the body or goes back.
fn every_iteration(ops: &[IrOp], labels: &HashMap<Label, usize>, lo: usize, hi: usize) -> Option<Vec<bool>> {
    let mut top = vec![true; hi - lo];
    for k in lo..hi {
        let to = match &ops[k] {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => labels.get(end_label),
            IrOp::Branch(l) | IrOp::BranchCond(_, l) => labels.get(l),
            IrOp::JumpTable(..) => return None,
            _ => None,
        };
        match to {
            Some(&t) if t > k && t <= hi => top[k + 1 - lo..t - lo].iter_mut().for_each(|x| *x = false),
            Some(_) => return None,
            None => {}
        }
    }
    Some(top)
}

/// Move loop-invariant pure operations out of hardware loops, to just
/// before the DO.
pub fn hoist_from_hardware_loops(ops: &[IrOp]) -> Vec<IrOp> {
    each_hardware_loop_in_pieces(ops, &mut |ops, h, e, _, cx| {
        if cx.flags_live_after(ops, h as isize - 1) {
            return None;
        }
        let defs = cx.defs();
        let defined_in: HashSet<VReg> = (h + 1..e).flat_map(|i| dest_vregs(&ops[i])).collect();
        let mut hoisted: HashSet<VReg> = HashSet::default();
        let mut moved: Vec<usize> = Vec::new();
        for i in h + 1..e {
            let op = &ops[i];
            let ds = dest_vregs(op);
            if !is_pure(op) || ds.len() != 1 || defs.get(&ds[0]) != Some(&1) {
                continue;
            }
            if source_vregs(op).iter().all(|v| !defined_in.contains(v) || hoisted.contains(v)) {
                hoisted.insert(ds[0]);
                moved.push(i);
            }
        }
        if moved.is_empty() {
            return None;
        }
        let mut out = ops[..h].to_vec();
        out.extend(moved.iter().map(|&i| ops[i].clone()));
        out.push(ops[h].clone());
        out.extend((h + 1..ops.len()).filter(|i| !moved.contains(i)).map(|i| ops[i].clone()));
        Some(out)
    })
}

/// Integer operations of constants as the constants they give: a
/// constant set once in the function, or set earlier in the block, as an
/// unrolled loop's count is in each copy.
pub fn fold_known_constants(ops: &[IrOp]) -> Vec<IrOp> {
    let mut ops = ops.to_vec();
    loop {
        let defs = def_counts(&ops);
        let mut here: HashMap<VReg, i64> = HashMap::default();
        let mut changed = false;
        for op in ops.iter_mut() {
            if matches!(op, IrOp::Label(_) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }) {
                here.clear();
            }
            let k = |v: VReg| constant(&defs, v).or_else(|| here.get(&v).copied());
            let folded = match *op {
                IrOp::Copy(d, a) => k(a).map(|x| (d, x)),
                IrOp::Add(d, a, b) => k(a).zip(k(b)).map(|(x, y)| (d, x.wrapping_add(y))),
                IrOp::Sub(d, a, b) => k(a).zip(k(b)).map(|(x, y)| (d, x.wrapping_sub(y))),
                IrOp::Mul(d, a, b) => k(a).zip(k(b)).map(|(x, y)| (d, x.wrapping_mul(y))),
                IrOp::Shl(d, a, b) => k(a).zip(k(b).filter(|s| (0..32).contains(s))).map(|(x, y)| (d, x << y)),
                _ => None,
            };
            if let Some((d, x)) = folded {
                *op = IrOp::LoadImm(d, i64::from(x as i32));
                changed = true;
            }
            for d in dest_vregs(op) {
                here.remove(&d);
            }
            if let IrOp::LoadImm(d, c) = *op {
                here.insert(d, c);
            }
        }
        if !changed {
            return ops;
        }
    }
}

/// Constants added to and taken from a register set once, a chain of them
/// in one block, as one constant added to the chain's first register: the
/// taps of an unrolled loop each the base plus an offset.  Over a whole
/// function only the chains whose links die, and where they save an
/// instruction, pay (SELCC_NO=dying_chains).
pub fn chain_offsets(ops: &[IrOp]) -> Vec<IrOp> {
    chain_offsets_in(ops, &[(0, ops.len())], true, true)
}

/// The same within `ranges` of `ops` only.  With `dying`, a step extends
/// a chain only when it alone reads the link before it, so that the link
/// dies and the root's life is all the chain adds (cctest_const_loop's
/// acc += 17, += 8, += 2 is one add); a link read elsewhere stays live
/// beside the root, and the chain then only adds a register's life
/// (cctest_csmith_808d599f +14 %).  A step that starts a chain stays as
/// written, a subtract too, not a constant load and an add.  With
/// `costed`, a step is taken from the root only where that saves an
/// instruction, as below; the unrolled copies' taps fold their offsets
/// into their accesses and are taken whatever they save.
pub fn chain_offsets_in(ops: &[IrOp], ranges: &[(usize, usize)], dying: bool, costed: bool) -> Vec<IrOp> {
    let within = |i: usize| ranges.iter().any(|&(a, b)| (a..b).contains(&i));
    let defs = def_counts(ops);
    let once = |v: VReg| defs.counts.get(&v) == Some(&1) && constant(&defs, v).is_none();
    let def_at: HashMap<VReg, usize> = ops
        .iter()
        .enumerate()
        .flat_map(|(i, op)| dest_vregs(op).into_iter().map(move |d| (d, i)))
        .collect();
    let mut uses: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for v in source_vregs(op) {
            *uses.entry(v).or_default() += 1;
        }
    }
    // The registers accesses go through: fold_address_offsets takes a
    // step's constant into the access's offset when it is in reach.
    // Each such register's smallest unit, a byte or short access counting
    // its offset in its own.
    let mut addrs: HashMap<VReg, i64> = HashMap::default();
    for op in ops {
        let (a, unit) = match op {
            IrOp::Load(_, a, _) | IrOp::Store(_, a, _) => (*a, 4),
            IrOp::LoadSub(_, a, _, w) | IrOp::StoreSub(_, a, _, w) => (*a, i64::from(w.bytes)),
            _ => continue,
        };
        let u = addrs.entry(a).or_insert(unit);
        *u = (*u).min(unit);
    }
    let reach = |v: VReg, t: i64| addrs.get(&v).is_some_and(|&u| t % u == 0 && (-32..32).contains(&(t / u)));
    let mut next = fresh_vreg(ops);
    let mut block = 0;
    let mut blocks: HashMap<VReg, usize> = HashMap::default();
    let mut chain: HashMap<VReg, (VReg, i64, usize)> = HashMap::default();
    let mut out = Vec::with_capacity(ops.len());
    for (i, op) in ops.iter().enumerate() {
        if matches!(
            op,
            IrOp::Label(_) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. } | IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::JumpTable(..)
        ) {
            block += 1;
        }
        let step = match *op {
            IrOp::Add(d, a, b) => constant(&defs, b).map(|c| (d, a, c, b)).or_else(|| constant(&defs, a).map(|c| (d, b, c, a))),
            IrOp::Sub(d, a, b) => constant(&defs, b).map(|c| (d, a, -c, b)),
            _ => None,
        };
        let Some((d, a, c, cv)) = step.filter(|&(d, a, _, _)| once(d) && once(a) && within(i)) else {
            out.push(op.clone());
            continue;
        };
        // What a step taken from the root saves: the adds before it and
        // the constants only they read, against the one constant it loads.
        // A step that makes an address stays as it is when its accesses
        // would take its own constant into their offsets but not the sum,
        // the step before it then the chain's end (cctest_gcc_dgt_pr95045's
        // g[8][2] + 0x10, +0.6 % taken from g).
        let gain = usize::from(uses.get(&cv) == Some(&1));
        let (root, k, saved) = match chain.get(&a) {
            Some(&(r, k, s)) if blocks.get(&a) == Some(&block) && !(def_at[&a] + 1..i).contains(&def_at[&r]) && (!dying || uses.get(&a) == Some(&1)) => (r, w32(k + c), s + 1 + gain),
            _ => (a, w32(c), gain),
        };
        chain.insert(d, (root, k, saved));
        blocks.insert(d, block);
        let folds = reach(d, c) && !reach(d, k);
        if root == a && (dying || matches!(op, IrOp::Add(..))) || costed && k != 0 && (saved < 2 || folds) {
            out.push(op.clone());
        } else if k == 0 {
            out.push(IrOp::Copy(d, root));
        } else {
            out.push(IrOp::LoadImm(next, k));
            out.push(IrOp::Add(d, root, next));
            next += 1;
        }
    }
    out
}

/// A register set twice in one block, the first value its own register
/// up to the second: an unrolled copy's accumulators, each set once.
pub fn split_block_defs(ops: &[IrOp]) -> Vec<IrOp> {
    let mut ops = ops.to_vec();
    let mut next = fresh_vreg(&ops) + 1;
    let ends = |op: &IrOp| {
        matches!(
            op,
            IrOp::Label(_) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. } | IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::JumpTable(..)
        )
    };
    for i in 0..ops.len() {
        let [v] = dest_vregs(&ops[i])[..] else { continue };
        if v == 0 || source_vregs(&ops[i]).contains(&v) {
            continue;
        }
        let mut j = i + 1;
        while j < ops.len() && !ends(&ops[j]) && !dest_vregs(&ops[j]).contains(&v) {
            j += 1;
        }
        if j == ops.len() || ends(&ops[j]) || source_vregs(&ops[j]).contains(&v) || dest_vregs(&ops[j]).len() != 1 {
            continue;
        }
        let t = next;
        next += 1;
        let to = |x: VReg| if x == v { t } else { x };
        for op in &mut ops[i..j] {
            *op = crate::ir::map_vregs(op, &to);
        }
    }
    ops
}

fn w32(v: i64) -> i64 {
    i64::from(v as i32)
}

/// A load or store at a pointer plus a constant, `Load(d, Add(p, c), 0)`,
/// as `Load(d, p, c)`: the offset rides in the access (Type 4, `DM(k,
/// I4)`).  Only whole words a short reach away, and only where `p` is
/// the same register at the access as at the add: in one block, not set
/// between them; or, with `p` set once before the add (fixed_base), an
/// access in a loop the add is outside, where the fold saves a register
/// each offset for the whole loop.  Outside a loop the fold only keeps `p`
/// live longer.
pub fn fold_address_offsets(ops: &[IrOp]) -> Vec<IrOp> {
    let ends = loop_ends(ops);
    let defs = def_counts(ops);
    // The constant offsets added to each register, each held in one.
    let imms: HashSet<VReg> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::LoadImm(d, _) if defs.get(d) == Some(&1) => Some(*d),
            _ => None,
        })
        .collect();
    let mut offsets: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        let IrOp::Add(d, x, y) = op else { continue };
        if defs.get(d) == Some(&1) {
            if imms.contains(y) {
                *offsets.entry(*x).or_default() += 1;
            } else if imms.contains(x) {
                *offsets.entry(*y).or_default() += 1;
            }
        }
    }
    let def_at: HashMap<VReg, usize> = ops
        .iter()
        .enumerate()
        .flat_map(|(i, op)| dest_vregs(op).into_iter().map(move |d| (d, i)))
        .collect();
    // The folds: each access, its add, its base and offset, and for one
    // through a loop's fixed base the innermost loop it is in and its add is
    // not.
    let mut folds: Vec<(usize, usize, VReg, i64, Option<usize>)> = Vec::new();
    for (j, op) in ops.iter().enumerate() {
        // A byte or short access counts its offset in its own units.
        let (a, k, unit) = match op {
            IrOp::Load(_, a, k) | IrOp::Store(_, a, k) => (*a, *k, 4),
            IrOp::LoadSub(_, a, k, w) | IrOp::StoreSub(_, a, k, w) if !crate::switches::off("sub_offsets") => {
                (*a, *k, i64::from(w.bytes))
            }
            _ => continue,
        };
        let reach = |t: i64| t % unit == 0 && (-32..32).contains(&(t / unit));
        if a == 0 || defs.get(&a) != Some(&1) {
            continue;
        }
        let i = def_at[&a];
        let IrOp::Add(_, x, y) = ops[i] else { continue };
        let (base, c) = match (constant(&defs, y), constant(&defs, x)) {
            (Some(c), _) => (x, c),
            (None, Some(c)) => (y, c),
            _ => continue,
        };
        let total = c + k as i64;
        if !reach(total) || i > j {
            continue;
        }
        let local = !(i + 1..j).any(|m| {
            dest_vregs(&ops[m]).contains(&base)
                || matches!(
                    ops[m],
                    IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }
                )
        });
        let fixed = (!local
            && unit == 4
            && !crate::switches::off("fixed_bases")
            && offsets.get(&base).is_some_and(|&n| n >= FIXED_BASE_OFFSETS)
            && fixed_base(ops, &defs, &def_at, base, i))
        .then(|| (i + 1..j).filter(|&m| ends[m].is_some_and(|e| e > j)).max())
        .flatten();
        if !local && fixed.is_none() {
            continue;
        }
        // Folded, a byte or short access would hold its base past an add
        // that steps it, as a pointer walked by hand is, and the stepped
        // value could no longer take the base's register.
        let source = match def_at.get(&base).map(|&d| &ops[d]) {
            Some(IrOp::Copy(_, s)) if defs.get(&base) == Some(&1) => *s,
            _ => base,
        };
        let steps = |v: VReg| v == base || v == source;
        if unit < 4 && (i + 1..j).any(|m| matches!(ops[m], IrOp::Add(_, x, y) | IrOp::Sub(_, x, y) if steps(x) || steps(y))) {
            continue;
        }
        if let IrOp::Store(v, _, _) | IrOp::StoreSub(v, _, _, _) = op {
            if *v == a {
                continue;
            }
        }
        // A base itself a constant added to another, `g.p.y` as `(g + 4) +
        // 4`, folds on to the start of the chain when the offsets stay a
        // word in reach and nothing between sets that start again: the
        // access then needs no add, where stopping at `g.p` left one and a
        // second index register.  Stopping part way would hold a base from
        // the middle of the chain until the access, as many at once as
        // the chain is long past the reach (a copy of 40 words from a
        // pointer stepped by 4).
        let (first, mut base, mut total, mut i) = ((base, total, i), base, total, i);
        while local && !crate::switches::off("offset_chains") {
            let Some(&i2) = def_at.get(&base).filter(|_| base != 0 && defs.get(&base) == Some(&1)) else { break };
            let IrOp::Add(_, x, y) = ops[i2] else { break };
            let (b2, c2) = match (constant(&defs, y), constant(&defs, x)) {
                (Some(c), _) => (x, c),
                (None, Some(c)) => (y, c),
                _ => break,
            };
            let t2 = total + c2;
            let clear = !(i2 + 1..j).any(|m| {
                dest_vregs(&ops[m]).contains(&b2)
                    || matches!(
                        ops[m],
                        IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..) | IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }
                    )
            });
            if b2 == 0 || !reach(t2) || !clear {
                (base, total, i) = first;
                break;
            }
            (base, total, i) = (b2, t2, i2);
        }
        folds.push((j, i, base, total, fixed));
    }
    // A loop takes its fixed bases' folds only where they are a fair share
    // of its values: each frees about a register, which among many others
    // the allocator spends no better than before, and the base held through
    // the loop costs one.  In a SIMD region, where a spill loses the
    // pairing (simd_regions_clean), they are taken too where the values held
    // across the loop -- set before it or carried from one pass to the next
    // -- already fill the registers, each fold freeing one the loop would
    // spill (cctest_perf_oct_sections' paired filter: nine coefficient
    // pointers and seven states); elsewhere the allocator does better with
    // the pointers (csmith e9784a09, ed03bb46).
    let mut fixed_in: HashMap<usize, usize> = HashMap::default();
    for &(_, _, _, _, f) in &folds {
        if let Some(m) = f {
            *fixed_in.entry(m).or_default() += 1;
        }
    }
    let worth: HashSet<usize> = fixed_in
        .into_iter()
        .filter(|&(m, n)| {
            let e = ends[m].unwrap_or(m);
            let mut values: HashSet<VReg> = HashSet::default();
            for o in &ops[m..e] {
                values.extend(dest_vregs(o));
                values.extend(source_vregs(o));
            }
            let mut written: HashSet<VReg> = HashSet::default();
            let mut held: HashSet<VReg> = HashSet::default();
            for o in &ops[m + 1..e] {
                held.extend(source_vregs(o).into_iter().filter(|v| *v != 0 && !written.contains(v)));
                written.extend(dest_vregs(o));
            }
            let in_region = ops[..m].iter().rev().find_map(|op| match op {
                IrOp::Simd(on) => Some(*on),
                _ => None,
            }) == Some(true);
            n * FIXED_BASE_SHARE >= values.len() || (in_region && held.len() >= FIXED_BASE_HELD)
        })
        .map(|(m, _)| m)
        .collect();
    folds.retain(|&(_, _, _, _, f)| f.is_none_or(|m| worth.contains(&m)));
    // A base made in one instruction (a global's or the frame's address, a
    // constant) that a fold holds through a loop is made again just before
    // the loop, so that it takes a register only there: held from its add,
    // it takes one through all the code between from the values there.
    // Every access of that base in the loop then reads the one copy, so the
    // index register set for one serves the next.
    let one_instruction = |b: VReg| {
        def_at
            .get(&b)
            .filter(|_| defs.get(&b) == Some(&1))
            .filter(|&&d| matches!(ops[d], IrOp::LoadGlobal(..) | IrOp::FrameAddr(..) | IrOp::StackArgAddr(..) | IrOp::LoadImm(..)))
            .copied()
    };
    let remade: HashSet<(usize, VReg)> = folds
        .iter()
        .filter_map(|&(_, _, base, _, fixed)| fixed.filter(|_| one_instruction(base).is_some()).map(|m| (m, base)))
        .collect();
    // The loops each base is made again before, in order: searched back
    // from each access through every operation before it, they took the
    // square of the function.
    let mut remade_at: HashMap<VReg, Vec<usize>> = HashMap::default();
    for &(m, base) in &remade {
        remade_at.entry(base).or_default().push(m);
    }
    for ms in remade_at.values_mut() {
        ms.sort_unstable();
    }
    let mut out = ops.to_vec();
    let mut next = fresh_vreg(ops);
    let mut copies: Vec<(usize, IrOp)> = Vec::new();
    let mut remakes: HashMap<(usize, VReg), VReg> = HashMap::default();
    for (j, i, base, total, _) in folds {
        // The innermost loop about the access that its base is made again
        // before.
        let around = remade_at.get(&base).and_then(|ms| ms[..ms.partition_point(|&m| m < j)].iter().rev().copied().find(|&m| ends[m].is_some_and(|e| e > j)));
        let base = if let Some(m) = around {
            *remakes.entry((m, base)).or_insert_with(|| {
                let t = next;
                next += 1;
                let d = one_instruction(base).expect("a remade base is made in one instruction");
                copies.push((m, rename_dest(&ops[d], t)));
                t
            })
        } else if base == 0 {
            // Vreg 0 as a base would read as the frame: a copy of it serves.
            let t = next;
            next += 1;
            copies.push((i, IrOp::Copy(t, 0)));
            t
        } else {
            base
        };
        out[j] = match &ops[j] {
            IrOp::Load(d, _, _) => IrOp::Load(*d, base, total as i32),
            IrOp::Store(v, _, _) => IrOp::Store(*v, base, total as i32),
            IrOp::LoadSub(d, _, _, w) => IrOp::LoadSub(*d, base, total as i32, *w),
            IrOp::StoreSub(v, _, _, w) => IrOp::StoreSub(*v, base, total as i32, *w),
            _ => unreachable!(),
        };
    }
    // An access through a remade base itself, in its loop, reads the copy
    // too.
    if !remade.is_empty() {
        for (j, op) in ops.iter().enumerate() {
            let (IrOp::Load(_, b, _) | IrOp::Store(_, b, _)) = op else { continue };
            if !matches!(out[j], IrOp::Load(_, x, _) | IrOp::Store(_, x, _) if x == *b) {
                continue;
            }
            let Some(m) = (0..j).rev().find(|&m| ends[m].is_some_and(|e| e > j) && remade.contains(&(m, *b))) else { continue };
            let Some(&t) = remakes.get(&(m, *b)) else { continue };
            out[j] = match &out[j] {
                IrOp::Load(d, _, k) => IrOp::Load(*d, t, *k),
                IrOp::Store(v, _, k) if *v != *b => IrOp::Store(*v, t, *k),
                other => other.clone(),
            };
        }
    }
    // The copies go in before the adds or loops they stand beside.
    copies.sort_by_key(|(i, _)| std::cmp::Reverse(*i));
    for (i, c) in copies {
        out.insert(i, c);
    }
    out
}

/// The fewest offsets from one register that a loop's accesses take folded
/// (fixed_base): with fewer, the offsets' registers saved do not repay the
/// base held through the loop.
const FIXED_BASE_OFFSETS: usize = 2;

/// A loop's fixed-base folds must number at least one in this many of the
/// values it uses (fold_address_offsets).
const FIXED_BASE_SHARE: usize = 5;

/// Or, in a SIMD region, the values it holds across must number this
/// many: the data registers but R2, which holds the frame link
/// (fold_address_offsets).
const FIXED_BASE_HELD: usize = 14;

/// For each op that opens a loop, where the loop ends: a hardware loop's
/// end label, or the last branch back to a label.
fn loop_ends(ops: &[IrOp]) -> Vec<Option<usize>> {
    let mut label_at: HashMap<Label, usize> = HashMap::default();
    let mut last_branch: HashMap<Label, usize> = HashMap::default();
    for (m, op) in ops.iter().enumerate() {
        match op {
            IrOp::Label(l) => {
                label_at.insert(*l, m);
            }
            IrOp::Branch(_) | IrOp::BranchCond(..) | IrOp::JumpTable(..) => {
                for l in op.targets() {
                    last_branch.insert(l, m);
                }
            }
            _ => {}
        }
    }
    ops.iter()
        .enumerate()
        .map(|(m, op)| match op {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => label_at.get(end_label).copied(),
            IrOp::Label(l) => last_branch.get(l).copied().filter(|&b| b > m),
            _ => None,
        })
        .collect()
}

/// A one-instruction definition of a base (LoadGlobal, FrameAddr,
/// StackArgAddr, LoadImm)
/// made into `t` instead.
fn rename_dest(op: &IrOp, t: VReg) -> IrOp {
    match op {
        IrOp::LoadGlobal(_, n) => IrOp::LoadGlobal(t, n.clone()),
        IrOp::FrameAddr(_, k) => IrOp::FrameAddr(t, *k),
        IrOp::StackArgAddr(_, k) => IrOp::StackArgAddr(t, *k),
        IrOp::LoadImm(_, k) => IrOp::LoadImm(t, *k),
        _ => unreachable!("only one-instruction bases are made again"),
    }
}

/// Whether `base` holds one value wherever the add at `i` reaches: never
/// set in the function (an argument), or set once in the add's own block,
/// before it, so that the two run together.  An add hoisted out of a loop
/// then still folds into the loop's accesses, which hold the base in one
/// register rather than an address per offset.
fn fixed_base(
    ops: &[IrOp],
    defs: &Defs,
    def_at: &HashMap<VReg, usize>,
    base: VReg,
    i: usize,
) -> bool {
    match defs.get(&base) {
        None => base != 0,
        Some(1) => def_at.get(&base).is_some_and(|&d| {
            d < i
                && !(d + 1..i).any(|m| {
                    matches!(
                        ops[m],
                        IrOp::Label(_)
                            | IrOp::Branch(_) | IrOp::JumpTable(..)
                            | IrOp::BranchCond(..)
                            | IrOp::HardwareLoop { .. }
                            | IrOp::HardwareLoopReg { .. }
                    )
                })
        }),
        _ => false,
    }
}

/// Whether `op` may write memory: a store, a call (but not
/// `__builtin_circptr`, which computes), an `asm`, the stack moving.
fn may_write_memory(op: &IrOp) -> bool {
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
        | IrOp::Dag(DagOp::Store { .. }) => true,
        _ => false,
    }
}

/// Keep a global a loop reads and writes in a register for the length
/// of the loop: read before the DO, written back after it.  Only where
/// nothing in the loop could reach it another way: no call, no write
/// through a pointer, a `plain` global (not volatile, one word), and a
/// loop whose end no branch but the DO's own lands on.
pub fn promote_globals(ops: &[IrOp], plain: &dyn Fn(&str) -> bool) -> Vec<IrOp> {
    each_hardware_loop_in_pieces(ops, &mut |ops, h, e, end, cx| {
        let (lo, hi) = (h + 1, e);
        let jumped = cx.targeted(ops, end);
        // A global's own name is the only way to it that a store by name
        // takes.
        let blocked = (lo..hi).any(|k| {
            matches!(ops[k], IrOp::Ret(_) | IrOp::RetStruct { .. })
                || (!matches!(ops[k], IrOp::StoreGlobal(..)) && may_write_memory(&ops[k]))
        });
        if jumped || blocked {
            return None;
        }
        let mut names: Vec<String> = (lo..hi)
            .filter_map(|k| match &ops[k] {
                IrOp::ReadGlobal(_, n) | IrOp::StoreGlobal(_, n) if plain(n) => Some(n.clone()),
                _ => None,
            })
            .collect();
        names.sort();
        names.dedup();
        if names.is_empty() {
            return None;
        }
        let mut next = cx.fresh_vreg(ops);
        let reg: HashMap<String, VReg> = names
            .iter()
            .map(|n| {
                next += 1;
                (n.clone(), next - 1)
            })
            .collect();
        let written: HashSet<&String> = (lo..hi)
            .filter_map(|k| match &ops[k] {
                IrOp::StoreGlobal(_, n) if reg.contains_key(n) => Some(n),
                _ => None,
            })
            .collect();
        let start = crate::simd::region_start(ops, h);
        let mut out = ops[..start].to_vec();
        out.extend(names.iter().map(|n| IrOp::ReadGlobal(reg[n], n.clone())));
        out.extend_from_slice(&ops[start..=h]);
        for op in &ops[lo..hi] {
            out.push(match op {
                IrOp::ReadGlobal(d, n) if reg.contains_key(n) => IrOp::Copy(*d, reg[n]),
                IrOp::StoreGlobal(v, n) if reg.contains_key(n) => IrOp::Copy(reg[n], *v),
                op => op.clone(),
            });
        }
        out.push(ops[e].clone());
        // After the region the loop may sit in.
        let after = e + 1 + if ops.get(e + 1) == Some(&IrOp::Simd(false)) {
            1 + ops[e + 2..].iter().take_while(|op| matches!(op, IrOp::GetTwin(..))).count()
        } else {
            0
        };
        out.extend_from_slice(&ops[e + 1..after]);
        out.extend(names.iter().filter(|n| written.contains(n)).map(|n| IrOp::StoreGlobal(reg[n], n.clone())));
        out.extend_from_slice(&ops[after..]);
        Some(out)
    })
}

/// Set up an inner loop's DAG walks once, before the loop around it,
/// where that set-up does not change from one time round to the next: an
/// M register set to an invariant, and a ring's B and L, cleared once
/// after the outer loop instead of after each run of the inner one.  I
/// is still set each time.
pub fn hoist_dag_setup(ops: &[IrOp]) -> Vec<IrOp> {
    each_hardware_loop(ops, &mut |ops, h, e, _| {
        let body = h + 1..e;
        let defined_in: HashSet<VReg> = body.clone().flat_map(|k| dest_vregs(&ops[k])).collect();
        let dag = |k: usize| if let IrOp::Dag(d) = &ops[k] { Some(d.clone()) } else { None };
        let mut pre = Vec::new();
        let mut post = Vec::new();
        let mut replace: HashMap<usize, Option<IrOp>> = HashMap::default();
        for k in body.clone() {
            match dag(k) {
                // Every setting of the M in the body to the one invariant
                // (gather_loop sets it again on each path that reads it):
                // one setting before the loop does for all.
                Some(DagOp::SetM { m, value }) if !defined_in.contains(&value) => {
                    let sets: Vec<usize> = body.clone().filter(|&j| matches!(dag(j), Some(DagOp::SetM { m: o, .. }) if o == m)).collect();
                    let same = sets.iter().all(|&j| matches!(dag(j), Some(DagOp::SetM { value: v, .. }) if v == value));
                    if same && sets[0] == k {
                        pre.push(ops[k].clone());
                        replace.extend(sets.iter().map(|&j| (j, None)));
                    }
                }
                Some(DagOp::Init { i, addr, circ: Some((b, l)) }) if !defined_in.contains(&b) && !defined_in.contains(&l) => {
                    let inits: Vec<usize> = body.clone().filter(|&j| matches!(dag(j), Some(DagOp::Init { i: o, .. }) if o == i)).collect();
                    let ends: Vec<usize> = body.clone().filter(|&j| matches!(dag(j), Some(DagOp::End { i: o }) if o == i)).collect();
                    if inits.len() == 1 && ends.len() == 1 && ends[0] > k {
                        pre.push(IrOp::Dag(DagOp::Init { i, addr: b, circ: Some((b, l)) }));
                        replace.insert(k, Some(IrOp::Dag(DagOp::Init { i, addr, circ: None })));
                        replace.insert(ends[0], None);
                        post.push(IrOp::Dag(DagOp::End { i }));
                    }
                }
                _ => {}
            }
        }
        if pre.is_empty() {
            return None;
        }
        let mut out = ops[..h].to_vec();
        out.extend(pre);
        out.push(ops[h].clone());
        for k in body {
            match replace.remove(&k) {
                Some(Some(op)) => out.push(op),
                Some(None) => {}
                None => out.push(ops[k].clone()),
            }
        }
        out.push(ops[e].clone());
        out.extend(post);
        out.extend_from_slice(&ops[e + 1..]);
        Some(out)
    })
}

/// The fewest known passes a loop with none inside is unswitched for.
const INNER_UNSWITCH_PASSES: i64 = 16;

/// Take an invariant test out of a loop with a loop inside, or with
/// `inner` out of one with none inside: the test goes before it, choosing
/// between two copies of the loop, one where the branch is always taken
/// and one where it never is.  At most three tests a function each way,
/// as each doubles the loop.  A loop with none inside is unswitched before
/// the loop passes, which then find its copies straight.
/// SELCC_NO=inner_unswitch: only loops with a loop inside.
pub fn unswitch(ops: &[IrOp], inner: bool) -> Vec<IrOp> {
    if inner && crate::switches::off("inner_unswitch") {
        return ops.to_vec();
    }
    let mut ops = ops.to_vec();
    for _ in 0..3 {
        match unswitch_once(&ops, inner) {
            Some(mut new) => {
                // Dropping code can leave a jump to the next instruction.
                loop {
                    let next = drop_unreachable(&new);
                    if next.len() == new.len() {
                        break;
                    }
                    new = next;
                }
                ops = new;
            }
            None => break,
        }
    }
    ops
}

/// Drop what no path reaches: what follows a jump or a return, up to a
/// label something else jumps to or ends a loop at.
fn drop_unreachable(ops: &[IrOp]) -> Vec<IrOp> {
    // Where each label is jumped to or ends a loop.
    let mut refs: HashMap<Label, Vec<usize>> = HashMap::default();
    for (k, op) in ops.iter().enumerate() {
        let mut to = op.targets();
        if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
            to.push(*end_label);
        }
        for l in to {
            refs.entry(l).or_default().push(k);
        }
    }
    let mut out: Vec<IrOp> = Vec::with_capacity(ops.len());
    let mut i = 0;
    while i < ops.len() {
        // A jump to where it would fall through anyway.
        if let IrOp::Branch(l) = ops[i] {
            let next = ops[i + 1..].iter().find(|op| !matches!(op, IrOp::Label(_)));
            let through = ops[i + 1..].iter().take_while(|op| matches!(op, IrOp::Label(_))).any(|op| *op == IrOp::Label(l));
            if through || (next.is_none() && ops[i + 1..].contains(&IrOp::Label(l))) {
                i += 1;
                continue;
            }
        }
        out.push(ops[i].clone());
        if !matches!(ops[i], IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_)) {
            i += 1;
            continue;
        }
        // The dead run ends at a label jumped to from outside it.
        let start = i + 1;
        let mut end = start;
        while end < ops.len() {
            if let IrOp::Label(l) = ops[end] {
                let from_outside = refs.get(&l).is_some_and(|at| at.iter().any(|k| !(start..end).contains(k)));
                if from_outside {
                    break;
                }
            }
            end += 1;
        }
        i = end;
    }
    out
}

/// Whether `v` is worked out in `ops[lo..=hi]`, a loop, from a value the
/// loop carries from one pass to the next: through computes, not loads.
fn stepped(ops: &[IrOp], lo: usize, hi: usize, v: VReg, depth: usize) -> bool {
    let defs: Vec<usize> = (lo..=hi).filter(|&k| dest_vregs(&ops[k]).contains(&v)).collect();
    let Some(&first) = defs.first() else { return false };
    if depth > 8 {
        return true;
    }
    if (lo..=first).any(|k| source_vregs(&ops[k]).contains(&v)) {
        return true;
    }
    defs.iter().any(|&d| match &ops[d] {
        IrOp::Load(..) | IrOp::LoadSub(..) | IrOp::Load64(..) | IrOp::LoadGlobal(..) | IrOp::ReadGlobal(..) => false,
        op => source_vregs(op).into_iter().any(|s| s != 0 && stepped(ops, lo, hi, s, depth + 1)),
    })
}

/// The innermost loop around `ops[h..=e]`, from its first operation to its
/// last: a hardware loop whose body holds it, or a jump from past it back
/// to before it.
fn enclosing(ops: &[IrOp], labels: &HashMap<Label, usize>, h: usize, e: usize) -> Option<(usize, usize)> {
    ops.iter()
        .enumerate()
        .filter_map(|(k, op)| match op {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } if k < h => {
                labels.get(end_label).filter(|&&x| x > e).map(|&x| (k, x))
            }
            _ if k > e => op.targets().iter().filter_map(|l| labels.get(l).copied()).filter(|&x| x < h).min().map(|x| (x, k)),
            _ => None,
        })
        .min_by_key(|&(lo, hi)| hi - lo)
}

/// Where each vreg is defined, in order.
pub(crate) fn def_sites(ops: &[IrOp]) -> HashMap<VReg, Vec<usize>> {
    let mut sites: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for d in dest_vregs(op) {
            let at = sites.entry(d).or_default();
            if at.last() != Some(&i) {
                at.push(i);
            }
        }
    }
    sites
}

fn unswitch_once(ops: &[IrOp], inner: bool) -> Option<Vec<IrOp>> {
    let labels = label_positions(ops);
    let defs = def_counts(ops);
    let live = flags_live_out(ops);
    // Where each vreg is set and how often each label is jumped to, for
    // every loop: searched for again in each, they cost a pass over the
    // function per loop.
    let sites = def_sites(ops);
    let mut jumps: HashMap<Label, usize> = HashMap::default();
    for op in ops {
        for l in op.targets() {
            *jumps.entry(l).or_default() += 1;
        }
    }
    let is_loop = |op: &IrOp| matches!(op, IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. });
    for (h, op) in ops.iter().enumerate() {
        let (IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. }) = op else { continue };
        let Some(&e) = labels.get(end_label) else { continue };
        if e <= h || (h + 1..e).any(|k| is_loop(&ops[k])) == inner || e - h > 400 || (h > 0 && live[h - 1]) {
            continue;
        }
        // A loop with none inside of a few known passes: its test costs
        // less there than the test before it, the jump and what the copy
        // holds (libsel's dec_chunk, 9 digits a call, 9 cycles slower).
        // Its count, or for one counted up from a start to a known bound,
        // `bound - i`, that bound, the most it runs from a start of zero
        // or more.
        let passes = match ops[h] {
            IrOp::HardwareLoop { count, .. } => Some(count),
            IrOp::HardwareLoopReg { count, .. } => crate::swp::known_at(ops, &defs, &sites, count, 0).or_else(|| {
                let at = sites.get(&count).map_or(&[][..], |s| &s[..]);
                match at[..at.partition_point(|&k| k < h)].last().map(|&k| &ops[k]) {
                    Some(IrOp::Sub(_, bound, _)) => crate::swp::known_at(ops, &defs, &sites, *bound, 0),
                    _ => None,
                }
            }),
            _ => None,
        };
        if inner && passes.is_some_and(|n| n < INNER_UNSWITCH_PASSES) {
            continue;
        }
        // One of a count known only at run time inside another loop takes
        // no test on a value that loop steps: the test would only move to
        // that loop's passes, while the copy holds registers through it
        // (cctest_embench_depthconv's filter row, a few passes, its test
        // on the row the loop around it steps: 8 % slower in spills).
        let around = if inner && passes.is_none() { enclosing(ops, &labels, h, e) } else { None };
        let defined_in: HashSet<VReg> = (h + 1..e).flat_map(|k| dest_vregs(&ops[k])).collect();
        for b in h + 2..e {
            let IrOp::BranchCond(_, t) = ops[b] else { continue };
            let test = &ops[b - 1];
            if !matches!(test, IrOp::Cmp(..) | IrOp::UCmp(..) | IrOp::FCmp(..))
                || source_vregs(test).iter().any(|v| defined_in.contains(v))
                || around.is_some_and(|(lo, hi)| source_vregs(test).into_iter().any(|v| stepped(ops, lo, hi, v, 0)))
                || live[b]
                || !labels.get(&t).is_some_and(|&p| p > b && p <= e)
            {
                continue;
            }
            // Where the branch is taken, what it jumps over goes, up to a
            // label something else jumps to; no loop may start there.
            let stop = labels[&t];
            // Jumped to by something other than the test's branch.
            let jumped = |l: Label| jumps.get(&l).copied().unwrap_or(0) > usize::from(l == t);
            let Some(first_kept) = (b + 1..=stop).find(|&k| matches!(ops[k], IrOp::Label(l) if l == t || jumped(l)))
            else {
                continue;
            };
            let skipped = b + 1..first_kept;
            if skipped.clone().any(|k| is_loop(&ops[k])) {
                let ends: Vec<usize> = skipped
                    .clone()
                    .filter_map(|k| match &ops[k] {
                        IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => labels.get(end_label).copied(),
                        _ => None,
                    })
                    .collect();
                if ends.iter().any(|&x| x >= first_kept) {
                    continue;
                }
            }
            // Fresh names for the copy's labels.
            let mut next = crate::ir::label_past(ops);
            let mut rename: HashMap<Label, Label> = HashMap::default();
            for op in &ops[h..=e] {
                if let IrOp::Label(l) = *op {
                    rename.insert(l, next);
                    crate::ir::label_copied(l, next);
                    next += 1;
                }
            }
            let (taken, join) = (next, next + 1);
            let renamed = |op: &IrOp| -> IrOp {
                let r = |l: &Label| rename.get(l).copied().unwrap_or(*l);
                match op {
                    IrOp::Label(l) => IrOp::Label(r(l)),
                    IrOp::Branch(l) => IrOp::Branch(r(l)),
                    IrOp::BranchCond(c, l) => IrOp::BranchCond(*c, r(l)),
                    IrOp::JumpTable(i, targets) => IrOp::JumpTable(*i, Box::new(targets.iter().map(r).collect())),
                    IrOp::HardwareLoop { count, end_label } => IrOp::HardwareLoop { count: *count, end_label: r(end_label) },
                    IrOp::HardwareLoopReg { count, end_label } => IrOp::HardwareLoopReg { count: *count, end_label: r(end_label) },
                    other => other.clone(),
                }
            };
            // The copy's own names for the values only the loop reads and
            // writes: each then has one definition, as the loop passes
            // want of an address they walk.  Each name moved by one offset
            // past every vreg there is, so a 64-bit value's high half,
            // the vreg after its low half's and named nowhere, moves with
            // it (cctest_llvm_bench_polybench_symm's doubles).  A copy of a
            // loop with a loop inside keeps the names, as it always has.
            let outside: HashSet<VReg> =
                (0..ops.len()).filter(|k| !(h..=e).contains(k)).flat_map(|k| source_vregs(&ops[k]).into_iter().chain(dest_vregs(&ops[k]))).collect();
            let offset = fresh_vreg(ops) + 1;
            let own: HashMap<VReg, VReg> = match inner {
                true => defined_in.iter().filter(|&&v| !outside.contains(&v) && v != 0).map(|&v| (v, v + offset)).collect(),
                false => HashMap::default(),
            };
            let renamed = |op: &IrOp| crate::ir::map_vregs(&renamed(op), &|v| own.get(&v).copied().unwrap_or(v));
            let mut out = ops[..h].to_vec();
            out.push(test.clone());
            out.push(IrOp::BranchCond(match ops[b] { IrOp::BranchCond(c, _) => c, _ => unreachable!() }, taken));
            out.extend((h..=e).filter(|&k| k != b - 1 && k != b).map(|k| ops[k].clone()));
            out.push(IrOp::Branch(join));
            out.push(IrOp::Label(taken));
            for (k, op) in ops.iter().enumerate().take(e + 1).skip(h) {
                if k == b - 1 || skipped.contains(&k) {
                    continue;
                }
                if k == b {
                    // Not a jump to the very next instruction.
                    if first_kept != stop {
                        out.push(renamed(&IrOp::Branch(t)));
                    }
                } else {
                    out.push(renamed(op));
                }
            }
            out.push(IrOp::Label(join));
            out.extend_from_slice(&ops[e + 1..]);
            return Some(out);
        }
    }
    None
}

thread_local! {
    /// Whether schedule_body may place a float add's subtract beside it,
    /// and whether it did; emit_function_instrs compares.
    pub static DUAL_PAIRING: std::cell::Cell<bool> = const { std::cell::Cell::new(true) };
    pub static DUAL_PAIRED: std::cell::Cell<bool> = const { std::cell::Cell::new(false) };
}

/// Order the straight bodies of hardware loops so that a float result is
/// not read by the very next instruction, which stalls a cycle
/// (Programming Reference, table 4-36).  List scheduling on the
/// dependences: registers read and written, memory accesses in program
/// order, a DAG register's accesses in their order.
pub fn schedule_loops(ops: &[IrOp]) -> Vec<IrOp> {
    each_hardware_loop_in_pieces(ops, &mut |ops, h, e, _, cx| {
        if crate::swp::kept_in_order_if(cx.in_simd(ops, h)) { None } else { schedule_body(ops, h + 1, e) }
    })
}

fn schedule_body(ops: &[IrOp], lo: usize, hi: usize) -> Option<Vec<IrOp>> {
    // DAG operations are straight code too.
    let straight = (lo..hi).all(|i| matches!(ops[i], IrOp::Dag(_)) || straight_body(ops, i, i + 1));
    if hi <= lo + 2 || !straight {
        return None;
    }
    // Flags pass from a compare to its reader with nothing between; a
    // label or a call keeps its place.  A KeepAlive, which anchors a
    // volatile load, only reads it: the loads keep their order anyway.
    if (lo..hi).any(|i| {
        matches!(
            ops[i],
            IrOp::Cmp(..)
                | IrOp::UCmp(..)
                | IrOp::FCmp(..)
                | IrOp::DCmp(..)
                | IrOp::Cmp64(..)
                | IrOp::UCmp64(..)
                | IrOp::CondMove(..)
                | IrOp::Label(_)
                | IrOp::Call(..)
                | IrOp::AsmOut(..)
        )
    }) {
        return None;
    }
    let body: Vec<&IrOp> = ops[lo..hi].iter().collect();
    let n = body.len();
    let float = |op: &IrOp| {
        matches!(
            op,
            IrOp::FAdd(..)
                | IrOp::FSub(..)
                | IrOp::FMul(..)
                | IrOp::FNeg(..)
                | IrOp::Falu2(..)
                | IrOp::FloatToInt(..)
                | IrOp::IntToFloat(..)
        )
    };
    let mem = |op: &IrOp| -> Option<bool> {
        match op {
            IrOp::Load(..) | IrOp::LoadBcast(..) | IrOp::Load64(..) | IrOp::LoadSub(..) | IrOp::ReadGlobal(..) | IrOp::ReadGlobal64(..) => Some(false),
            IrOp::Store(..) | IrOp::Store64(..) | IrOp::StoreSub(..) | IrOp::StoreGlobal(..) | IrOp::WriteGlobal64(..) => Some(true),
            IrOp::Dag(crate::ir::DagOp::Load { .. }) => Some(false),
            IrOp::Dag(crate::ir::DagOp::Store { .. }) => Some(true),
            _ => None,
        }
    };
    // The I and M registers a DAG operation reads and those it sets, M as
    // 16 + m.  An access through I counts as setting it, so a DAG
    // register's accesses keep their order.
    let dag_regs = |op: &IrOp| -> (Vec<u8>, Vec<u8>) {
        use crate::ir::DagOp;
        let IrOp::Dag(d) = op else { return (Vec::new(), Vec::new()) };
        match *d {
            DagOp::Load { i, m, .. } | DagOp::Store { i, m, .. } | DagOp::Modify { i, m, .. } => {
                (std::iter::once(i).chain(m.map(|m| 16 + m)).collect(), vec![i])
            }
            DagOp::LoadAt { i, m, .. } => (vec![i, 16 + m], vec![i]),
            DagOp::Get { i, .. } => (vec![i], Vec::new()),
            DagOp::Init { i, .. } | DagOp::End { i } => (Vec::new(), vec![i]),
            DagOp::SetM { m, .. } => (Vec::new(), vec![16 + m]),
        }
    };
    let dag_dep = |a: &IrOp, b: &IrOp| {
        let ((ra, wa), (rb, wb)) = (dag_regs(a), dag_regs(b));
        wa.iter().any(|r| rb.contains(r) || wb.contains(r)) || ra.iter().any(|r| wb.contains(r))
    };
    // Predecessors, each with the cycles the successor waits.
    let mut preds: Vec<Vec<(usize, u32)>> = vec![Vec::new(); n];
    let dests: Vec<Vec<VReg>> = body.iter().map(|op| dest_vregs(op)).collect();
    let srcs: Vec<Vec<VReg>> = body.iter().map(|op| source_vregs(op)).collect();
    for j in 0..n {
        let (dj, sj) = (&dests[j], &srcs[j]);
        for i in 0..j {
            let (di, si) = (&dests[i], &srcs[i]);
            let raw = di.iter().any(|v| sj.contains(v));
            let other = di.iter().any(|v| dj.contains(v))
                || si.iter().any(|v| dj.contains(v))
                // Loads too: one may be of a volatile object, which the
                // IR does not mark, and volatile accesses keep their order.
                || (mem(body[i]).is_some() && mem(body[j]).is_some())
                || dag_dep(body[i], body[j])
                || matches!(body[j], IrOp::Nop);
            // An access waits four cycles after its I register is set
            // (Programming Reference table 4-40, as selsim has it).
            let set_i = matches!(body[i], IrOp::Dag(crate::ir::DagOp::Init { i: r, .. })
                if matches!(body[j], IrOp::Dag(crate::ir::DagOp::Load { i: s, .. } | crate::ir::DagOp::Store { i: s, .. }) if *s == *r));
            if set_i {
                preds[j].push((i, 4));
            } else if raw {
                preds[j].push((i, if float(body[i]) { 2 } else { 1 }));
            } else if other {
                preds[j].push((i, 1));
            }
        }
    }
    // Priority: the longest wait from each operation to the end, each
    // operation's from those after it (each predecessor is listed once).
    let mut height = vec![0u32; n];
    for j in (0..n).rev() {
        for &(i, w) in &preds[j] {
            height[i] = height[i].max(height[j] + w);
        }
    }
    // When each operation may go, kept as its predecessors are placed:
    // the cycle it waits for and how many are still to place.  Asking
    // every predecessor of every operation at each step took the cube of
    // a long body.
    let mut succs: Vec<Vec<(usize, u32)>> = vec![Vec::new(); n];
    for (j, ps) in preds.iter().enumerate() {
        for &(i, w) in ps {
            succs[i].push((j, w));
        }
    }
    let mut waits: Vec<usize> = preds.iter().map(Vec::len).collect();
    let mut ready_at = vec![0u32; n];
    let mut placed_at: Vec<Option<u32>> = vec![None; n];
    let place = |j: usize, at: u32, placed_at: &mut Vec<Option<u32>>, waits: &mut Vec<usize>, ready_at: &mut Vec<u32>| {
        placed_at[j] = Some(at);
        for &(s, w) in &succs[j] {
            waits[s] -= 1;
            ready_at[s] = ready_at[s].max(at + w);
        }
    };
    let mut order = Vec::with_capacity(n);
    let mut cycle = 0u32;
    while order.len() < n {
        let ready = |j: usize, waits: &[usize], ready_at: &[u32]| (waits[j] == 0).then_some(ready_at[j]);
        let pick = (0..n)
            .filter(|&j| placed_at[j].is_none())
            .filter_map(|j| ready(j, &waits, &ready_at).map(|t| (j, t)))
            .min_by_key(|&(j, t)| (t.max(cycle), std::cmp::Reverse(height[j]), j))?;
        let at = pick.1.max(cycle);
        place(pick.0, at, &mut placed_at, &mut waits, &mut ready_at);
        order.push(pick.0);
        // An add and a subtract of the same two floats go together: the
        // packer makes them one dual add/subtract (cctest_perf_adec_mix7,
        // lj + hj and lj - hj).
        if !crate::switches::off("dual_add_sub") && DUAL_PAIRING.with(|d| d.get()) {
            let pair = |a: &IrOp, b: &IrOp| match (a, b) {
                (IrOp::FAdd(d, x, y), IrOp::FSub(e, u, v)) | (IrOp::FSub(e, u, v), IrOp::FAdd(d, x, y)) => {
                    d != e && ((x, y) == (u, v) || (y, x) == (u, v)) && ![x, y].contains(&d) && ![x, y].contains(&e)
                }
                _ => false,
            };
            if let Some(j) = (0..n).find(|&j| {
                placed_at[j].is_none() && pair(body[pick.0], body[j]) && ready(j, &waits, &ready_at).is_some_and(|t| t <= at)
            }) {
                place(j, at, &mut placed_at, &mut waits, &mut ready_at);
                order.push(j);
                DUAL_PAIRED.with(|d| d.set(true));
            }
        }
        cycle = at + 1;
    }
    if order.iter().enumerate().all(|(k, &j)| k == j) {
        return None;
    }
    let mut out = ops[..lo].to_vec();
    out.extend(order.into_iter().map(|j| body[j].clone()));
    out.extend_from_slice(&ops[hi..]);
    Some(out)
}

/// A body with no branch, no call and nothing isel makes a call of:
/// control goes through it top to bottom, and no other code runs while
/// it does.
pub(crate) fn straight_body(ops: &[IrOp], lo: usize, hi: usize) -> bool {
    (lo..hi).all(|i| match &ops[i] {
        IrOp::Branch(_) | IrOp::JumpTable(..)
        | IrOp::BranchCond(..)
        | IrOp::HardwareLoop { .. }
        | IrOp::HardwareLoopReg { .. }
        | IrOp::Ret(_)
        | IrOp::RetStruct { .. }
        | IrOp::CallIndirect(..)
        | IrOp::CallStruct { .. }
        | IrOp::CallIndirectStruct { .. }
        | IrOp::Dag(_) => false,
        IrOp::Call(_, name, _) => name == crate::lower::CIRCPTR,
        op => !matches!(op, IrOp::Div(..) | IrOp::UDiv(..) | IrOp::Mod(..) | IrOp::UMod(..) | IrOp::FDiv(..))
            && !op_is_runtime_call(op),
    })
}

/// Facts of the whole function that a pass over its hardware loops asks
/// for each loop (`each_hardware_loop`), worked out once for as long as
/// the function stays as it is.  Each is of the operations the pass gave
/// `f`, and of no others.
#[derive(Default)]
pub(crate) struct LoopFacts {
    defs: std::cell::OnceCell<Defs>,
    fresh: std::cell::OnceCell<VReg>,
    reads: std::cell::OnceCell<HashMap<VReg, Vec<usize>>>,
    labels: std::cell::OnceCell<(HashMap<Label, usize>, HashMap<Label, Vec<usize>>)>,
    dag: std::cell::OnceCell<DagFacts>,
    simd: std::cell::OnceCell<Vec<bool>>,
    restrict: std::cell::OnceCell<Vec<(VReg, usize, usize)>>,
    back: std::cell::OnceCell<HashMap<usize, Vec<usize>>>,
    sites: std::cell::OnceCell<HashMap<VReg, Vec<usize>>>,
}

/// `at`, positions in a function, brought from `old` to `new`, where they
/// differ only between `lead` and `old_end` (`new_end` in `new`): those
/// in it dropped, those after moved, and the new ones in it, `keys` of
/// each op there, put in their places.
fn shift_positions(
    at: &mut HashMap<VReg, Vec<usize>>,
    new: &[IrOp],
    lead: usize,
    old_end: usize,
    new_end: usize,
    keys: &dyn Fn(&IrOp) -> Vec<VReg>,
) {
    for v in at.values_mut() {
        v.retain(|&p| p < lead || p >= old_end);
        for p in v.iter_mut().filter(|p| **p >= old_end) {
            *p = *p - old_end + new_end;
        }
    }
    at.retain(|_, v| !v.is_empty());
    for (i, op) in new.iter().enumerate().take(new_end).skip(lead) {
        let mut ks = keys(op);
        ks.sort_unstable();
        ks.dedup();
        for k in ks {
            let v = at.entry(k).or_default();
            let p = v.partition_point(|&x| x < i);
            v.insert(p, i);
        }
    }
}

/// What `free_dag_regs` asks of the whole function.
pub(crate) struct DagFacts {
    /// The hardware loop ops.
    loops: Vec<usize>,
    /// Where each vreg is set (`def_sites`).
    pub(crate) sites: HashMap<VReg, Vec<usize>>,
    /// Whether anything broadcasts.
    bcast: bool,
    /// Where each I register is named by a DAG operation.
    at: HashMap<u8, Vec<usize>>,
}

impl LoopFacts {
    /// `def_counts(ops)`.
    pub(crate) fn defs(&self, ops: &[IrOp]) -> &Defs {
        self.defs.get_or_init(|| def_counts(ops))
    }

    /// `flags_live_out(ops)[i]`, found by following the paths from `i`
    /// until each reads the flags or sets them: the same least fixed
    /// point, without a pass over the function for each change a pass
    /// makes.
    pub(crate) fn flags_live_after(&self, ops: &[IrOp], i: usize) -> bool {
        let labels = self.labels(ops);
        // A hardware loop's last op goes back to its body's first.
        let back = self.back.get_or_init(|| {
            let mut back: HashMap<usize, Vec<usize>> = HashMap::default();
            for (h, op) in ops.iter().enumerate() {
                if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
                    if let Some(&e) = labels.get(end_label) {
                        if e > h + 1 {
                            back.entry(e - 1).or_default().push(h + 1);
                        }
                    }
                }
            }
            back
        });
        let n = ops.len();
        let succ = |j: usize| -> Vec<usize> {
            let op = &ops[j];
            let mut to = Vec::new();
            if !matches!(op, IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_) | IrOp::RetStruct { .. }) && j + 1 < n {
                to.push(j + 1);
            }
            to.extend(op.targets().iter().filter_map(|l| labels.get(l).copied()));
            to.extend(back.get(&j).into_iter().flatten().copied());
            to
        };
        let mut seen: HashSet<usize> = HashSet::default();
        let mut stack = succ(i);
        while let Some(j) = stack.pop() {
            if !seen.insert(j) {
                continue;
            }
            let (reads, writes) = flags_read_written(&ops[j]);
            if reads {
                return true;
            }
            if !writes {
                stack.extend(succ(j));
            }
        }
        false
    }

    /// Whether the op at `h` is in a SIMD region: the last `Simd` before
    /// it turned one on.
    pub(crate) fn in_simd(&self, ops: &[IrOp], h: usize) -> bool {
        self.simd.get_or_init(|| {
            let mut on = false;
            ops.iter()
                .map(|op| {
                    let was = on;
                    if let IrOp::Simd(x) = op {
                        on = *x;
                    }
                    was
                })
                .collect()
        })[h]
    }

    /// `swp::restrict_blocks(ops)`.
    pub(crate) fn restrict_blocks(&self, ops: &[IrOp]) -> &[(VReg, usize, usize)] {
        self.restrict.get_or_init(|| crate::swp::restrict_blocks(ops))
    }

    /// `def_sites(ops)`.
    pub(crate) fn def_sites(&self, ops: &[IrOp]) -> &HashMap<VReg, Vec<usize>> {
        self.sites.get_or_init(|| def_sites(ops))
    }

    /// The facts of `new`, from those of `old`: kept up to date where
    /// that costs no pass over the whole function, else asked again.
    fn changed(self, old: &[IrOp], new: &[IrOp]) -> LoopFacts {
        let lead = old.iter().zip(new).take_while(|(a, b)| a == b).count();
        let room = old.len().min(new.len()) - lead;
        let tail = old.iter().rev().zip(new.iter().rev()).take(room).take_while(|(a, b)| a == b).count();
        let (old_end, new_end) = (old.len() - tail, new.len() - tail);
        let out = LoopFacts::default();
        if let Some(mut defs) = self.defs.into_inner() {
            if defs.replace(&old[lead..old_end], &new[lead..new_end]) {
                let _ = out.defs.set(defs);
            }
        }
        if let Some(mut sites) = self.sites.into_inner() {
            shift_positions(&mut sites, new, lead, old_end, new_end, &dest_vregs);
            let _ = out.sites.set(sites);
        }
        if let Some(mut reads) = self.reads.into_inner() {
            shift_positions(&mut reads, new, lead, old_end, new_end, &source_vregs);
            let _ = out.reads.set(reads);
        }
        out
    }

    /// `fresh_vreg(ops)`.
    pub(crate) fn fresh_vreg(&self, ops: &[IrOp]) -> VReg {
        *self.fresh.get_or_init(|| fresh_vreg(ops))
    }

    fn reads_of(&self, ops: &[IrOp]) -> &HashMap<VReg, Vec<usize>> {
        self.reads.get_or_init(|| {
            let mut reads: HashMap<VReg, Vec<usize>> = HashMap::default();
            for (i, op) in ops.iter().enumerate() {
                for v in source_vregs(op) {
                    let at = reads.entry(v).or_default();
                    if at.last() != Some(&i) {
                        at.push(i);
                    }
                }
            }
            reads
        })
    }

    /// Where `v` is read, in order.
    pub(crate) fn reads(&self, ops: &[IrOp], v: VReg) -> &[usize] {
        self.reads_of(ops).get(&v).map_or(&[], |a| &a[..])
    }

    fn labels_of(&self, ops: &[IrOp]) -> &(HashMap<Label, usize>, HashMap<Label, Vec<usize>>) {
        self.labels.get_or_init(|| {
            let mut targeted: HashMap<Label, Vec<usize>> = HashMap::default();
            for (i, op) in ops.iter().enumerate() {
                for l in op.targets() {
                    let at = targeted.entry(l).or_default();
                    if at.last() != Some(&i) {
                        at.push(i);
                    }
                }
            }
            (label_positions(ops), targeted)
        })
    }

    /// `label_positions(ops)`.
    pub(crate) fn labels(&self, ops: &[IrOp]) -> &HashMap<Label, usize> {
        &self.labels_of(ops).0
    }

    pub(crate) fn dag(&self, ops: &[IrOp]) -> &DagFacts {
        self.dag.get_or_init(|| {
            let mut at: HashMap<u8, Vec<usize>> = HashMap::default();
            for (k, op) in ops.iter().enumerate() {
                if let IrOp::Dag(
                    DagOp::Init { i, .. } | DagOp::Load { i, .. } | DagOp::Store { i, .. } | DagOp::Modify { i, .. } | DagOp::Get { i, .. } | DagOp::End { i },
                ) = op
                {
                    at.entry(*i).or_default().push(k);
                }
            }
            DagFacts {
                loops: ops
                    .iter()
                    .enumerate()
                    .filter(|(_, op)| matches!(op, IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }))
                    .map(|(k, _)| k)
                    .collect(),
                sites: def_sites(ops),
                bcast: ops.iter().any(|op| matches!(op, IrOp::Mode1(..) | IrOp::LoadBcast(..) | IrOp::Dag(DagOp::Load { bcast: true, .. }))),
                at,
            }
        })
    }

    /// Whether some branch or jump table goes to `l`.
    pub(crate) fn targeted(&self, ops: &[IrOp], l: Label) -> bool {
        self.labels_of(ops).1.contains_key(&l)
    }

    /// The branches and jump tables that go to `l`, in order.
    pub(crate) fn targeters(&self, ops: &[IrOp], l: Label) -> &[usize] {
        self.labels_of(ops).1.get(&l).map_or(&[], |a| &a[..])
    }

    /// The constant `v` is set to, where one `LoadImm` is all that sets it.
    pub(crate) fn only_imm(&self, ops: &[IrOp], v: VReg) -> Option<i64> {
        match self.def_sites(ops).get(&v).map(|a| &a[..]) {
            Some(&[k]) => match ops[k] {
                IrOp::LoadImm(_, c) => Some(c),
                _ => None,
            },
            _ => None,
        }
    }
}

/// The hardware loops of `ops`, each once, as `f` rewrites them: `f`
/// gets the loop op's index, its end label's and the label.
pub(crate) fn each_hardware_loop(
    ops: &[IrOp],
    f: &mut dyn FnMut(&[IrOp], usize, usize, Label) -> Option<Vec<IrOp>>,
) -> Vec<IrOp> {
    each_hardware_loop_with(ops, &mut |ops, h, e, l, _| f(ops, h, e, l))
}

/// `each_hardware_loop`, `f` given too what it may ask of the whole
/// function, kept while `f` changes nothing.
pub(crate) fn each_hardware_loop_with(
    ops: &[IrOp],
    f: &mut dyn FnMut(&[IrOp], usize, usize, Label, &LoopFacts) -> Option<Vec<IrOp>>,
) -> Vec<IrOp> {
    let mut facts = LoopFacts::default();
    let mut ops = ops.to_vec();
    let mut done: HashSet<Label> = HashSet::default();
    // Until `f` changes something, the labels stay where they were and
    // every loop before the last one taken is done: the search goes on
    // from there.  Found again from the start for every loop, they cost a
    // pass over the whole function per loop.
    let mut labels = label_positions(&ops);
    let mut from = 0;
    loop {
        let found = ops.iter().enumerate().skip(from).find_map(|(h, op)| match op {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. }
                if !done.contains(end_label) =>
            {
                Some((h, *end_label))
            }
            _ => None,
        });
        let Some((h, end_label)) = found else { return ops };
        done.insert(end_label);
        from = h + 1;
        let Some(&e) = labels.get(&end_label) else { continue };
        if e > h {
            if let Some(new) = f(&ops, h, e, end_label, &facts) {
                facts = facts.changed(&ops, &new);
                ops = new;
                labels = label_positions(&ops);
                from = 0;
            }
        }
    }
}

/// What a pass over the hardware loops of one piece of a function
/// (`each_hardware_loop_in_pieces`) may know of the rest of it.
pub(crate) struct LoopCx<'a> {
    /// The definitions of the whole function, this piece as it is now.
    defs: &'a Defs,
    /// How many operations of the whole function read each vreg.
    reads: &'a HashMap<VReg, usize>,
    /// The piece before this one, as the pass left it.
    prev: &'a [IrOp],
    /// Whether the code after this piece reads the flags before it sets
    /// them.
    flags_after: bool,
    /// One past the largest vreg outside this piece.
    fresh_outside: VReg,
    /// The rest of the function: the pieces before as the pass left
    /// them, those after as they came.
    outside: &'a Outside,
    /// Where this piece starts and ends in the operations as they came.
    span: std::ops::Range<usize>,
    /// The pieces before this one, as the pass left them.
    done_ops: &'a [IrOp],
    /// `label_bound` of the pieces before this one and of those after.
    labels_before: Option<Label>,
    labels_after: Option<Label>,
    /// What is known of this piece as it is now.
    piece: &'a PieceFacts,
}

/// What a pass over one piece asks of the piece itself, kept until the
/// pass changes the piece: a loop then costs no pass over its piece
/// unless it changes something.
#[derive(Default)]
pub(crate) struct PieceFacts {
    labels: std::cell::OnceCell<HashMap<Label, usize>>,
    flags: std::cell::OnceCell<Vec<bool>>,
    reads: std::cell::OnceCell<HashMap<VReg, Vec<usize>>>,
    sites: std::cell::OnceCell<HashMap<VReg, Vec<usize>>>,
    fresh: std::cell::OnceCell<VReg>,
    /// The hardware loop ops, where each I register is named by a DAG
    /// operation, and whether anything broadcasts.
    dag: std::cell::OnceCell<(Vec<usize>, HashMap<u8, Vec<usize>>, bool)>,
    /// How many branches and jump tables name each label branched to.
    targeted: std::cell::OnceCell<HashMap<Label, usize>>,
    /// Whether a label is the piece's twice when `labels` was found.
    twice: std::cell::Cell<bool>,
    /// The hardware loop ops ending at each label, in order.
    loop_ends: std::cell::OnceCell<HashMap<Label, Vec<usize>>>,
    /// How many operations `flags_read_ahead` has visited since the
    /// piece last changed: past the piece's length, `flags` is worked
    /// out once instead.
    flag_walk: std::cell::Cell<usize>,
}

impl PieceFacts {
    /// `label_positions(part)`, `part` being the piece these are of.
    fn labels(&self, part: &[IrOp]) -> &HashMap<Label, usize> {
        self.labels.get_or_init(|| {
            let at = label_positions(part);
            self.twice.set(part.iter().filter(|op| matches!(op, IrOp::Label(_))).count() != at.len());
            at
        })
    }

    /// The facts of a piece whose operations `lead..lead + was.len()`
    /// became `now`, from those of the piece before: where each kept
    /// operation is moves by the difference in length, and what the new
    /// ones add is added.  Worked out afresh after each change, they cost
    /// a pass over the piece per loop changed, and a function of
    /// thousands of loops in a few pieces took minutes
    /// (cctest_yarpgen_e81f16fe).
    fn carried(self, lead: usize, was: &[IrOp], now: &[IrOp]) -> PieceFacts {
        let end = lead + was.len();
        let moved = |k: usize| if k < lead { Some(k) } else if k < end { None } else { Some(k + now.len() - was.len()) };
        let shift_all = |mut out: Positions, add: FindPositions| {
            out.retain(|_, ks| {
                let n = ks.partition_point(|&k| k < lead);
                let m = ks.partition_point(|&k| k < end);
                ks.drain(n..m);
                for k in &mut ks[n..] {
                    *k = *k + now.len() - was.len();
                }
                !ks.is_empty()
            });
            let mut new: Positions = HashMap::default();
            add(now, lead, &mut new);
            for (v, ks) in new {
                let a = out.entry(v).or_default();
                let i = a.partition_point(|&k| k < lead);
                a.splice(i..i, ks);
            }
            out
        };
        let carry = |c: std::cell::OnceCell<Positions>, add: FindPositions| {
            let out = std::cell::OnceCell::new();
            if let Some(at) = c.into_inner() {
                let _ = out.set(shift_all(at, add));
            }
            out
        };
        let labels = std::cell::OnceCell::new();
        let twice = self.twice.get();
        if let Some(mut at) = self.labels.into_inner().filter(|_| !twice) {
            // A label that is the piece's twice is left to be found again:
            // `label_positions` keeps the last.
            let gone: Vec<Label> = was.iter().filter_map(|op| if let IrOp::Label(l) = op { Some(*l) } else { None }).collect();
            let mut plain = true;
            for l in &gone {
                at.remove(l);
            }
            for v in at.values_mut() {
                *v = moved(*v).expect("a label kept is outside the change");
            }
            for (i, op) in now.iter().enumerate() {
                if let IrOp::Label(l) = op {
                    plain &= at.insert(*l, lead + i).is_none();
                }
            }
            if plain {
                let _ = labels.set(at);
            }
        }
        let targeted = std::cell::OnceCell::new();
        if let Some(mut at) = self.targeted.into_inner() {
            for l in was.iter().flat_map(IrOp::targets) {
                let n = at.get_mut(&l).expect("a target counted");
                *n -= 1;
                if *n == 0 {
                    at.remove(&l);
                }
            }
            for l in now.iter().flat_map(IrOp::targets) {
                *at.entry(l).or_insert(0) += 1;
            }
            let _ = targeted.set(at);
        }
        let loop_ends = std::cell::OnceCell::new();
        if let Some(mut out) = self.loop_ends.into_inner() {
            out.retain(|_, ks| {
                ks.retain_mut(|k| moved(*k).map(|m| *k = m).is_some());
                !ks.is_empty()
            });
            for (i, op) in now.iter().enumerate() {
                if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
                    let a = out.entry(*end_label).or_default();
                    let k = a.partition_point(|&k| k < lead + i);
                    a.insert(k, lead + i);
                }
            }
            let _ = loop_ends.set(out);
        }
        // The largest vreg stays unless it was among those replaced.
        let fresh = std::cell::OnceCell::new();
        if let Some(f) = self.fresh.into_inner() {
            if fresh_vreg(was) < f {
                let _ = fresh.set(f.max(fresh_vreg(now)));
            }
        }
        PieceFacts {
            labels,
            reads: carry(self.reads, read_positions),
            sites: carry(self.sites, def_positions),
            fresh,
            targeted,
            loop_ends,
            ..PieceFacts::default()
        }
    }
}

/// `flags_live_out_into(part, exit_live)[at]` from the paths out of
/// `part[at]` alone: whether one reaches an operation reading the flags
/// before one setting them, or falls off the end where the code after
/// reads them (`exit_live`); given `part`'s `label_positions` and
/// `loop_end_positions`.  Also how many operations that visited.  The
/// edges are `successors`', a hardware loop's from its last operation
/// back to its first among them.
fn flags_read_after(
    part: &[IrOp],
    at: usize,
    labels: &HashMap<Label, usize>,
    ends: &HashMap<Label, Vec<usize>>,
    exit_live: bool,
) -> (bool, usize) {
    let n = part.len();
    let falls = |op: &IrOp| !matches!(op, IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_) | IrOp::RetStruct { .. });
    let exits = |i: usize| exit_live && i == n - 1 && falls(&part[i]);
    let succ = |i: usize, to: &mut Vec<usize>| {
        if falls(&part[i]) && i + 1 < n {
            to.push(i + 1);
        }
        to.extend(part[i].targets().iter().filter_map(|l| labels.get(l).copied()));
        if let Some(IrOp::Label(l)) = part.get(i + 1) {
            if labels.get(l) == Some(&(i + 1)) {
                for &h in ends.get(l).into_iter().flatten() {
                    if i + 1 > h + 1 {
                        to.push(h + 1);
                    }
                }
            }
        }
    };
    if exits(at) {
        return (true, 1);
    }
    let mut seen: HashSet<usize> = HashSet::default();
    let mut work = Vec::new();
    succ(at, &mut work);
    while let Some(v) = work.pop() {
        if !seen.insert(v) {
            continue;
        }
        let (reads, writes) = flags_read_written(&part[v]);
        if reads || !writes && exits(v) {
            return (true, seen.len());
        }
        if !writes {
            succ(v, &mut work);
        }
    }
    (false, seen.len().max(1))
}

/// How many branches and jump tables of `ops` name each label.
fn target_counts(ops: &[IrOp]) -> HashMap<Label, usize> {
    let mut at: HashMap<Label, usize> = HashMap::default();
    for l in ops.iter().flat_map(IrOp::targets) {
        *at.entry(l).or_insert(0) += 1;
    }
    at
}

/// Where the hardware loop ops of `ops` ending at each label are, in order.
fn loop_end_positions(ops: &[IrOp]) -> HashMap<Label, Vec<usize>> {
    let mut ends: HashMap<Label, Vec<usize>> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } = op {
            ends.entry(*end_label).or_default().push(i);
        }
    }
    ends
}

/// One past the largest label `walk_loop` counts in `ops` (labels, the
/// targets of branches and the ends of hardware loops), if any.
fn label_bound(ops: &[IrOp]) -> Option<Label> {
    ops.iter().flat_map(IrOp::labels).max()
}

/// What a `LoopCx` knows of the operations outside its piece.
pub(crate) struct Outside {
    /// The operations as they came, and where each vreg is set there.
    ops: Vec<IrOp>,
    sites: HashMap<VReg, Vec<usize>>,
    /// Where each I register is named by a DAG operation there, and where
    /// anything broadcasts.
    dag_at: HashMap<u8, Vec<usize>>,
    bcast_at: Vec<usize>,
    /// Where each I register is named, `DagOp::LoadAt` too.
    names_at: HashMap<u8, Vec<usize>>,
    /// In the pieces done: each vreg's first definition, the I registers
    /// named, and whether anything broadcasts.
    first_def: HashMap<VReg, IrOp>,
    dag_done: HashSet<u8>,
    bcast_done: bool,
    /// The last SIMD mode switch in the pieces done.
    simd_done: Option<bool>,
    /// Where each vreg is read in the operations as they came, and in the
    /// pieces done (how far into them that is known): found when first
    /// asked.
    reads_at: std::cell::OnceCell<HashMap<VReg, Vec<usize>>>,
    done_reads: std::cell::RefCell<(usize, HashMap<VReg, Vec<usize>>)>,
    /// Where each vreg is set in the pieces done, likewise.
    done_sites: std::cell::RefCell<(usize, HashMap<VReg, Vec<usize>>)>,
}

/// Where each vreg is set in `ops`, from `base` on.
fn def_positions(ops: &[IrOp], base: usize, at: &mut HashMap<VReg, Vec<usize>>) {
    for (i, op) in ops.iter().enumerate() {
        for v in dest_vregs(op) {
            let a = at.entry(v).or_default();
            if a.last() != Some(&(base + i)) {
                a.push(base + i);
            }
        }
    }
}

/// Where each vreg is read in `ops`, from `base` on.
fn read_positions(ops: &[IrOp], base: usize, at: &mut HashMap<VReg, Vec<usize>>) {
    for (i, op) in ops.iter().enumerate() {
        for v in source_vregs(op) {
            let a = at.entry(v).or_default();
            if a.last() != Some(&(base + i)) {
                a.push(base + i);
            }
        }
    }
}

/// The I register a DAG operation names.
fn dag_reg(op: &IrOp) -> Option<u8> {
    match op {
        IrOp::Dag(
            DagOp::Init { i, .. } | DagOp::Load { i, .. } | DagOp::Store { i, .. } | DagOp::Modify { i, .. } | DagOp::Get { i, .. } | DagOp::End { i },
        ) => Some(*i),
        _ => None,
    }
}

/// Whether an operation broadcasts or sets the mode that does
/// (`free_dag_regs`).
fn broadcasts(op: &IrOp) -> bool {
    matches!(op, IrOp::Mode1(..) | IrOp::LoadBcast(..) | IrOp::Dag(DagOp::Load { bcast: true, .. }))
}

impl Outside {
    fn new(ops: &[IrOp]) -> Self {
        let mut dag_at: HashMap<u8, Vec<usize>> = HashMap::default();
        let mut names_at: HashMap<u8, Vec<usize>> = HashMap::default();
        for (k, op) in ops.iter().enumerate() {
            if let Some(i) = dag_reg(op) {
                dag_at.entry(i).or_default().push(k);
            }
            if let Some(i) = dag_reg(op).or(match op {
                IrOp::Dag(DagOp::LoadAt { i, .. }) => Some(*i),
                _ => None,
            }) {
                names_at.entry(i).or_default().push(k);
            }
        }
        Outside {
            ops: ops.to_vec(),
            sites: def_sites(ops),
            dag_at,
            bcast_at: ops.iter().enumerate().filter(|(_, op)| broadcasts(op)).map(|(k, _)| k).collect(),
            names_at,
            first_def: HashMap::default(),
            dag_done: HashSet::default(),
            bcast_done: false,
            simd_done: None,
            reads_at: Default::default(),
            done_reads: Default::default(),
            done_sites: Default::default(),
        }
    }

    /// A piece done, as the pass left it.
    fn done(&mut self, part: &[IrOp]) {
        for op in part {
            for d in dest_vregs(op) {
                self.first_def.entry(d).or_insert_with(|| op.clone());
            }
            if let Some(i) = dag_reg(op) {
                self.dag_done.insert(i);
            }
            self.bcast_done |= broadcasts(op);
            if let IrOp::Simd(on) = op {
                self.simd_done = Some(*on);
            }
        }
    }
}

impl LoopCx<'_> {
    /// The first definition of `v` in the whole function, with `part` as
    /// this piece.
    pub(crate) fn def_of<'b>(&'b self, part: &'b [IrOp], v: VReg) -> Option<&'b IrOp> {
        if let Some(op) = self.outside.first_def.get(&v) {
            return Some(op);
        }
        if let Some(&k) = self.piece_sites(part).get(&v).and_then(|s| s.first()) {
            return Some(&part[k]);
        }
        let at = self.outside.sites.get(&v)?;
        at.get(at.partition_point(|&k| k < self.span.end)).map(|&k| &self.outside.ops[k])
    }

    /// How many operations of the whole function read `v`.
    pub(crate) fn reads(&self, v: VReg) -> usize {
        self.reads.get(&v).copied().unwrap_or(0)
    }

    /// The first operation after this piece that names I register `i`
    /// (`DagOp::LoadAt` too).
    pub(crate) fn names_i_after(&self, i: u8) -> Option<&IrOp> {
        let at = self.outside.names_at.get(&i)?;
        at.get(at.partition_point(|&k| k < self.span.end)).map(|&k| &self.outside.ops[k])
    }

    /// Whether DAG operations outside this piece name I register `i`
    /// before it, and after it.
    fn dag_named(&self, i: u8) -> (bool, bool) {
        let after = self.outside.dag_at.get(&i).is_some_and(|at| at.last().is_some_and(|&k| k >= self.span.end));
        (self.outside.dag_done.contains(&i), after)
    }

    /// Whether `part[at]` is in a SIMD region: the last mode switch before
    /// it turned SIMD mode on.
    pub(crate) fn in_simd(&self, part: &[IrOp], at: usize) -> bool {
        part[..at]
            .iter()
            .rev()
            .find_map(|op| match op {
                IrOp::Simd(on) => Some(*on),
                _ => None,
            })
            .or(self.outside.simd_done)
            == Some(true)
    }

    /// Whether anything outside this piece broadcasts.
    fn broadcasts_outside(&self) -> bool {
        self.outside.bcast_done || self.outside.bcast_at.last().is_some_and(|&k| k >= self.span.end)
    }

    pub(crate) fn defs(&self) -> &Defs {
        self.defs
    }

    /// Where each vreg is set in `part`, this piece.
    fn piece_sites(&self, part: &[IrOp]) -> &HashMap<VReg, Vec<usize>> {
        self.piece.sites.get_or_init(|| {
            let mut at = HashMap::default();
            def_positions(part, 0, &mut at);
            at
        })
    }

    /// `label_positions(part)`.
    pub(crate) fn labels(&self, part: &[IrOp]) -> &HashMap<Label, usize> {
        self.piece.labels(part)
    }

    /// The operations of the whole function that read `v`, with `part`
    /// as this piece, in no particular order.
    pub(crate) fn readers<'b>(&'b self, part: &'b [IrOp], v: VReg) -> Vec<&'b IrOp> {
        let mut out: Vec<&IrOp> = Vec::new();
        {
            let mut done = self.outside.done_reads.borrow_mut();
            let (upto, at) = &mut *done;
            if *upto < self.done_ops.len() {
                read_positions(&self.done_ops[*upto..], *upto, at);
                *upto = self.done_ops.len();
            }
            out.extend(at.get(&v).into_iter().flatten().map(|&k| &self.done_ops[k]));
        }
        let here = self.piece.reads.get_or_init(|| {
            let mut at = HashMap::default();
            read_positions(part, 0, &mut at);
            at
        });
        out.extend(here.get(&v).into_iter().flatten().map(|&k| &part[k]));
        let after = self.outside.reads_at.get_or_init(|| {
            let mut at = HashMap::default();
            read_positions(&self.outside.ops, 0, &mut at);
            at
        });
        if let Some(at) = after.get(&v) {
            out.extend(at[at.partition_point(|&k| k < self.span.end)..].iter().map(|&k| &self.outside.ops[k]));
        }
        out
    }

    /// The operations of this piece that read `v`, if no other in the
    /// function does.
    pub(crate) fn reads_in_piece(&self, part: &[IrOp], v: VReg) -> Option<&[usize]> {
        let here = self.piece.reads.get_or_init(|| {
            let mut at = HashMap::default();
            read_positions(part, 0, &mut at);
            at
        });
        let at: &[usize] = here.get(&v).map_or(&[], |a| &a[..]);
        (at.len() == self.reads(v)).then_some(at)
    }

    /// Whether nothing outside `part[lo..hi]` reads or sets `v`.
    pub(crate) fn named_only_in(&self, part: &[IrOp], v: VReg, lo: usize, hi: usize) -> bool {
        let Some(at) = self.reads_in_piece(part, v) else { return false };
        if at.iter().any(|&k| k < lo || k >= hi) {
            return false;
        }
        let set: usize = part[lo..hi].iter().map(|op| dest_vregs(op).iter().filter(|&&d| d == v).count()).sum();
        set == self.defs.get(&v).copied().unwrap_or(0)
    }

    /// The first hardware loop op of this piece that ends at `l`.
    pub(crate) fn header(&self, part: &[IrOp], l: Label) -> Option<usize> {
        self.loop_ends(part).get(&l).and_then(|at| at.first()).copied()
    }

    /// Whether some branch or jump table goes to `l`, a label of this
    /// piece: none outside it can.
    pub(crate) fn targeted(&self, part: &[IrOp], l: Label) -> bool {
        self.piece.targeted.get_or_init(|| target_counts(part)).contains_key(&l)
    }

    /// The hardware loop ops of this piece ending at each label, in
    /// order.
    fn loop_ends(&self, part: &[IrOp]) -> &HashMap<Label, Vec<usize>> {
        self.piece.loop_ends.get_or_init(|| loop_end_positions(part))
    }

    /// Where `part[h]` is in the function as the pass has it so far: the
    /// pieces done, then this one.
    pub(crate) fn at(&self, h: usize) -> usize {
        self.done_ops.len() + h
    }

    /// The last definition of `v` before `at` (as `LoopCx::at` counts),
    /// in this piece or the ones done, and where it is.
    pub(crate) fn last_def_before<'b>(&'b self, part: &'b [IrOp], v: VReg, at: usize) -> Option<(usize, &'b IrOp)> {
        let d = self.done_ops.len();
        if at > d {
            let sites = self.piece_sites(part);
            if let Some(s) = sites.get(&v) {
                let n = s.partition_point(|&k| k < at - d);
                if n > 0 {
                    return Some((d + s[n - 1], &part[s[n - 1]]));
                }
            }
        }
        let mut done = self.outside.done_sites.borrow_mut();
        let (upto, sites) = &mut *done;
        if *upto < d {
            def_positions(&self.done_ops[*upto..], *upto, sites);
            *upto = d;
        }
        let s = sites.get(&v)?;
        let n = s.partition_point(|&k| k < at.min(d));
        (n > 0).then(|| (s[n - 1], &self.done_ops[s[n - 1]]))
    }

    /// `label_bound` of the whole function, with `part` as this piece.
    pub(crate) fn label_bound(&self, part: &[IrOp]) -> Option<Label> {
        [self.labels_before, label_bound(part), self.labels_after].into_iter().flatten().max()
    }

    /// The first definition of `v` in the whole function, with `part` as
    /// this piece, if it comes before `part[h]`.
    pub(crate) fn def_before<'b>(&'b self, part: &'b [IrOp], v: VReg, h: usize) -> Option<&'b IrOp> {
        if let Some(op) = self.outside.first_def.get(&v) {
            return Some(op);
        }
        self.piece_sites(part).get(&v).and_then(|s| s.first()).filter(|&&k| k < h).map(|&k| &part[k])
    }

    /// `fresh_vreg` of the whole function, with `part` as this piece.
    pub(crate) fn fresh_vreg(&self, part: &[IrOp]) -> VReg {
        (*self.piece.fresh.get_or_init(|| fresh_vreg(part))).max(self.fresh_outside)
    }

    fn piece_dag(&self, part: &[IrOp]) -> &(Vec<usize>, HashMap<u8, Vec<usize>>, bool) {
        self.piece.dag.get_or_init(|| {
            let mut at: HashMap<u8, Vec<usize>> = HashMap::default();
            let mut loops = Vec::new();
            let mut bcast = false;
            for (k, op) in part.iter().enumerate() {
                if let Some(i) = dag_reg(op) {
                    at.entry(i).or_default().push(k);
                }
                if matches!(op, IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }) {
                    loops.push(k);
                }
                bcast |= broadcasts(op);
            }
            (loops, at, bcast)
        })
    }

    /// `flags_read_after` of this piece: whether the flags are read after
    /// `part[at]` before they are set, and how many operations that took.
    fn flags_read_ahead(&self, part: &[IrOp], at: usize) -> (bool, usize) {
        flags_read_after(part, at, self.labels(part), self.loop_ends(part), self.flags_after)
    }

    /// Whether the flags are read after `part[at]` before they are set
    /// (`flags_live_out` of the whole function, with `part` as this
    /// piece); `at` may be one before the piece, the end of the one
    /// before it.
    pub(crate) fn flags_live_after(&self, part: &[IrOp], at: isize) -> bool {
        if at >= 0 {
            if let Some(flags) = self.piece.flags.get() {
                return flags[at as usize];
            }
            let walked = self.piece.flag_walk.get();
            if walked <= part.len() {
                let (live, seen) = self.flags_read_ahead(part, at as usize);
                self.piece.flag_walk.set(walked + seen);
                return live;
            }
            return self.piece.flags.get_or_init(|| flags_live_out_into(part, self.flags_after))[at as usize];
        }
        assert_eq!(at, -1);
        if self.prev.is_empty() {
            return false;
        }
        let both: Vec<IrOp> = self.prev.iter().chain(part).cloned().collect();
        flags_live_out_into(&both, self.flags_after)[self.prev.len() - 1]
    }
}

/// `each_hardware_loop` a piece of the function at a time
/// (`independent_spans`), `f` given the piece and what it needs of the
/// rest in a `LoopCx`.  `f` sees nothing outside its piece: where it
/// asks of the whole function, it asks the `LoopCx`.  A function of
/// thousands of loops then costs a pass over its piece per loop, not a
/// pass over the function (cctest_csmith_b6e579b1's 178,000 operations).
pub(crate) fn each_hardware_loop_in_pieces(
    ops: &[IrOp],
    f: &mut dyn FnMut(&[IrOp], usize, usize, Label, &LoopCx) -> Option<Vec<IrOp>>,
) -> Vec<IrOp> {
    let spans = independent_spans(ops);
    // What the code after each piece needs of the flags, and the vregs it
    // holds: the pieces after the one at hand are still as they came.
    let live = flags_live_out(ops);
    let mut flags_after = vec![false; spans.len()];
    let mut fresh_after = vec![0; spans.len()];
    let mut labels_after: Vec<Option<Label>> = vec![None; spans.len()];
    for k in (0..spans.len().saturating_sub(1)).rev() {
        let s = spans[k + 1].start;
        let (reads, writes) = flags_read_written(&ops[s]);
        flags_after[k] = reads || (!writes && live[s]);
        fresh_after[k] = fresh_after[k + 1].max(fresh_vreg(&ops[spans[k + 1].clone()]));
        labels_after[k] = labels_after[k + 1].max(label_bound(&ops[spans[k + 1].clone()]));
    }
    let mut labels_before: Option<Label> = None;
    let mut defs = def_counts(ops);
    let tally_reads = |reads: &mut HashMap<VReg, usize>, ops: &[IrOp], add: bool| {
        for op in ops {
            let mut src = source_vregs(op);
            src.sort_unstable();
            src.dedup();
            for v in src {
                let n = reads.entry(v).or_insert(0);
                *n = if add { *n + 1 } else { *n - 1 };
            }
        }
    };
    let mut reads: HashMap<VReg, usize> = HashMap::default();
    tally_reads(&mut reads, ops, true);
    let mut outside = Outside::new(ops);
    let mut out: Vec<IrOp> = Vec::with_capacity(ops.len());
    let mut prev_start = 0;
    let mut fresh_before = 0;
    let mut done: HashSet<Label> = HashSet::default();
    for (k, span) in spans.iter().enumerate() {
        let rest = span.end;
        let mut part = ops[span.clone()].to_vec();
        let mut piece = PieceFacts::default();
        let mut from = 0;
        loop {
            let found = part.iter().enumerate().skip(from).find_map(|(h, op)| match op {
                IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. }
                    if !done.contains(end_label) =>
                {
                    Some((h, *end_label))
                }
                _ => None,
            });
            let Some((h, end_label)) = found else { break };
            done.insert(end_label);
            from = h + 1;
            let Some(&e) = piece.labels(&part).get(&end_label) else { continue };
            if e <= h {
                continue;
            }
            let cx = LoopCx {
                defs: &defs,
                reads: &reads,
                prev: &out[prev_start..],
                flags_after: flags_after[k],
                fresh_outside: fresh_before.max(fresh_after[k]),
                outside: &outside,
                span: span.clone(),
                done_ops: &out,
                labels_before,
                labels_after: labels_after[k],
                piece: &piece,
            };
            let Some(new) = f(&part, h, e, end_label, &cx) else { continue };
            // Only what changed: the piece less what it starts and ends
            // with as before.
            let lead = part.iter().zip(&new).take_while(|(a, b)| a == b).count();
            let room = part.len().min(new.len()) - lead;
            let tail = part.iter().rev().zip(new.iter().rev()).take(room).take_while(|(a, b)| a == b).count();
            let (was, now) = (&part[lead..part.len() - tail], &new[lead..new.len() - tail]);
            if !defs.replace(was, now) {
                let whole: Vec<IrOp> = out.iter().chain(&new).chain(&ops[rest..]).cloned().collect();
                defs = def_counts(&whole);
            }
            tally_reads(&mut reads, was, false);
            tally_reads(&mut reads, now, true);
            piece = piece.carried(lead, was, now);
            part = new;
            from = 0;
        }
        fresh_before = fresh_before.max(fresh_vreg(&part));
        labels_before = labels_before.max(label_bound(&part));
        outside.done(&part);
        prev_start = out.len();
        out.extend(part);
    }
    out
}

/// Turn array indexing by a hardware loop's counter into pointers that
/// step with it: `base + (k << s)` becomes a pointer set before the loop
/// and moved by `step << s` where `k` moves, which `dag_walks` can then
/// put on a DAG.
pub fn index_walks(ops: &[IrOp]) -> Vec<IrOp> {
    each_hardware_loop_in_pieces(ops, &mut |ops, h, e, _, cx| index_loop(ops, h, e, cx))
}

fn index_loop(ops: &[IrOp], h: usize, e: usize, cx: &LoopCx) -> Option<Vec<IrOp>> {
    let (lo, hi) = (h + 1, e);
    if h > 0 && cx.flags_live_after(ops, h as isize - 1) {
        return None;
    }
    // A loop with a loop inside: its counter and the addresses it indexes
    // are where every iteration runs them.  SELCC_NO=outer_walks: not
    // there.
    let top = if straight_body(ops, lo, hi) {
        vec![true; hi - lo]
    } else if crate::switches::off("outer_walks") {
        return None;
    } else {
        every_iteration(ops, cx.labels(ops), lo, hi)?
    };
    let defs = cx.defs();
    // How many of the body's ops set each vreg.
    let mut set_by: HashMap<VReg, usize> = HashMap::default();
    for op in &ops[lo..hi] {
        let mut d = dest_vregs(op);
        d.sort_unstable();
        d.dedup();
        for v in d {
            *set_by.entry(v).or_insert(0) += 1;
        }
    }
    let body_defs = |v: VReg| set_by.get(&v).copied().unwrap_or(0);
    let defined_in: HashSet<VReg> = set_by.keys().copied().collect();
    // The vreg `v` names at `at`, back through copies in the body, and
    // where it was read.
    let root = |v: VReg, at: usize| -> (VReg, usize) {
        let (mut v, mut at) = (v, at);
        while let Some((s, c)) = copy_source(ops, lo, at, v) {
            v = s;
            at = c;
        }
        (v, at)
    };
    // Counters: `k = k + c`, once in the body.
    let mut ivs: HashMap<VReg, (i64, usize)> = HashMap::default();
    for i in lo..hi {
        let IrOp::Copy(k, t) = ops[i] else { continue };
        if body_defs(k) != 1 || k == 0 || !top[i - lo] {
            continue;
        }
        let Some(td) = (lo..i).rev().find(|&j| dest_vregs(&ops[j]).contains(&t)).filter(|&td| top[td - lo]) else { continue };
        let step = match ops[td] {
            IrOp::Add(_, x, c) if root(x, td).0 == k => constant(&defs, c),
            IrOp::Add(_, c, x) if root(x, td).0 == k => constant(&defs, c),
            IrOp::Sub(_, x, c) if root(x, td).0 == k => constant(&defs, c).map(|c| -c),
            _ => None,
        };
        if let Some(step) = step {
            ivs.insert(k, (step, i));
        }
    }
    // Addresses `base + a k + b`, the index an affine function of a
    // counter: shifted, multiplied and offset by constants, and at most
    // once multiplied by a value the loop does not change (`j * stride`,
    // a stride passed in), grouped by base, counter and the function.
    let mut groups: Vec<(IndexWalk, Vec<usize>)> = Vec::new();
    // A base loaded once before the loop from a global's address is the
    // first base loaded from it: the same address walks once, not once
    // per access -- among sums dag_walks can put on a DAG, and among the
    // others apart, so that one of the others does not keep the first
    // kind off it.
    let mut by_symbol: HashMap<(&str, bool), VReg> = HashMap::default();
    let mut same_address = |base: VReg, addressed: bool| -> VReg {
        if defs.get(&base) != Some(&1) {
            return base;
        }
        // Its one definition, if before the loop.
        match cx.def_before(ops, base, h).and_then(|op| match op {
            IrOp::LoadGlobal(_, s) => Some(s.as_str()),
            _ => None,
        }) {
            Some(s) => *by_symbol.entry((s, addressed)).or_insert(base),
            None => base,
        }
    };
    // The sums already walked: one a constant is added to, `p + 1` for
    // the second byte at p, is an access's offset from that walk, not a
    // walk of its own, and so is a constant added to that.
    let mut walked: HashSet<VReg> = HashSet::default();
    for j in lo..hi {
        // An index taken from a base, `l - 2 w j` walking down, is the
        // same walk with its function negated.  SELCC_NO=minus_walks:
        // computed afresh each pass.
        let (a, sides, minus) = match ops[j] {
            IrOp::Add(a, x, y) => (a, vec![(x, y), (y, x)], false),
            IrOp::Sub(a, x, y) if !crate::switches::off("minus_walks") => (a, vec![(x, y)], true),
            _ => continue,
        };
        if defs.get(&a) != Some(&1) || !top[j - lo] {
            continue;
        }
        for (base, t) in sides {
            // Vreg 0 here is the first parameter: only a load's or a
            // store's base 0 means the frame.
            if defined_in.contains(&base) || !defined_in.contains(&t) {
                continue;
            }
            if !minus && walked.contains(&root(t, j).0) && constant(&defs, base).is_some() {
                walked.insert(a);
                break;
            }
            let Some(f) = affine(ops, &defs, &defined_in, &top, lo, t, j, 0) else { continue };
            let f = if minus {
                let Some(add) = scale_adds(f.add, -1) else { continue };
                let Some((a, b)) = f.a.checked_neg().zip(f.b.checked_neg()) else { continue };
                Affine { a, b, add, ..f }
            } else {
                f
            };
            // A counter added unscaled is its own update, or a pointer's
            // step: left as it is.
            if f.a == 1 && f.inv.is_none() && f.b == 0 && f.add == NO_ADDS {
                continue;
            }
            // Unscaled, the walk saves no multiply: it pays only where
            // dag_walks takes it, as the address of loads and stores.  In
            // an R register it holds one more value across the loop.
            if f.a.abs() == 1 && f.inv.is_none() && !only_addresses(ops, cx, a, 0) {
                continue;
            }
            // A second value added saves an add a pass, and in an R
            // register the walk holds one more value across the loop than
            // the sum made afresh: only where dag_walks takes it.
            if f.add[1].is_some() && !dag_addresses(ops, cx, &defined_in, a, 0) {
                continue;
            }
            let Some(&(_, upd)) = ivs.get(&f.k) else { continue };
            // The counter must not move between its read and this add.
            if (f.read..j).contains(&upd) {
                continue;
            }
            // A stride passed in walks only where SELCC_NO=derived_walks
            // leaves it.
            if f.inv.is_some() && crate::switches::off("derived_walks") {
                continue;
            }
            let key = IndexWalk { base: same_address(base, dag_addresses(ops, cx, &defined_in, a, 0)), k: f.k, a: f.a, inv: f.inv, b: f.b, add: f.add };
            match groups.iter_mut().find(|(g, _)| *g == key) {
                Some((_, v)) => v.push(j),
                None => groups.push((key, vec![j])),
            }
            walked.insert(a);
            break;
        }
    }
    if groups.is_empty() {
        return None;
    }
    let mut next = cx.fresh_vreg(ops);
    let mut fresh = || {
        next += 1;
        next - 1
    };
    let mut pre = Vec::new();
    let mut replace: HashMap<usize, IrOp> = HashMap::default();
    let mut after: HashMap<usize, Vec<IrOp>> = HashMap::default();
    for (w, adds) in &groups {
        let (step, upd) = ivs[&w.k];
        let (f, o, p, c, u) = (fresh(), fresh(), fresh(), fresh(), fresh());
        // p = base + a k inv + b; it moves by a step inv where k moves.
        pre.push(IrOp::LoadImm(f, w.a));
        match w.inv {
            Some(inv) => {
                let (ki, cs) = (fresh(), fresh());
                pre.extend([
                    IrOp::Mul(ki, w.k, inv),
                    IrOp::Mul(o, ki, f),
                    IrOp::LoadImm(cs, w.a * step),
                    IrOp::Mul(c, inv, cs),
                ]);
            }
            None => pre.extend([IrOp::Mul(o, w.k, f), IrOp::LoadImm(c, w.a * step)]),
        }
        // The start: base + a k inv, then b and m add, the last sum into
        // p itself.
        let mut terms = Vec::new();
        if w.b != 0 {
            let bv = fresh();
            pre.push(IrOp::LoadImm(bv, w.b));
            terms.push(bv);
        }
        for (v, m) in w.add.into_iter().flatten() {
            let (mv, t) = (fresh(), fresh());
            pre.extend([IrOp::LoadImm(mv, m), IrOp::Mul(t, v, mv)]);
            terms.push(t);
        }
        let mut at = w.base;
        let mut x = o;
        for t in terms {
            let q = fresh();
            pre.push(IrOp::Add(q, at, x));
            (at, x) = (q, t);
        }
        pre.push(IrOp::Add(p, at, x));
        for &j in adds {
            let (IrOp::Add(a, ..) | IrOp::Sub(a, ..)) = ops[j] else { unreachable!() };
            replace.insert(j, IrOp::Copy(a, p));
        }
        after.entry(upd).or_default().extend([IrOp::Add(u, p, c), IrOp::Copy(p, u)]);
    }
    let mut out = Vec::with_capacity(ops.len() + pre.len() + 2 * groups.len());
    out.extend_from_slice(&ops[..h]);
    out.extend(pre);
    out.push(ops[h].clone());
    for i in lo..hi {
        out.push(replace.remove(&i).unwrap_or_else(|| ops[i].clone()));
        if let Some(v) = after.remove(&i) {
            out.extend(v);
        }
    }
    out.extend_from_slice(&ops[hi..]);
    Some(out)
}

/// Whether `v` is read only as the address of a load or a store, directly
/// or through copies and adds of the other terms of an address.
fn only_addresses(ops: &[IrOp], cx: &LoopCx, v: VReg, depth: usize) -> bool {
    // Only the ops that read `v` can fail.
    depth <= 4
        && cx.readers(ops, v).into_iter().all(|op| match *op {
            IrOp::Load(_, b, _) | IrOp::Load64(_, b, _) => b == v || !source_vregs(op).contains(&v),
            IrOp::Store(s, _, _) | IrOp::Store64(s, _, _) => s != v,
            IrOp::Dag(DagOp::Init { circ, .. }) => circ.is_none_or(|(b, l)| b != v && l != v),
            IrOp::Copy(d, s) if s == v => only_addresses(ops, cx, d, depth + 1),
            IrOp::Add(d, x, y) if (x == v) != (y == v) => only_addresses(ops, cx, d, depth + 1),
            _ => !source_vregs(op).contains(&v),
        })
}

/// Whether every read of `v` is one dag_walks takes: the address of a
/// 32-bit load or store, directly or through copies and adds of a value
/// the loop does not change.
fn dag_addresses(ops: &[IrOp], cx: &LoopCx, defined_in: &HashSet<VReg>, v: VReg, depth: usize) -> bool {
    // Only the ops that read `v` can fail.
    depth <= 4
        && cx.readers(ops, v).into_iter().all(|op| match *op {
            IrOp::Load(_, b, _) => b == v || !source_vregs(op).contains(&v),
            IrOp::Store(s, _, _) => s != v,
            IrOp::Copy(d, s) if s == v => dag_addresses(ops, cx, defined_in, d, depth + 1),
            IrOp::Add(d, x, y) if (x == v) != (y == v) && !defined_in.contains(&if x == v { y } else { x }) => {
                dag_addresses(ops, cx, defined_in, d, depth + 1)
            }
            _ => !source_vregs(op).contains(&v),
        })
}

/// A pointer index_loop walks: `base + a k inv + b`, `inv` a value the loop
/// does not change or none.
#[derive(Clone, Copy, PartialEq)]
struct IndexWalk {
    base: VReg,
    k: VReg,
    a: i64,
    inv: Option<VReg>,
    b: i64,
    add: Adds,
}

/// Up to two vregs the loop does not change, each times a constant:
/// `ar[2 h g + j + h]` adds j and h.
type Adds = [Option<(VReg, i64)>; 2];

/// Where each value is read or defined in a piece, ascending.
type Positions = HashMap<VReg, Vec<usize>>;

/// `read_positions` or `def_positions`: adds the positions of `ops`,
/// counted from `base`.
type FindPositions = fn(&[IrOp], usize, &mut Positions);
const NO_ADDS: Adds = [None, None];

/// `add` times `m`, if no product overflows.
fn scale_adds(add: Adds, m: i64) -> Option<Adds> {
    let mut out = NO_ADDS;
    for (o, a) in out.iter_mut().zip(add) {
        *o = match a {
            Some((v, c)) => Some((v, c.checked_mul(m)?)),
            None => None,
        };
    }
    Some(out)
}

/// What affine finds a value to be: `a k inv + b + m add`, `k` read at
/// `read`, `add` vregs the loop does not change (`ar[j + h]`).
struct Affine {
    k: VReg,
    a: i64,
    inv: Option<VReg>,
    b: i64,
    add: Adds,
    read: usize,
}

/// Value `v` at `at` in the body `lo..` of a loop as an affine function of
/// one vreg, back through copies, constant shifts, multiplies and offsets,
/// and one multiply by a vreg the body does not define; None past a few
/// steps or anything else.  The vreg it ends on is the counter, if any.
#[allow(clippy::too_many_arguments)]
fn affine(
    ops: &[IrOp],
    defs: &Defs,
    defined_in: &HashSet<VReg>,
    top: &[bool],
    lo: usize,
    v: VReg,
    at: usize,
    depth: usize,
) -> Option<Affine> {
    if depth > 6 {
        return None;
    }
    let Some(d) = (lo..at).rev().find(|&i| dest_vregs(&ops[i]).contains(&v)).filter(|&d| top[d - lo]) else {
        return Some(Affine { k: v, a: 1, inv: None, b: 0, add: NO_ADDS, read: at });
    };
    let konst = |x: VReg| constant(defs, x);
    let inner = |x: VReg| affine(ops, defs, defined_in, top, lo, x, d, depth + 1);
    let scaled = |f: Affine, m: i64| Some(Affine { a: f.a.checked_mul(m)?, b: f.b.checked_mul(m)?, add: scale_adds(f.add, m)?, ..f });
    match ops[d] {
        IrOp::Copy(_, s) => {
            let f = inner(s)?;
            // A copy of the counter is read where the copy is.
            Some(if f.a == 1 && f.inv.is_none() && f.b == 0 && f.k == s { Affine { read: d, ..f } } else { f })
        }
        IrOp::Shl(_, x, s) => match konst(s) {
            Some(s @ 0..=6) => scaled(inner(x)?, 1i64 << s),
            _ => None,
        },
        IrOp::Mul(_, x, m) | IrOp::Mul(_, m, x) if konst(m).is_some_and(|m| m > 0 && m <= 64) => scaled(inner(x)?, konst(m)?),
        IrOp::Mul(_, x, m) if !defined_in.contains(&m) => {
            let f = inner(x)?;
            (f.inv.is_none() && f.b == 0 && f.add == NO_ADDS).then_some(Affine { inv: Some(m), ..f })
        }
        IrOp::Mul(_, m, x) if !defined_in.contains(&m) => {
            let f = inner(x)?;
            (f.inv.is_none() && f.b == 0 && f.add == NO_ADDS).then_some(Affine { inv: Some(m), ..f })
        }
        IrOp::Add(_, x, c) | IrOp::Add(_, c, x) if konst(c).is_some() => {
            let f = inner(x)?;
            Some(Affine { b: f.b.checked_add(konst(c)?)?, ..f })
        }
        IrOp::Sub(_, x, c) if konst(c).is_some() => {
            let f = inner(x)?;
            Some(Affine { b: f.b.checked_sub(konst(c)?)?, ..f })
        }
        // A constant less the value, `999 - i`: the value's function
        // negated.  SELCC_NO=minus_walks: not followed.
        IrOp::Sub(_, c, x) if konst(c).is_some() && !crate::switches::off("minus_walks") => {
            let f = inner(x)?;
            Some(Affine { a: f.a.checked_neg()?, b: konst(c)?.checked_sub(f.b)?, add: scale_adds(f.add, -1)?, ..f })
        }
        // A value the loop does not change, added: `j + h`.  The counter
        // is the side the loop defines.  SELCC_NO=offset_walks: computed
        // afresh each pass; SELCC_NO=two_offsets: one such value at most.
        IrOp::Add(_, x, y) | IrOp::Add(_, y, x)
            if defined_in.contains(&x) && !defined_in.contains(&y) && !crate::switches::off("offset_walks") =>
        {
            let mut f = inner(x)?;
            let slots = if crate::switches::off("two_offsets") { 1 } else { 2 };
            if f.add.iter().flatten().any(|&(v, _)| v == y) {
                return None;
            }
            let slot = f.add[..slots].iter_mut().find(|a| a.is_none())?;
            *slot = Some((y, 1));
            Some(f)
        }
        _ => Some(Affine { k: v, a: 1, inv: None, b: 0, add: NO_ADDS, read: at }),
    }
}

/// A call, or an operation that may become one (a division by a
/// variable goes to the runtime's).
fn arm_calls(op: &IrOp) -> bool {
    op_is_runtime_call(op)
        || matches!(
            op,
            IrOp::Call(..)
                | IrOp::CallIndirect(..)
                | IrOp::CallStruct { .. }
                | IrOp::CallIndirectStruct { .. }
                | IrOp::Div(..)
                | IrOp::UDiv(..)
                | IrOp::Mod(..)
                | IrOp::UMod(..)
        )
}

/// An operation isel turns into a call to a runtime helper.
fn op_is_runtime_call(op: &IrOp) -> bool {
    matches!(
        op,
        IrOp::Mul64(..)
            | IrOp::Div64(..)
            | IrOp::UDiv64(..)
            | IrOp::Mod64(..)
            | IrOp::UMod64(..)
            | IrOp::DDiv(..)
            | IrOp::LongLongToDouble(..)
            | IrOp::DoubleToLongLong(..)
    )
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A piece of loops, branches, compares and their readers, the same
    /// for the same `seed`.
    fn random_piece(seed: u64, n: usize) -> Vec<IrOp> {
        let mut x = seed.wrapping_mul(6364136223846793005).wrapping_add(1442695040888963407);
        let mut next = move |m: u64| {
            x = x.wrapping_mul(6364136223846793005).wrapping_add(1442695040888963407);
            (x >> 33) % m
        };
        let labels = 12;
        let mut ops = Vec::new();
        for _ in 0..n {
            let (a, b) = (next(20) as VReg + 1, next(20) as VReg + 1);
            let l = next(labels) as Label;
            ops.push(match next(11) {
                0 => IrOp::Label(l),
                1 => IrOp::Branch(l),
                2 => IrOp::BranchCond(Cond::Lt, l),
                3 | 4 => IrOp::Cmp(a, b),
                5 => IrOp::CondMove(a, b, Cond::Ge),
                6 => IrOp::HardwareLoop { count: 3, end_label: l },
                7 => IrOp::Add(a, a, b),
                8 => IrOp::LoadImm(a, next(5) as i64),
                9 => IrOp::Copy(a, b),
                _ => IrOp::FMul(a, a, b),
            });
        }
        ops
    }

    /// The flags read after each operation, found from that operation
    /// alone, are what the pass over the whole piece finds.
    #[test]
    fn flags_read_after_an_op_are_its_live_flags() {
        for seed in 0..300 {
            let part = random_piece(seed, 40);
            let (labels, ends) = (label_positions(&part), loop_end_positions(&part));
            for exit_live in [false, true] {
                let live = flags_live_out_into(&part, exit_live);
                for (at, &want) in live.iter().enumerate() {
                    assert_eq!(flags_read_after(&part, at, &labels, &ends, exit_live).0, want, "seed {seed} at {at}");
                }
            }
        }
    }

    /// Facts carried across a change to a piece are those found afresh.
    #[test]
    fn piece_facts_carried_across_a_change_are_found_afresh() {
        let filled = |part: &[IrOp]| {
            let p = PieceFacts::default();
            p.labels(part);
            let mut reads = HashMap::default();
            read_positions(part, 0, &mut reads);
            let mut sites = HashMap::default();
            def_positions(part, 0, &mut sites);
            let _ = p.reads.set(reads);
            let _ = p.sites.set(sites);
            let _ = p.fresh.set(fresh_vreg(part));
            let _ = p.targeted.set(target_counts(part));
            let _ = p.loop_ends.set(loop_end_positions(part));
            p
        };
        let sorted = |m: Option<&HashMap<VReg, Vec<usize>>>| {
            let mut v: Vec<(VReg, Vec<usize>)> = m.unwrap().iter().map(|(k, v)| (*k, v.clone())).collect();
            v.sort();
            v
        };
        for seed in 0..300 {
            let part = random_piece(seed, 40);
            let other = random_piece(seed + 1000, 12);
            let lead = (seed as usize * 7) % 30;
            let (cut, put) = ((seed as usize % 9).min(part.len() - lead), seed as usize % 12);
            let (was, now) = (&part[lead..lead + cut], &other[..put]);
            let mut new = part[..lead].to_vec();
            new.extend_from_slice(now);
            new.extend_from_slice(&part[lead + cut..]);
            let carried = filled(&part).carried(lead, was, now);
            let fresh = filled(&new);
            if let Some(l) = carried.labels.get() {
                assert!(!fresh.twice.get(), "seed {seed}: a label twice is found again");
                assert_eq!(l, fresh.labels.get().unwrap(), "seed {seed}");
            }
            assert_eq!(sorted(carried.reads.get()), sorted(fresh.reads.get()), "seed {seed}");
            assert_eq!(sorted(carried.sites.get()), sorted(fresh.sites.get()), "seed {seed}");
            if let Some(f) = carried.fresh.get() {
                assert_eq!(f, fresh.fresh.get().unwrap(), "seed {seed}");
            }
            assert_eq!(carried.targeted.get(), fresh.targeted.get(), "seed {seed}");
            assert_eq!(carried.loop_ends.get(), fresh.loop_ends.get(), "seed {seed}");
        }
    }

    /// `g + 3 + 5` through v3, which only the second add reads.
    fn chain(extra: &[IrOp]) -> Vec<IrOp> {
        let mut ops = vec![
            IrOp::LoadGlobal(1, "g".into()),
            IrOp::LoadImm(2, 3),
            IrOp::Add(3, 1, 2),
            IrOp::LoadImm(4, 5),
            IrOp::Add(5, 3, 4),
            IrOp::StoreGlobal(5, "g".into()),
        ];
        ops.extend_from_slice(extra);
        ops.push(IrOp::Ret(None));
        ops
    }

    #[test]
    fn a_chain_whose_links_die_is_one_add_from_its_root() {
        let out = chain_offsets(&chain(&[]));
        let k = out.iter().find_map(|op| match *op {
            IrOp::Add(5, 1, k) => Some(k),
            _ => None,
        });
        let k = k.expect("v5 is g plus one constant");
        assert!(out.contains(&IrOp::LoadImm(k, 8)), "{out:?}");
    }

    #[test]
    fn a_link_read_elsewhere_stays_a_step() {
        let ops = chain(&[IrOp::StoreGlobal(3, "h".into())]);
        assert_eq!(chain_offsets(&ops), ops);
    }

    #[test]
    fn a_chain_that_saves_no_constant_stays_steps() {
        // Both steps add the 4 in v2, which stays: one add saved against
        // the 8 loaded for the sum.
        let ops = vec![
            IrOp::LoadGlobal(1, "g".into()),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 1, 2),
            IrOp::Add(5, 3, 2),
            IrOp::StoreGlobal(5, "g".into()),
            IrOp::Ret(None),
        ];
        assert_eq!(chain_offsets(&ops), ops);
    }

    #[test]
    fn an_address_step_in_reach_of_its_accesses_stays_a_step() {
        // The access takes the 0x10 into its offset; 0xd0 is out of reach.
        let ops = vec![
            IrOp::LoadGlobal(1, "g".into()),
            IrOp::LoadImm(2, 0xc0),
            IrOp::Add(3, 1, 2),
            IrOp::LoadImm(4, 0x10),
            IrOp::Add(5, 3, 4),
            IrOp::Load(6, 5, 0),
            IrOp::Ret(Some(6)),
        ];
        assert_eq!(chain_offsets(&ops), ops);
    }

    #[test]
    fn a_lone_subtract_stays_a_subtract() {
        let ops = vec![IrOp::LoadGlobal(1, "g".into()), IrOp::LoadImm(2, 3), IrOp::Sub(3, 1, 2), IrOp::Ret(Some(3))];
        assert_eq!(chain_offsets(&ops), ops);
    }

    /// A loop whose bound region is hoisted, and the same loop entered at a
    /// label in its body by a jump from before it.
    fn bound_region_loop(enter: bool) -> Vec<IrOp> {
        vec![
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Eq, if enter { 20 } else { 30 }),
            IrOp::Label(10),
            IrOp::Copy(3, 1),
            IrOp::Label(20),
            IrOp::LoadImm(4, 7),
            IrOp::Cmp(1, 4),
            IrOp::CondMove(4, 2, Cond::Lt),
            IrOp::Add(5, 4, 1),
            IrOp::StoreGlobal(5, "g".into()),
            IrOp::Cmp(5, 3),
            IrOp::BranchCond(Cond::Ne, 30),
            IrOp::Branch(10),
            IrOp::Label(30),
            IrOp::Ret(Some(3)),
        ]
    }

    #[test]
    fn a_bound_region_stays_in_a_loop_entered_in_its_body() {
        // Hoisted before the head, the region would be skipped by the jump
        // to label 20, and the add after it read v4 unset (csmith 185fa3dd).
        let hoisted = hoist_bound_regions(&bound_region_loop(false));
        assert_ne!(hoisted, bound_region_loop(false), "the plain loop's region is hoisted");
        assert_eq!(hoist_bound_regions(&bound_region_loop(true)), bound_region_loop(true));
    }

    /// An accumulator the entry sets to 0, read first by a loop after one
    /// that makes many values, is set after that loop; past a short one it
    /// stays where it is.  SELCC_NO=sink_inits: set at the entry.
    #[test]
    fn a_constant_set_far_ahead_of_its_loop_is_set_there() {
        let prog = |many: u32| {
            let mut ops = vec![IrOp::LoadImm(1, 0), IrOp::Copy(100, 1), IrOp::LoadImm(2, 1), IrOp::HardwareLoop { count: 4, end_label: 9 }];
            for k in 0..many {
                ops.push(IrOp::LoadImm(200 + k, i64::from(k)));
                ops.push(IrOp::Store(200 + k, 2, 0));
            }
            ops.extend([
                IrOp::Label(9),
                IrOp::HardwareLoop { count: 4, end_label: 8 },
                IrOp::Add(101, 100, 2),
                IrOp::Copy(100, 101),
                IrOp::Label(8),
                IrOp::Ret(Some(100)),
            ]);
            ops
        };
        let set_at = |ops: &[IrOp]| ops.iter().position(|op| matches!(op, IrOp::LoadImm(100, 0) | IrOp::Copy(100, 1)));
        let after = |ops: &[IrOp]| ops.iter().position(|op| matches!(op, IrOp::Label(9)));
        let long = sink_inits(&prog(40));
        assert!(set_at(&long) > after(&long), "{long:?}");
        let short = sink_inits(&prog(4));
        assert!(set_at(&short) < after(&short), "{short:?}");
        let off = crate::switches::with_off("sink_inits", || sink_inits(&prog(40)));
        assert!(set_at(&off) < after(&off));
    }

    /// A function of 20000 loops: finding them looks at each jump once,
    /// not every op once a loop (the csmith case of Performance 5).
    #[test]
    fn many_loops_are_found_at_once() {
        let function = |n: u32| {
            let mut ops = Vec::new();
            for k in 0..n {
                ops.extend([
                    IrOp::Label(2 * k),
                    IrOp::Cmp(1, 2),
                    IrOp::BranchCond(Cond::Ge, 2 * k + 1),
                    IrOp::Branch(2 * k),
                    IrOp::Label(2 * k + 1),
                ]);
            }
            ops.push(IrOp::Ret(None));
            ops
        };
        let (small, big) = (function(5_000), function(20_000));
        assert_eq!(find_loops(&big, false).len(), 20_000);
        crate::cpu_time::linear("finding loops", 5_000, |k| drop(find_loops(if k == 5_000 { &small } else { &big }, false)));
    }

    /// A function of thousands of counted loops, each adding its counter
    /// to a global, as csmith's checksum calls inlined into test_main are
    /// (cctest_csmith_b6e579b1, 7,204 of them): each loop pass looks at
    /// the loops' own pieces of the function, not all of it once a loop.
    #[test]
    fn many_counted_loops_pass_quickly() {
        let passes = |ops: &[IrOp]| {
            let ops = counted_loops(ops);
            let hw = ops.iter().filter(|op| matches!(op, IrOp::HardwareLoopReg { .. })).count();
            let ops = hoist_from_hardware_loops(&ops);
            let ops = promote_globals(&ops, &|_| true);
            let ops = index_walks(&ops);
            let ops = unswitch(&ops, true);
            let ops = dag_walks(&ops);
            let ops = dag_gathers(&ops);
            let ops = address_regs(&ops);
            let ops = crate::simd::jam_passes(&ops);
            let ops = crate::simd::pair_passes(&ops);
            (hw, crate::swp::pipeline(&ops, &[]))
        };
        let (small, big) = (checksum_loops(250), checksum_loops(1000));
        let (hw, ops) = passes(&big);
        assert_eq!(hw, 1000, "every loop counted");
        let reads = ops.iter().filter(|op| matches!(op, IrOp::ReadGlobal(..))).count();
        assert_eq!(reads, 1000, "the global read once a loop, before it");
        // Some 1.4 s optimized for 4000 loops, past 6 minutes before.
        crate::cpu_time::linear("the loop passes", 250, |k| drop(passes(if k == 250 { &small } else { &big })));
    }

    /// `n` counted loops, each adding its counter to the global `g`.
    fn checksum_loops(n: u32) -> Vec<IrOp> {
        let mut ops = Vec::new();
        for k in 0..n {
            let (top, exit) = (2 * k, 2 * k + 1);
            let v = 10 + 10 * k;
            ops.extend([
                IrOp::LoadImm(1, 0),
                IrOp::Label(top),
                IrOp::Copy(v, 1),
                IrOp::LoadImm(v + 1, 8),
                IrOp::Cmp(v, v + 1),
                IrOp::BranchCond(Cond::Ge, exit),
                IrOp::ReadGlobal(v + 2, "g".into()),
                IrOp::Add(v + 3, v + 2, v),
                IrOp::StoreGlobal(v + 3, "g".into()),
                IrOp::Copy(v + 4, 1),
                IrOp::LoadImm(v + 5, 1),
                IrOp::Add(v + 6, v + 4, v + 5),
                IrOp::Copy(1, v + 6),
                IrOp::Branch(top),
                IrOp::Label(exit),
            ]);
        }
        ops.push(IrOp::Ret(None));
        ops
    }

    /// A loop of thousands of operations, a test at its top that jumps
    /// out: no stretch of it is a bound region to hoist, and finding that
    /// out asks each end of each stretch only what it can, not a pass over
    /// the loop each (cctest_csmith_dd1252f5: 23 s in one call).
    #[test]
    fn a_long_loop_is_searched_for_bound_regions_quickly() {
        let long_loop = |n: u32| {
            let mut ops = vec![IrOp::LoadImm(1, 0), IrOp::LoadImm(2, 5), IrOp::Label(0), IrOp::Cmp(1, 2), IrOp::BranchCond(Cond::Lt, 1)];
            ops.extend((0..n).map(|k| IrOp::Add(10 + k, 1, 2)));
            ops.extend([IrOp::Branch(0), IrOp::Label(1), IrOp::Ret(None)]);
            ops
        };
        let (small, big) = (long_loop(375), long_loop(1500));
        assert_eq!(hoist_bound_regions(&big), big);
        crate::cpu_time::linear("a long loop's search", 375, |k| drop(hoist_bound_regions(if k == 375 { &small } else { &big })));
    }

    /// A vreg's constant is its one `LoadImm`'s; set twice, or by
    /// anything else, it has none.
    #[test]
    fn a_constant_is_a_vreg_loaded_once() {
        let ops = vec![
            IrOp::LoadImm(1, 7),
            IrOp::LoadImm(2, 3),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 1, 1),
            IrOp::LoadImm(4, 5),
            IrOp::Copy(4, 1),
        ];
        let defs = def_counts(&ops);
        assert_eq!(constant(&defs, 1), Some(7));
        assert_eq!(constant(&defs, 2), None);
        assert_eq!(constant(&defs, 3), None);
        assert_eq!(constant(&defs, 4), None);
        assert_eq!(constant(&defs, 9), None);
    }

    /// `if (k >= n) k -= n;`, through the front end's temporaries, is one
    /// subtract under the opposite condition.
    #[test]
    fn a_branch_around_a_subtract_is_a_conditional_subtract() {
        let ops = vec![
            IrOp::UCmp(56, 49),
            IrOp::BranchCond(Cond::Lt, 9),
            IrOp::Copy(50, 56),
            IrOp::Sub(51, 50, 49),
            IrOp::Copy(56, 51),
            IrOp::Label(9),
            IrOp::Ret(Some(56)),
        ];
        let out = branch_arith(&ops);
        assert_eq!(
            out,
            vec![
                IrOp::UCmp(56, 49),
                IrOp::CondArith { dst: 56, a: 56, b: 49, cond: Cond::Ge, op: CondOp::Sub },
                IrOp::Ret(Some(56)),
            ]
        );
    }

    /// `if (c) t ^= p;` is one XOR under the opposite condition; AND and
    /// OR likewise; with SELCC_NO=branch_logic each stays a branch.
    #[test]
    fn a_branch_around_a_logic_op_is_a_conditional_one() {
        for (op, cop) in [
            (IrOp::BitXor(51, 50, 49) as IrOp, CondOp::Xor),
            (IrOp::BitAnd(51, 50, 49), CondOp::And),
            (IrOp::BitOr(51, 50, 49), CondOp::Or),
        ] {
            let ops = vec![
                IrOp::Cmp(7, 8),
                IrOp::BranchCond(Cond::Eq, 9),
                IrOp::Copy(50, 56),
                op,
                IrOp::Copy(56, 51),
                IrOp::Label(9),
                IrOp::Ret(Some(56)),
            ];
            assert_eq!(
                branch_arith(&ops),
                vec![
                    IrOp::Cmp(7, 8),
                    IrOp::CondArith { dst: 56, a: 56, b: 49, cond: Cond::Ne, op: cop },
                    IrOp::Ret(Some(56)),
                ]
            );
            assert_eq!(crate::switches::with_off("branch_logic", || branch_arith(&ops)), ops);
        }
    }

    /// What it must leave: a label something else jumps to, a copy where
    /// the flags are read after, a sum read after the label under two
    /// names, and a temporary whose source changed before it was read.
    #[test]
    fn a_branch_around_an_add_stays_where_it_must() {
        let base = |region: Vec<IrOp>, after: Vec<IrOp>| {
            let mut ops = vec![IrOp::Cmp(1, 2), IrOp::BranchCond(Cond::Eq, 9)];
            ops.extend(region);
            ops.push(IrOp::Label(9));
            ops.extend(after);
            ops
        };
        let unchanged = |ops: Vec<IrOp>| assert_eq!(branch_arith(&ops), ops);
        unchanged(base(vec![IrOp::Add(3, 3, 4)], vec![IrOp::Branch(9)]));
        unchanged(base(vec![IrOp::Copy(3, 4)], vec![IrOp::BranchCond(Cond::Lt, 7), IrOp::Label(7)]));
        unchanged(base(vec![IrOp::Add(5, 3, 4), IrOp::Copy(3, 5)], vec![IrOp::Add(6, 3, 5), IrOp::Ret(Some(6))]));
        unchanged(base(vec![IrOp::Copy(5, 3), IrOp::Copy(3, 4), IrOp::Add(3, 5, 4)], vec![IrOp::Ret(Some(3))]));
        // And a copy with the flags free does convert.
        assert_eq!(
            branch_arith(&base(vec![IrOp::Copy(3, 4)], vec![IrOp::Ret(Some(3))])),
            vec![IrOp::Cmp(1, 2), IrOp::CondMove(3, 4, Cond::Ne), IrOp::Ret(Some(3))]
        );
    }

    /// Two accesses `g + (k << 5)` whose bases are separate loads of `g`'s
    /// address walk one pointer, not one each.
    #[test]
    fn one_global_walks_one_pointer() {
        let ops = vec![
            IrOp::LoadGlobal(1, "g".into()),
            IrOp::LoadGlobal(2, "g".into()),
            IrOp::LoadImm(3, 0),
            IrOp::LoadImm(4, 5),
            IrOp::LoadImm(5, 1),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Shl(6, 3, 4),
            IrOp::Add(7, 1, 6),
            IrOp::Load(8, 7, 0),
            IrOp::Shl(10, 3, 4),
            IrOp::Add(11, 2, 10),
            IrOp::Store(8, 11, 0),
            IrOp::Add(12, 3, 5),
            IrOp::Copy(3, 12),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let out = index_walks(&ops);
        let walks = out.iter().filter(|op| matches!(op, IrOp::Mul(..))).count();
        assert_eq!(walks, 1, "{out:?}");
    }

    /// The same, but one access a 64-bit load that dag_walks does not
    /// take: two pointers, so that the other one can still go on a DAG.
    #[test]
    fn a_walk_off_the_dags_does_not_take_one_on_them() {
        let ops = vec![
            IrOp::LoadGlobal(1, "g".into()),
            IrOp::LoadGlobal(2, "g".into()),
            IrOp::LoadImm(3, 0),
            IrOp::LoadImm(4, 5),
            IrOp::LoadImm(5, 1),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Shl(6, 3, 4),
            IrOp::Add(7, 1, 6),
            IrOp::Load(8, 7, 0),
            IrOp::Shl(10, 3, 4),
            IrOp::Add(11, 2, 10),
            IrOp::Load64(13, 11, 0),
            IrOp::Store(8, 11, 8),
            IrOp::Add(12, 3, 5),
            IrOp::Copy(3, 12),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let out = index_walks(&ops);
        let walks = out.iter().filter(|op| matches!(op, IrOp::Mul(..))).count();
        assert_eq!(walks, 2, "{out:?}");
    }

    /// `g + (k + 3)` read as a value is left to the add; the same sum as
    /// a load's address walks, and so does `g + (k << 2)` read as a value.
    #[test]
    fn an_unscaled_index_walks_only_as_an_address() {
        let ops = |used: IrOp| {
            vec![
                IrOp::LoadGlobal(1, "g".into()),
                IrOp::LoadImm(2, 3),
                IrOp::LoadImm(3, 0),
                IrOp::LoadImm(4, 1),
                IrOp::LoadImm(10, 0),
                IrOp::HardwareLoop { count: 4, end_label: 9 },
                IrOp::Add(5, 3, 2),
                IrOp::Add(6, 1, 5),
                used,
                IrOp::Copy(10, 7),
                IrOp::Add(8, 3, 4),
                IrOp::Copy(3, 8),
                IrOp::Label(9),
                IrOp::Ret(Some(10)),
            ]
        };
        let value = ops(IrOp::Mul(7, 6, 6));
        assert_eq!(index_walks(&value), value);
        let mut scaled = value.clone();
        scaled[6] = IrOp::Shl(5, 3, 2);
        assert_ne!(index_walks(&scaled), scaled);
        let address = ops(IrOp::Load(7, 6, 0));
        assert_ne!(index_walks(&address), address);
        let dag = ops(IrOp::Dag(DagOp::Init { i: 8, addr: 6, circ: None }));
        assert_ne!(index_walks(&dag), dag);
        // And through another term added after, a field's offset or a
        // second index.
        for other in [2, 10] {
            let mut sum = ops(IrOp::Add(11, 6, other));
            sum.insert(9, IrOp::Load(7, 11, 0));
            assert_ne!(index_walks(&sum), sum);
        }
    }

    /// A body ending on a label, then a copy the allocator may merge away,
    /// still gets an instruction of its own at the end.
    #[test]
    fn a_loop_ending_in_a_copy_after_a_label_is_sealed() {
        let ops = vec![
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Lt, 5),
            IrOp::Copy(3, 1),
            IrOp::Label(5),
            IrOp::Copy(4, 3),
            IrOp::Label(9),
            IrOp::Ret(Some(4)),
        ];
        let out = seal_loop_ends(&ops);
        assert_eq!(out[6], IrOp::Nop, "{out:?}");
    }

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

    /// The byte after one an index walk reaches, `p + 1`, is an offset
    /// from that walk: one pointer, not a second one for `b + 2 i + 1`.
    /// The pointer is the sum itself, no copy of it.
    #[test]
    fn the_next_byte_of_a_walk_walks_with_it() {
        let byte = crate::ir::SubWidth { bytes: 1, signed: false };
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::LoadGlobal(2, "b".into()),
            IrOp::LoadImm(3, 1),
            IrOp::LoadImm(4, 1),
            IrOp::HardwareLoop { count: 8, end_label: 9 },
            IrOp::Shl(5, 1, 4),
            IrOp::Add(6, 2, 5),
            IrOp::LoadSub(7, 6, 0, byte),
            IrOp::Add(8, 6, 3),
            IrOp::LoadSub(10, 8, 0, byte),
            IrOp::Add(11, 7, 10),
            IrOp::StoreGlobal(11, "s".into()),
            IrOp::Add(13, 1, 3),
            IrOp::Copy(1, 13),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let out = index_walks(&ops);
        let h = out.iter().position(|op| matches!(op, IrOp::HardwareLoop { .. })).expect("the loop");
        let muls = out[..h].iter().filter(|op| matches!(op, IrOp::Mul(..))).count();
        assert_eq!(muls, 1, "{out:?}");
        assert!(!out[..h].iter().any(|op| matches!(op, IrOp::Copy(..))), "{out:?}");
    }

    /// Setting I and reading it back keep their places among the accesses
    /// through it: a load scheduled ahead of `I1 = base` read through what
    /// I1 held before.
    #[test]
    fn a_dag_register_set_in_the_body_keeps_its_order() {
        use crate::ir::DagOp;
        let ops = vec![
            IrOp::LoadImm(1, 0x2C0000),
            IrOp::HardwareLoop { count: 4, end_label: 8 },
            IrOp::Dag(DagOp::Get { dst: 2, i: 1 }),
            IrOp::Dag(DagOp::Init { i: 1, addr: 1, circ: None }),
            IrOp::Dag(DagOp::Load { dst: 3, i: 1, m: None, off: 0, bcast: true }),
            IrOp::Dag(DagOp::Init { i: 1, addr: 2, circ: None }),
            IrOp::FMul(4, 3, 3),
            IrOp::FMul(5, 4, 4),
            IrOp::Label(8),
            IrOp::Ret(Some(5)),
        ];
        let out = schedule_loops(&ops);
        let at = |want: &IrOp| out.iter().position(|op| op == want).expect("kept");
        let order: Vec<usize> = ops[2..6].iter().map(at).collect();
        assert!(order.windows(2).all(|w| w[0] < w[1]), "{out:?}");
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
        assert_eq!(find_loops(&ops, false).len(), 1);
        let mut entered = ops.clone();
        entered.insert(9, IrOp::Branch(3));
        assert!(find_loops(&entered, false).is_empty());
    }

    /// A loop that leaves only to a label past what follows its back edge
    /// exits there (far_exits); one that leaves by two such labels is still
    /// found, with the label after its back edge as before, so the passes
    /// that only walk loops still see it.
    #[test]
    fn a_far_exit_is_taken_and_two_are_left_as_before() {
        let far = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Label(3),
            IrOp::LoadImm(2, 1),
            IrOp::Add(1, 1, 2),
            IrOp::LoadImm(4, 5),
            IrOp::Cmp(1, 4),
            IrOp::BranchCond(Cond::Ge, 9),
            IrOp::Branch(3),
            IrOp::Label(5),
            IrOp::LoadImm(1, 7),
            IrOp::Label(9),
            IrOp::Ret(Some(1)),
        ];
        let found = find_loops(&far, false);
        assert_eq!(found.len(), 1);
        assert!(found[0].far && found[0].exit_label == 9, "{found:?}");
        let mut two = far.clone();
        two.insert(6, IrOp::BranchCond(Cond::Eq, 11));
        two.push(IrOp::Label(11));
        let found = find_loops(&two, false);
        assert_eq!(found.len(), 1, "still a loop");
        assert!(!found[0].far && found[0].exit_label == 5, "{found:?}");
    }

    /// Loops one after another are hoisted from as each would be alone:
    /// the loops are found once for all of them (cctest_csmith_b6e579b1,
    /// thousands of loops in one function, took hours finding them again
    /// after every hoist).
    #[test]
    fn loops_side_by_side_hoist_as_each_alone() {
        let lp = |k: u32| {
            let (v, l) = (k * 10, k * 10);
            vec![
                IrOp::LoadImm(v + 1, 0),
                IrOp::Label(l + 3),
                IrOp::Copy(v + 6, v + 1),
                IrOp::LoadImm(v + 4, 5),
                IrOp::Cmp(v + 6, v + 4),
                IrOp::BranchCond(Cond::Ge, l + 5),
                IrOp::LoadGlobal(v + 7, "tab".into()),
                IrOp::StoreGlobal(v + 7, "g".into()),
                IrOp::LoadImm(v + 2, 1),
                IrOp::Add(v + 8, v + 1, v + 2),
                IrOp::Copy(v + 1, v + 8),
                IrOp::Branch(l + 3),
                IrOp::Label(l + 5),
            ]
        };
        let alone = |k: u32| {
            let mut ops = lp(k);
            ops.push(IrOp::Ret(None));
            let mut out = hoist_invariants(&ops);
            out.pop();
            out
        };
        let mut ops: Vec<IrOp> = (0..3).flat_map(lp).collect();
        ops.push(IrOp::Ret(None));
        let mut want: Vec<IrOp> = (0..3).flat_map(alone).collect();
        want.push(IrOp::Ret(None));
        assert_ne!(alone(0), lp(0), "something is hoisted");
        assert_eq!(hoist_invariants(&ops), want);
    }

    /// Nothing is hoisted out of a loop with a loop inside: that loop may
    /// run no times while the one around it goes round.
    #[test]
    fn no_hoisting_out_of_a_loop_with_a_loop_inside() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Label(3),
            IrOp::Copy(6, 1),
            IrOp::LoadImm(4, 5),
            IrOp::Cmp(6, 4),
            IrOp::BranchCond(Cond::Ge, 5),
            IrOp::LoadGlobal(7, "tab".into()),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::StoreGlobal(7, "g".into()),
            IrOp::Label(9),
            IrOp::LoadImm(2, 1),
            IrOp::Add(8, 1, 2),
            IrOp::Copy(1, 8),
            IrOp::Branch(3),
            IrOp::Label(5),
            IrOp::Ret(None),
        ];
        assert_eq!(hoist_invariants(&ops), ops);
    }

    /// An AND that keeps every bit a byte extract or a logical right
    /// shift can leave is dropped; one that clears a bit that may be set
    /// stays.
    #[test]
    fn a_compare_of_two_widened_words_is_of_the_words() {
        let ops = vec![
            IrOp::IntToLongLong(2, 1),
            IrOp::LoadImm64(4, 1000),
            IrOp::Cmp64(2, 4),
            IrOp::BranchCond(Cond::Lt, 7),
            IrOp::SExtToLongLong(8, 1),
            IrOp::LoadImm64(10, -5),
            IrOp::UCmp64(8, 10),
            IrOp::BranchCond(Cond::Lt, 7),
            IrOp::SExtToLongLong(12, 1),
            IrOp::SExtToLongLong(14, 6),
            IrOp::Cmp64(12, 14),
            IrOp::BranchCond(Cond::Lt, 7),
            IrOp::Label(7),
            IrOp::Ret(None),
        ];
        let out = narrow_compares(&ops);
        let compares: Vec<&IrOp> = out.iter().filter(|op| matches!(op, IrOp::Cmp(..) | IrOp::UCmp(..) | IrOp::Cmp64(..) | IrOp::UCmp64(..))).collect();
        assert!(matches!(compares[0], IrOp::UCmp(1, k) if out.contains(&IrOp::LoadImm(*k, 1000))), "{out:?}");
        assert!(matches!(compares[1], IrOp::UCmp(1, k) if out.contains(&IrOp::LoadImm(*k, -5))), "{out:?}");
        assert_eq!(compares[2], &IrOp::Cmp(1, 6));
    }

    #[test]
    fn a_compare_of_words_widened_two_ways_stays() {
        // Zero- against sign-extended, a constant past 32 bits, and a
        // word set again after its widening.
        let ops = vec![
            IrOp::IntToLongLong(2, 1),
            IrOp::SExtToLongLong(4, 6),
            IrOp::Cmp64(2, 4),
            IrOp::LoadImm64(8, -1),
            IrOp::UCmp64(2, 8),
            IrOp::LoadImm64(10, 0x1_0000_0000),
            IrOp::Cmp64(4, 10),
            IrOp::LoadImm64(12, 3),
            IrOp::LoadImm(1, 9),
            IrOp::Cmp64(2, 12),
            IrOp::Ret(None),
        ];
        assert_eq!(narrow_compares(&ops), ops);
    }

    #[test]
    fn masks_of_known_zero_bits_go() {
        let ops = vec![
            IrOp::LoadImm(1, 0xFF),
            IrOp::ExtractByte64(2, 10, 11),
            IrOp::BitAnd(3, 2, 1),
            IrOp::LoadImm(4, -8),
            IrOp::Lshr(5, 12, 4),
            IrOp::LoadImm(6, 0xFF_FFFF),
            IrOp::BitAnd(7, 5, 6),
            IrOp::LoadImm(8, 0x7F),
            IrOp::BitAnd(9, 2, 8),
            IrOp::Shr(13, 12, 4),
            IrOp::BitAnd(14, 13, 6),
            IrOp::Ret(None),
        ];
        let out = drop_known_masks(&ops);
        assert_eq!(out[2], IrOp::Copy(3, 2));
        assert_eq!(out[6], IrOp::Copy(7, 5));
        assert_eq!(out[8], IrOp::BitAnd(9, 2, 8));
        assert_eq!(out[10], IrOp::BitAnd(14, 13, 6));
    }

    /// A struct word read before its one write: the mask on it is not
    /// known to keep everything, however the write is masked.  The
    /// read holds what the register had, not the write's bits.
    #[test]
    fn a_read_before_the_one_write_keeps_its_mask() {
        let ops = vec![
            IrOp::LoadImm(1, 0xF0),
            IrOp::Copy(4, 9),
            IrOp::BitAnd(5, 4, 1),
            IrOp::Copy(9, 5),
            IrOp::Ret(Some(5)),
        ];
        assert_eq!(drop_known_masks(&ops), ops);
        // Written first, the same mask goes.
        let after = vec![
            IrOp::LoadImm(1, 0xF0),
            IrOp::LoadImm(2, 0x30),
            IrOp::Copy(9, 2),
            IrOp::Copy(4, 9),
            IrOp::BitAnd(5, 4, 1),
            IrOp::Ret(Some(5)),
        ];
        assert_eq!(drop_known_masks(&after)[4], IrOp::Copy(5, 4));
    }

    /// A constant bound set in the loop's own test, as it stands when
    /// nothing hoisted it, is set again before the count reads it.
    #[test]
    fn a_bound_set_in_the_test_reaches_the_count() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Label(3),
            IrOp::Copy(6, 1),
            IrOp::LoadImm(4, 5),
            IrOp::Cmp(6, 4),
            IrOp::BranchCond(Cond::Ge, 5),
            IrOp::StoreGlobal(1, "g".into()),
            IrOp::LoadImm(2, 1),
            IrOp::Add(7, 1, 2),
            IrOp::Copy(1, 7),
            IrOp::Branch(3),
            IrOp::Label(5),
            IrOp::Ret(None),
        ];
        let out = counted_loops(&ops);
        let h = out.iter().position(|op| matches!(op, IrOp::HardwareLoopReg { .. })).expect("a hardware loop");
        for (i, op) in out[..h].iter().enumerate() {
            for v in source_vregs(op) {
                assert!(out[..i].iter().any(|d| dest_vregs(d).contains(&v)), "{v} read before set: {out:?}");
            }
        }
    }

    /// A test of values the loop does not change, around a loop inside
    /// it, goes before the loop: one copy of the loop runs the inner loop
    /// every time, the other never, and neither tests.
    #[test]
    fn an_invariant_test_leaves_the_loop() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::HardwareLoop { count: 3, end_label: 8 },
            IrOp::UCmp(1, 2),
            IrOp::BranchCond(Cond::Ge, 5),
            IrOp::HardwareLoop { count: 2, end_label: 9 },
            IrOp::StoreGlobal(1, "g".into()),
            IrOp::Label(9),
            IrOp::Label(5),
            IrOp::StoreGlobal(2, "h".into()),
            IrOp::Label(8),
            IrOp::Ret(None),
        ];
        let out = unswitch(&ops, false);
        let first = out.iter().position(|op| matches!(op, IrOp::HardwareLoop { count: 3, .. })).unwrap();
        assert_eq!(out[first - 2], IrOp::UCmp(1, 2), "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::HardwareLoop { count: 3, .. })).count(), 2, "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::HardwareLoop { count: 2, .. })).count(), 1, "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::BranchCond(..))).count(), 1, "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::StoreGlobal(_, n) if n == "h")).count(), 2, "{out:?}");
    }

    /// The copy an invariant test leaves names what only the loop sets
    /// afresh, and a 64-bit value's high half, the vreg after its low
    /// half's, with it: no other value takes that vreg.
    #[test]
    fn an_unswitched_copy_keeps_64_bit_pairs_whole() {
        let mut ops = vec![IrOp::HardwareLoop { count: 20, end_label: 8 }];
        for d in 0..8u32 {
            ops.extend([IrOp::Load64(100 + 2 * d, 50, 8 * d as i32), IrOp::Store64(100 + 2 * d, 51, 8 * d as i32)]);
        }
        for k in 0..16u32 {
            ops.extend([IrOp::LoadImm(200 + k, i64::from(k)), IrOp::StoreGlobal(200 + k, "g".into())]);
        }
        ops.extend([IrOp::UCmp(1, 2), IrOp::BranchCond(Cond::Ge, 5), IrOp::StoreGlobal(2, "h".into()), IrOp::Label(5), IrOp::Label(8), IrOp::Ret(None)]);
        let out = unswitch(&ops, true);
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::HardwareLoop { count: 20, .. })).count(), 2, "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::Load64(..))).count(), 16, "{out:?}");
        let anchor = |op: &IrOp| match op {
            IrOp::Load64(d, ..) | IrOp::Store64(d, ..) => Some(*d),
            _ => None,
        };
        for op in &out {
            if let Some(d) = anchor(op) {
                let other = out.iter().find(|o| anchor(o) != Some(d) && source_vregs(o).into_iter().chain(dest_vregs(o)).any(|v| v == d + 1));
                assert!(other.is_none(), "{d}'s high half named by {other:?}: {out:?}");
            }
        }
    }

    /// What follows a jump up to a label something jumps to goes, and so
    /// does a jump to the next instruction.
    #[test]
    fn unreachable_code_goes() {
        let ops = vec![
            IrOp::Branch(5),
            IrOp::StoreGlobal(1, "g".into()),
            IrOp::Label(4),
            IrOp::StoreGlobal(1, "h".into()),
            IrOp::Label(5),
            IrOp::Ret(None),
        ];
        let once = drop_unreachable(&ops);
        assert_eq!(drop_unreachable(&once), vec![IrOp::Label(5), IrOp::Ret(None)]);
    }


    /// A global a loop reads and writes lives in a register for the loop,
    /// read before it and written after; a store through a pointer in the
    /// loop keeps it in memory.
    #[test]
    fn a_loop_keeps_a_global_in_a_register() {
        let plain = |_: &str| true;
        let ops = vec![
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::ReadGlobal(1, "g".into()),
            IrOp::Add(2, 1, 1),
            IrOp::StoreGlobal(2, "g".into()),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let out = promote_globals(&ops, &plain);
        assert!(matches!(out[0], IrOp::ReadGlobal(_, _)), "{out:?}");
        assert!(!out[1..5].iter().any(|op| matches!(op, IrOp::ReadGlobal(..) | IrOp::StoreGlobal(..))), "{out:?}");
        assert!(matches!(out[6], IrOp::StoreGlobal(_, _)), "{out:?}");
        let mut stored = ops.clone();
        stored.insert(3, IrOp::Store(2, 7, 0));
        assert_eq!(promote_globals(&stored, &plain), stored);
    }

    /// A load at a pointer plus a constant carries the constant, through
    /// a copy where the pointer is vreg 0; one whose pointer changes
    /// between keeps the add.
    #[test]
    fn offsets_fold_into_accesses() {
        let ops = vec![
            IrOp::LoadImm(2, 8),
            IrOp::Add(3, 1, 2),
            IrOp::Load(4, 3, 0),
            IrOp::Add(5, 0, 2),
            IrOp::Load(6, 5, 0),
            IrOp::Add(7, 1, 2),
            IrOp::Copy(1, 4),
            IrOp::Load(8, 7, 0),
            IrOp::Ret(None),
        ];
        let out = fold_address_offsets(&ops);
        assert_eq!(out[2], IrOp::Load(4, 1, 8));
        assert_eq!(out[3], IrOp::Copy(9, 0));
        assert_eq!(out[5], IrOp::Load(6, 9, 8));
        assert_eq!(out[8], IrOp::Load(8, 7, 0));
    }

    /// An address that is a constant added to a constant added to a base,
    /// `g.p.y`, folds both into the access.
    #[test]
    fn a_chain_of_offsets_folds_into_the_access() {
        let ops = vec![
            IrOp::LoadGlobal(1, "g".into()),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 1, 2),
            IrOp::LoadImm(5, 4),
            IrOp::Add(6, 3, 5),
            IrOp::Load(7, 6, 0),
            IrOp::Ret(Some(7)),
        ];
        let out = fold_address_offsets(&ops);
        assert!(out.contains(&IrOp::Load(7, 1, 8)), "{out:?}");
    }

    /// A pointer stepped by 4 forty times: an access within reach of the
    /// chain's start folds on to it; one past the reach folds on to the
    /// step before it, not on to a base 31 steps back that would be held
    /// until then.
    #[test]
    fn a_chain_past_reach_folds_one_step() {
        let mut ops = vec![IrOp::LoadGlobal(1, "g".into()), IrOp::LoadImm(2, 4)];
        let ptr = |k: u32| if k == 0 { 1 } else { 100 + k };
        for k in 1..=40 {
            ops.push(IrOp::Add(ptr(k), ptr(k - 1), 2));
            ops.push(IrOp::Load(200 + k, ptr(k), 0));
        }
        ops.push(IrOp::Ret(None));
        let out = fold_address_offsets(&ops);
        assert!(out.contains(&IrOp::Load(203, 1, 12)), "{out:?}");
        assert!(out.contains(&IrOp::Load(240, ptr(39), 4)), "{out:?}");
    }

    /// Two adds of an argument and a constant hoisted out of a hardware
    /// loop still fold into the loop's loads: the argument is the same
    /// value everywhere, and holds one register where the offsets held two.
    /// One whose base the loop sets does not, nor a lone offset, which
    /// saves no register.
    #[test]
    fn a_hoisted_offset_of_an_argument_folds() {
        let ops = vec![
            IrOp::LoadImm(2, 8),
            IrOp::LoadImm(12, 12),
            IrOp::Add(3, 1, 2),
            IrOp::Add(13, 1, 12),
            IrOp::Add(10, 9, 2),
            IrOp::Add(15, 14, 2),
            IrOp::HardwareLoop { count: 5, end_label: 7 },
            IrOp::Load(4, 3, 0),
            IrOp::Load(16, 13, 0),
            IrOp::Load(11, 10, 0),
            IrOp::Load(17, 15, 0),
            IrOp::Copy(9, 4),
            IrOp::Label(7),
            IrOp::Ret(None),
        ];
        let out = fold_address_offsets(&ops);
        assert_eq!(out[7], IrOp::Load(4, 1, 8));
        assert_eq!(out[8], IrOp::Load(16, 1, 12));
        assert_eq!(out[9], IrOp::Load(11, 10, 0), "the loop sets 9");
        assert_eq!(out[10], IrOp::Load(17, 15, 0), "14 has one offset");
    }

    /// A loop's pass sees the labels of the whole function as bounded by
    /// every piece's, the last piece's too: a label it makes past that
    /// bound is one no other code names.
    #[test]
    fn a_loop_piece_bounds_the_labels_of_every_piece() {
        let ops = vec![
            IrOp::HardwareLoop { count: 4, end_label: 1 },
            IrOp::Nop,
            IrOp::Label(1),
            IrOp::Label(2),
            IrOp::Nop,
            IrOp::Label(9),
            IrOp::Nop,
            IrOp::Ret(None),
        ];
        assert_eq!(independent_spans(&ops).len(), 3);
        let mut seen = None;
        each_hardware_loop_in_pieces(&ops, &mut |part, _, _, _, cx| {
            seen = cx.label_bound(part);
            None
        });
        assert_eq!(seen, Some(9));
    }

    /// Adds of a base set once but in another block than theirs do not
    /// fold: an add on one path only (`if (k == 0) q = p + 8;` before
    /// the loop) holds the base it had then, which the fold would trade
    /// for the base's value at the access.
    #[test]
    fn an_offset_added_in_another_block_than_its_base_stays() {
        let ops = vec![
            IrOp::LoadImm(2, 8),
            IrOp::LoadImm(12, 12),
            IrOp::Call(1, "at".into(), vec![]),
            IrOp::BranchCond(Cond::Ne, 6),
            IrOp::Add(3, 1, 2),
            IrOp::Add(13, 1, 12),
            IrOp::Label(6),
            IrOp::HardwareLoop { count: 5, end_label: 7 },
            IrOp::Load(4, 3, 0),
            IrOp::Load(16, 13, 0),
            IrOp::Label(7),
            IrOp::Ret(None),
        ];
        let out = fold_address_offsets(&ops);
        assert_eq!(&out[8..10], &[IrOp::Load(4, 3, 0), IrOp::Load(16, 13, 0)], "{out:?}");
    }

    /// A global's address with offsets folded into a loop is made again
    /// just before the loop, and every access of it in the loop, through
    /// the address itself too, reads that copy.
    #[test]
    fn a_global_base_is_made_again_before_its_loop() {
        let ops = vec![
            IrOp::LoadGlobal(1, "g".to_owned()),
            IrOp::LoadImm(2, 4),
            IrOp::LoadImm(5, 8),
            IrOp::Add(3, 1, 2),
            IrOp::Add(6, 1, 5),
            IrOp::HardwareLoop { count: 5, end_label: 7 },
            IrOp::Load(4, 3, 0),
            IrOp::Load(8, 6, 0),
            IrOp::Load(9, 1, 0),
            IrOp::Label(7),
            IrOp::Ret(None),
        ];
        let out = fold_address_offsets(&ops);
        let t = fresh_vreg(&ops);
        assert_eq!(out[5], IrOp::LoadGlobal(t, "g".to_owned()), "{out:?}");
        assert!(matches!(out[6], IrOp::HardwareLoop { .. }));
        assert_eq!(&out[7..10], &[IrOp::Load(4, t, 4), IrOp::Load(8, t, 8), IrOp::Load(9, t, 0)]);
    }

    /// Loads that each feed a sum wait while ten values are already

    /// An inner walk's M and its ring's B and L are set once before the
    /// loop around it, and L cleared once after; its I is still set each
    /// time round.
    #[test]
    fn inner_walk_set_up_once() {
        let ops = vec![
            IrOp::LoadImm(1, 2),
            IrOp::HardwareLoop { count: 3, end_label: 8 },
            IrOp::Dag(DagOp::SetM { m: 0, value: 1 }),
            IrOp::Dag(DagOp::Init { i: 0, addr: 4, circ: Some((5, 6)) }),
            IrOp::HardwareLoop { count: 2, end_label: 9 },
            IrOp::Dag(DagOp::Load { dst: 7, i: 0, m: Some(0), off: 0, bcast: false }),
            IrOp::Label(9),
            IrOp::Dag(DagOp::End { i: 0 }),
            IrOp::StoreGlobal(7, "g".into()),
            IrOp::Label(8),
            IrOp::Ret(None),
        ];
        let out = hoist_dag_setup(&ops);
        let outer = out.iter().position(|op| matches!(op, IrOp::HardwareLoop { count: 3, .. })).unwrap();
        let end = out.iter().position(|op| *op == IrOp::Label(8)).unwrap();
        assert!(out[..outer].contains(&IrOp::Dag(DagOp::SetM { m: 0, value: 1 })), "{out:?}");
        assert!(out[..outer].contains(&IrOp::Dag(DagOp::Init { i: 0, addr: 5, circ: Some((5, 6)) })), "{out:?}");
        assert!(out[outer..end].contains(&IrOp::Dag(DagOp::Init { i: 0, addr: 4, circ: None })), "{out:?}");
        assert_eq!(out[end + 1], IrOp::Dag(DagOp::End { i: 0 }), "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::Dag(DagOp::End { .. }))).count(), 1, "{out:?}");
    }

    /// The shift both arms start with is made once, before the compare,
    /// and the second arm copies it (cctest_gcc_dgt_crc_crc32).
    #[test]
    fn a_shift_both_arms_start_with_is_made_once() {
        let ops = vec![
            IrOp::LoadImm(6, 1),
            IrOp::LoadImm(8, 7),
            IrOp::Load(5, 9, 0),
            IrOp::Test(5),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::Shl(7, 13, 6),
            IrOp::BitXor(9, 7, 8),
            IrOp::Copy(13, 9),
            IrOp::Branch(4),
            IrOp::Label(3),
            IrOp::Shl(10, 13, 6),
            IrOp::Copy(13, 10),
            IrOp::Label(4),
            IrOp::Ret(Some(13)),
        ];
        let out = merge_arm_heads(&ops);
        assert_eq!(&out[2..6], &[IrOp::Shl(7, 13, 6), IrOp::Load(5, 9, 0), IrOp::Test(5), IrOp::BranchCond(Cond::Eq, 3)], "{out:?}");
        assert!(out.contains(&IrOp::Copy(10, 7)), "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::Shl(..))).count(), 1, "{out:?}");
        // Another way into the second arm: left as it is.
        let mut other = ops.clone();
        other.insert(0, IrOp::BranchCond(Cond::Ne, 3));
        assert_eq!(merge_arm_heads(&other), other);
        // A loop's exit test: the body jumps back, and what follows the
        // loop is no arm (cctest_gcc_dgt_pr77436).
        let looped = vec![
            IrOp::Label(0),
            IrOp::Load(5, 9, 0),
            IrOp::Test(5),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::Shl(7, 13, 6),
            IrOp::Copy(13, 7),
            IrOp::Branch(0),
            IrOp::Label(3),
            IrOp::Shl(10, 13, 6),
            IrOp::Ret(Some(10)),
        ];
        assert_eq!(merge_arm_heads(&looped), looped);
    }

    /// A copy both arms start with goes before the compare only where
    /// the op after it in each arm reads it: va_arg's `t = ap; 4;
    /// ap = t + 4` in both arms of format.c's length switch is left, its
    /// 4 alike without the copy.
    #[test]
    fn a_copy_both_arms_start_with_goes_first_only_for_its_reader() {
        let arms = |second: [IrOp; 2], third: [IrOp; 2]| {
            vec![
                IrOp::Test(5),
                IrOp::BranchCond(Cond::Eq, 3),
                IrOp::Copy(7, 13),
                second[0].clone(),
                third[0].clone(),
                IrOp::Branch(4),
                IrOp::Label(3),
                IrOp::Copy(10, 13),
                second[1].clone(),
                third[1].clone(),
                IrOp::Label(4),
                IrOp::Ret(Some(13)),
            ]
        };
        let shifts = arms([IrOp::Shl(8, 7, 6), IrOp::Shl(11, 10, 6)], [IrOp::Copy(13, 8), IrOp::Copy(13, 11)]);
        let out = merge_arm_heads(&shifts);
        assert_eq!(out[0], IrOp::Copy(7, 13), "{out:?}");
        assert!(out.contains(&IrOp::Copy(10, 7)), "{out:?}");
        let steps = arms([IrOp::LoadImm(8, 4), IrOp::LoadImm(11, 4)], [IrOp::Add(13, 7, 8), IrOp::Add(13, 10, 11)]);
        assert_eq!(merge_arm_heads(&steps), steps);
    }

    /// The AND both arms end with, on the XOR's result in one and the
    /// shift's in the other, is made once after them on a vreg each arm
    /// copies its own into (cctest_gcc_dgt_crc_28); the shift's copy, all
    /// its arm then holds, goes before the if.
    #[test]
    fn an_and_both_arms_end_with_is_made_once() {
        let ops = vec![
            IrOp::Test(5),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::BitXor(9, 7, 8),
            IrOp::BitAnd(13, 9, 6),
            IrOp::Branch(4),
            IrOp::Label(3),
            IrOp::BitAnd(13, 7, 6),
            IrOp::Label(4),
            IrOp::Ret(Some(13)),
        ];
        let out = merge_arm_heads(&ops);
        assert_eq!(
            out,
            vec![
                IrOp::Copy(14, 7),
                IrOp::Test(5),
                IrOp::BranchCond(Cond::Eq, 3),
                IrOp::BitXor(9, 7, 8),
                IrOp::Copy(14, 9),
                IrOp::Branch(4),
                IrOp::Label(3),
                IrOp::Label(4),
                IrOp::BitAnd(13, 14, 6),
                IrOp::Ret(Some(13)),
            ]
        );
        // The copies it leaves end both arms: no tail to take again.
        assert_eq!(merge_arm_heads(&out), out);
        // Another way to the join: left as it is.
        let mut other = ops.clone();
        other.insert(0, IrOp::BranchCond(Cond::Ne, 4));
        assert_eq!(merge_arm_heads(&other), other);
        // Each AND into a vreg of its own, copied into the variable.
        let copied = vec![
            IrOp::Test(5),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::BitXor(9, 7, 8),
            IrOp::BitAnd(10, 9, 6),
            IrOp::Copy(13, 10),
            IrOp::Branch(4),
            IrOp::Label(3),
            IrOp::BitAnd(11, 7, 6),
            IrOp::Copy(13, 11),
            IrOp::Label(4),
            IrOp::Ret(Some(13)),
        ];
        assert_eq!(
            merge_arm_heads(&copied),
            vec![
                IrOp::Copy(14, 7),
                IrOp::Test(5),
                IrOp::BranchCond(Cond::Eq, 3),
                IrOp::BitXor(9, 7, 8),
                IrOp::Copy(14, 9),
                IrOp::Branch(4),
                IrOp::Label(3),
                IrOp::Label(4),
                IrOp::BitAnd(10, 14, 6),
                IrOp::Copy(13, 10),
                IrOp::Ret(Some(13)),
            ]
        );
        // The else arm's AND read again elsewhere: left as it is.
        let mut read = copied.clone();
        read.insert(10, IrOp::Add(12, 11, 11));
        assert_eq!(merge_arm_heads(&read), read);
    }

    /// An else arm that only copies the shift into crc: the copy made
    /// before the compare and its value's maker, the then arm overwriting
    /// it.  Not where the then arm reads crc.
    #[test]
    fn a_lone_copy_in_an_arm_is_made_before_the_if() {
        let ops = vec![
            IrOp::Shl(7, 12, 6),
            IrOp::BitXor(5, 3, 4),
            IrOp::Test(5),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::BitXor(9, 7, 8),
            IrOp::Copy(12, 9),
            IrOp::Branch(4),
            IrOp::Label(3),
            IrOp::Copy(12, 7),
            IrOp::Label(4),
            IrOp::Ret(Some(12)),
        ];
        let out = merge_arm_heads(&ops);
        assert_eq!(&out[..4], &[IrOp::Shl(7, 12, 6), IrOp::Copy(12, 7), IrOp::BitXor(5, 3, 4), IrOp::Test(5)], "{out:?}");
        assert_eq!(&out[7..10], &[IrOp::Branch(4), IrOp::Label(3), IrOp::Label(4)], "{out:?}");
        let mut reads = ops.clone();
        reads[4] = IrOp::BitXor(9, 12, 8);
        assert_eq!(merge_arm_heads(&reads), reads);
    }

    /// `j + 1`, made at the top of a loop body for the copy back into
    /// `j` at its end, is made there instead; not past a write of `j`,
    /// a label or a flags reader (cctest_gcc_dg_unroll_and_jam).
    #[test]
    fn an_increment_only_its_copy_reads_moves_down_to_it() {
        let body = |mid: IrOp| {
            vec![
                IrOp::Label(5),
                IrOp::Add(5, 32, 4),
                IrOp::Shl(11, 32, 10),
                mid,
                IrOp::Store(8, 11, 0),
                IrOp::Copy(32, 5),
                IrOp::Branch(5),
            ]
        };
        let out = sink_to_copies(&body(IrOp::Add(12, 9, 11)));
        assert_eq!(&out[1..6], &[IrOp::Shl(11, 32, 10), IrOp::Add(12, 9, 11), IrOp::Store(8, 11, 0), IrOp::Add(5, 32, 4), IrOp::Copy(32, 5)], "{out:?}");
        for mid in [IrOp::Add(32, 9, 11), IrOp::Label(7), IrOp::CondMove(12, 9, Cond::Eq)] {
            let ops = body(mid);
            assert_eq!(sink_to_copies(&ops), ops);
        }
        // A copy into a vreg the operation does not read: no range ends.
        let mut other = body(IrOp::Add(12, 9, 11));
        other[1] = IrOp::Add(5, 9, 4);
        assert_eq!(sink_to_copies(&other), other);
    }

    /// An M set to one invariant on each arm of an if in the body is set
    /// once before the loop; set to two values, it stays in the body.
    #[test]
    fn an_m_set_alike_on_each_arm_is_set_once() {
        let body = |v: VReg| {
            vec![
                IrOp::LoadImm(1, 2),
                IrOp::LoadImm(2, 3),
                IrOp::HardwareLoop { count: 3, end_label: 8 },
                IrOp::Load(7, 9, 0),
                IrOp::Cmp(7, 1),
                IrOp::BranchCond(Cond::Le, 5),
                IrOp::Dag(DagOp::SetM { m: 0, value: 1 }),
                IrOp::Dag(DagOp::LoadAt { dst: 3, i: 0, m: 0 }),
                IrOp::Branch(6),
                IrOp::Label(5),
                IrOp::Dag(DagOp::SetM { m: 0, value: v }),
                IrOp::Dag(DagOp::LoadAt { dst: 3, i: 0, m: 0 }),
                IrOp::Label(6),
                IrOp::StoreGlobal(3, "g".into()),
                IrOp::Label(8),
                IrOp::Ret(None),
            ]
        };
        let sets = |ops: &[IrOp]| ops.iter().filter(|op| matches!(op, IrOp::Dag(DagOp::SetM { .. }))).count();
        let out = hoist_dag_setup(&body(1));
        let at = out.iter().position(|op| matches!(op, IrOp::HardwareLoop { .. })).unwrap();
        assert_eq!(out[at - 1], IrOp::Dag(DagOp::SetM { m: 0, value: 1 }), "{out:?}");
        assert_eq!(sets(&out), 1, "{out:?}");
        let out = hoist_dag_setup(&body(2));
        assert_eq!(sets(&out), 2, "{out:?}");
        assert!(matches!(out[2], IrOp::HardwareLoop { .. }), "{out:?}");
    }

    /// A value defined once but read only where its definition cannot
    /// reach -- before it, with no way round -- is dead, as it was when
    /// every definition went through the dataflow; one reached round a
    /// loop is kept.
    #[test]
    fn a_definition_that_reaches_no_reader_goes() {
        let ops = vec![
            IrOp::StoreGlobal(5, "g".into()),
            IrOp::LoadImm(5, 106),
            IrOp::Ret(None),
        ];
        assert_eq!(remove_dead(&ops), vec![IrOp::StoreGlobal(5, "g".into()), IrOp::Ret(None)]);
        let looped = vec![
            IrOp::Label(1),
            IrOp::StoreGlobal(5, "g".into()),
            IrOp::LoadImm(5, 106),
            IrOp::Branch(1),
        ];
        assert_eq!(remove_dead(&looped), looped);
    }

    /// A conditional move whose value nothing reads goes, though the
    /// compare before it reads the register it may write (the 0 it
    /// tests against); then the compare is unread, and drop_unread_compares
    /// takes it and what fed it.  One whose value is stored stays.
    /// SELCC_NO=dead_cmoves: kept.
    #[test]
    fn an_unread_conditional_move_goes() {
        let ops = vec![
            IrOp::ReadGlobal(1, "x".into()),
            IrOp::LoadImm(2, 1),
            IrOp::LoadImm(3, 0),
            IrOp::Cmp(1, 3),
            IrOp::CondMove(3, 2, crate::ir::Cond::Ne),
            IrOp::Ret(None),
        ];
        let out = remove_dead(&ops);
        assert!(!out.iter().any(|op| matches!(op, IrOp::CondMove(..))), "{out:?}");
        let out = crate::ir_opt::drop_unread_compares(&out);
        assert!(!out.iter().any(|op| matches!(op, IrOp::Cmp(..) | IrOp::LoadImm(..))), "{out:?}");
        assert_eq!(crate::switches::with_off("dead_cmoves", || remove_dead(&ops)), ops);
        let mut stored = ops.clone();
        stored.insert(5, IrOp::StoreGlobal(3, "y".into()));
        assert_eq!(remove_dead(&stored), stored);
    }

    /// A vreg defined in each of many blocks, read where they all join:
    /// every definition stays, as many as the reaching sets hold and past
    /// that; one made after the join and read by nothing goes.
    #[test]
    fn many_definitions_reaching_a_join() {
        for cases in [10u32, 400] {
            let mut ops = vec![IrOp::LoadImm(2, 0)];
            for k in 0..cases {
                ops.push(IrOp::BranchCond(Cond::Eq, 1000 + k));
            }
            ops.push(IrOp::Branch(999));
            for k in 0..cases {
                ops.push(IrOp::Label(1000 + k));
                ops.push(IrOp::LoadImm(5, k as i64));
                ops.push(IrOp::Branch(999));
            }
            ops.extend([IrOp::Label(999), IrOp::StoreGlobal(5, "g".into()), IrOp::LoadImm(5, 7), IrOp::Ret(None)]);
            let out = remove_dead(&ops);
            let kept = out.iter().filter(|op| matches!(op, IrOp::LoadImm(5, _))).count();
            assert_eq!(kept, cases as usize, "{cases}");
        }
    }

    /// The immediate dominators against the definition, on small graphs
    /// drawn at random: b's dominators are the blocks every path from the
    /// entry passes, found by removing each and searching again.
    #[test]
    fn immediate_dominators_match_the_definition() {
        let mut seed = 0x2545_f491_4f6c_dd1du64;
        let mut rnd = |m: usize| {
            seed ^= seed << 13;
            seed ^= seed >> 7;
            seed ^= seed << 17;
            (seed % m as u64) as usize
        };
        for _ in 0..300 {
            let nb = 2 + rnd(12);
            let mut succ = vec![Vec::new(); nb];
            for (b, s) in succ.iter_mut().enumerate() {
                for _ in 0..rnd(3) {
                    s.push(rnd(nb));
                }
                if b + 1 < nb && rnd(2) == 0 {
                    s.push(b + 1);
                }
            }
            let mut pred = vec![Vec::new(); nb];
            for (b, s) in succ.iter().enumerate() {
                for &t in s {
                    pred[t].push(b);
                }
            }
            let reach = |skip: usize| {
                let mut seen = vec![false; nb];
                let mut todo = vec![0usize];
                while let Some(x) = todo.pop() {
                    if x == skip || std::mem::replace(&mut seen[x], true) {
                        continue;
                    }
                    todo.extend(succ[x].iter().copied());
                }
                seen
            };
            let all = reach(usize::MAX);
            let idom = immediate_dominators(nb, &succ, &pred);
            for b in 0..nb {
                if !all[b] {
                    assert_eq!(idom[b], None);
                    continue;
                }
                if b == 0 {
                    continue;
                }
                let doms: Vec<usize> = (0..nb)
                    .filter(|&d| d != b && all[d] && (d == 0 || !reach(d)[b]))
                    .collect();
                let got = idom[b].expect("reached");
                assert!(doms.contains(&got), "{b}: {got} of {doms:?}");
                for &e in &doms {
                    // Every other dominator of b also dominates its idom.
                    assert!(e == got || e == 0 || !reach(e)[got], "{b}: {e} not over {got}");
                }
            }
        }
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


    /// The second of two equal computations reads the first; one after an
    /// operand changed does not.
    #[test]
    fn repeated_computations_are_numbered() {
        let ops = vec![
            IrOp::FMul(3, 1, 2),
            IrOp::FMul(4, 1, 2),
            IrOp::Copy(1, 5),
            IrOp::FMul(6, 1, 2),
            IrOp::FAdd(7, 3, 4),
            IrOp::FAdd(8, 7, 6),
            IrOp::Ret(Some(8)),
        ];
        let out = number_values(&ops);
        assert_eq!(out[1], IrOp::Copy(4, 3));
        assert_eq!(out[3], IrOp::FMul(6, 1, 2));
    }

    /// Two loops' loads of one constant, met before them, are one
    /// register; another constant, a computation, a constant written
    /// twice and two loads one loop reads keep theirs.
    #[test]
    fn constants_two_loops_took_out_are_one() {
        let k = 0.875f32.to_bits() as i64;
        let ops = vec![
            IrOp::LoadImm(1, k),
            IrOp::LoadImm(2, k),
            IrOp::LoadImm(3, 5),
            IrOp::LoadImm(4, 5),
            IrOp::LoadImm(4, 6),
            IrOp::LoadImm(9, 1),
            IrOp::LoadImm(10, 1),
            IrOp::FMul(5, 1, 1),
            IrOp::FMul(6, 1, 1),
            IrOp::HardwareLoop { count: 4, end_label: 1 },
            IrOp::FMul(7, 7, 1),
            IrOp::Add(11, 11, 9),
            IrOp::Add(11, 11, 10),
            IrOp::Label(1),
            IrOp::HardwareLoop { count: 4, end_label: 2 },
            IrOp::FMul(7, 7, 2),
            IrOp::Label(2),
            IrOp::FAdd(8, 5, 6),
            IrOp::FAdd(8, 8, 3),
            IrOp::FAdd(8, 8, 4),
            IrOp::Ret(Some(8)),
        ];
        let out = number_constants(&ops);
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::LoadImm(_, v) if *v == k)).count(), 1, "{out:?}");
        assert!(out.contains(&IrOp::FMul(7, 7, 1)) && !out.contains(&IrOp::FMul(7, 7, 2)), "{out:?}");
        assert!(out.contains(&IrOp::LoadImm(4, 5)) && out.contains(&IrOp::FMul(6, 1, 1)), "{out:?}");
        // Both read in one loop: kept apart.
        assert!(out.contains(&IrOp::LoadImm(10, 1)) && out.contains(&IrOp::Add(11, 11, 10)), "{out:?}");
    }

    #[test]
    fn a_packed_pair_is_a_deposit() {
        let ops = vec![
            IrOp::LoadImm(1, 0xFFFF),
            IrOp::LoadImm(2, 16),
            IrOp::BitAnd(3, 10, 1),
            IrOp::BitAnd(4, 11, 1),
            IrOp::Shl(5, 4, 2),
            IrOp::BitOr(6, 3, 5),
            IrOp::Ret(Some(6)),
        ];
        let out = remove_dead(&fold_bitfields(&ops));
        assert!(
            out.contains(&IrOp::BitFieldDeposit { dst: 6, base: 3, src: 11, pos: 16, len: 16 }),
            "{out:?}"
        );
    }

    /// Two copies of each other, as a read before any write leaves, and
    /// the halves of a 64-bit pair stay as they are.
    #[test]
    fn forwarding_leaves_cycles_and_pairs() {
        let cycle = vec![IrOp::Copy(1, 2), IrOp::Copy(2, 1), IrOp::Ret(Some(2))];
        assert_eq!(forward_copies(&cycle).len(), 2);
        let pair = vec![
            IrOp::LoadImm(1, 5),
            IrOp::LoadImm(7, 6),
            IrOp::Copy(3, 1),
            IrOp::Copy(4, 7),
            IrOp::Store64(3, 9, 0),
            IrOp::Ret(None),
        ];
        assert_eq!(forward_copies(&pair), pair);
    }

    /// `c = d` late in a loop, read early in the next pass: there `c` is
    /// the last pass's `d`, not this one's (pr53465).
    #[test]
    fn a_copy_read_before_its_write_keeps_its_register() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Label(0),
            IrOp::Load(2, 9, 0),
            IrOp::Cmp(2, 3),
            IrOp::BranchCond(Cond::Gt, 1),
            IrOp::Ret(Some(1)),
            IrOp::Label(1),
            IrOp::Copy(3, 2),
            IrOp::Branch(0),
        ];
        let out = forward_copies(&ops);
        assert!(out.contains(&IrOp::Cmp(2, 3)), "{out:?}");
        assert!(out.contains(&IrOp::Copy(3, 2)), "{out:?}");
    }

    /// A read before the one write with no loop back to it reads nothing
    /// defined (an uninitialized struct's word): the copy is forwarded as
    /// before (cases/core bf_081d6bcd).
    #[test]
    fn a_read_before_any_write_does_not_hold_the_copy() {
        let ops = vec![
            IrOp::Copy(4, 3),
            IrOp::StoreGlobal(4, "g".into()),
            IrOp::Load(2, 9, 0),
            IrOp::Copy(3, 2),
            IrOp::Cmp(2, 1),
            IrOp::BranchCond(Cond::Ne, 0),
            IrOp::Label(0),
            IrOp::Copy(5, 3),
            IrOp::Ret(Some(5)),
        ];
        let out = forward_copies(&ops);
        assert!(!out.contains(&IrOp::Copy(5, 3)), "{out:?}");
    }

    /// A loop counter copied in the outer loop and read across the inner
    /// one, where the counter is not written: the copy's reads take the
    /// counter itself (cctest_branch_logic).
    #[test]
    fn a_copy_of_a_counter_not_written_meanwhile_is_the_counter() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::LoadImm(6, 1),
            IrOp::Label(0),
            IrOp::Copy(2, 1),
            IrOp::Label(1),
            IrOp::StoreGlobal(2, "g".into()),
            IrOp::Load(5, 9, 0),
            IrOp::Cmp(5, 6),
            IrOp::BranchCond(Cond::Ne, 1),
            IrOp::Add(1, 1, 6),
            IrOp::Cmp(1, 5),
            IrOp::BranchCond(Cond::Lt, 0),
            IrOp::Ret(Some(1)),
        ];
        let out = forward_copies(&ops);
        assert!(!out.contains(&IrOp::Copy(2, 1)), "{out:?}");
        assert!(out.contains(&IrOp::StoreGlobal(1, "g".into())), "{out:?}");
    }

    /// The source dead after the copy's read, written again before it is
    /// read: the copy alone carries the value across the call, and stays
    /// (cctest_abi_93bcd4dd).
    #[test]
    fn a_copy_read_where_its_source_is_dead_stays() {
        let ops = vec![
            IrOp::LoadImm(1, 5),
            IrOp::LoadImm(7, 31),
            IrOp::Copy(2, 1),
            IrOp::Call(3, "f".into(), vec![]),
            IrOp::Mul(4, 2, 7),
            IrOp::Add(8, 4, 3),
            IrOp::Copy(1, 8),
            IrOp::Ret(Some(1)),
        ];
        assert!(forward_copies(&ops).contains(&IrOp::Mul(4, 2, 7)));
    }

    /// The source written on one path between the copy and a read: the
    /// copy keeps the old value there, and stays.
    #[test]
    fn a_copy_whose_source_changes_on_a_path_stays() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::LoadImm(6, 1),
            IrOp::Label(0),
            IrOp::Copy(2, 1),
            IrOp::Load(5, 9, 0),
            IrOp::Cmp(5, 6),
            IrOp::BranchCond(Cond::Ne, 1),
            IrOp::Add(1, 1, 6),
            IrOp::Label(1),
            IrOp::StoreGlobal(2, "g".into()),
            IrOp::Cmp(1, 5),
            IrOp::BranchCond(Cond::Lt, 0),
            IrOp::Ret(Some(1)),
        ];
        let out = forward_copies(&ops);
        assert!(out.contains(&IrOp::Copy(2, 1)), "{out:?}");
        assert!(out.contains(&IrOp::StoreGlobal(2, "g".into())), "{out:?}");
    }

    /// A copy of the copy read after the source's next write: the first
    /// copy is read only before it, but the second, forwarded to it, is
    /// read after, so neither takes the source.
    #[test]
    fn a_copy_of_a_copy_read_after_the_source_changes_stays() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::LoadImm(6, 1),
            IrOp::Label(0),
            IrOp::Copy(2, 1),
            IrOp::Copy(3, 2),
            IrOp::Add(1, 1, 6),
            IrOp::StoreGlobal(3, "g".into()),
            IrOp::Cmp(1, 6),
            IrOp::BranchCond(Cond::Lt, 0),
            IrOp::Ret(Some(1)),
        ];
        let out = forward_copies(&ops);
        assert!(!out.contains(&IrOp::StoreGlobal(1, "g".into())), "{out:?}");
    }

    /// A load's offset counts bytes: `p[0]` and `p[1]` of an int walk,
    /// stepped by two, are the next word each time.
    #[test]
    fn a_walk_reads_offsets_in_bytes() {
        let ops = vec![
            IrOp::LoadImm(13, 8),
            IrOp::HardwareLoop { count: 4, end_label: 9 },
            IrOp::Load(10, 1, 0),
            IrOp::Load(11, 1, 4),
            IrOp::Add(12, 10, 11),
            IrOp::StoreGlobal(12, "g".into()),
            IrOp::Add(14, 1, 13),
            IrOp::Copy(1, 14),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let out = dag_walks(&ops);
        let loads: Vec<_> = out
            .iter()
            .filter_map(|op| match op {
                IrOp::Dag(crate::ir::DagOp::Load { m, off, .. }) => Some((*m, *off)),
                _ => None,
            })
            .collect();
        assert_eq!(loads, vec![(Some(6), 0), (Some(6), 0)], "{out:?}");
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

    /// `x = c ? y ^ k : y`: the XOR itself under the condition, onto the
    /// copy of `y`; the same for a subtract from `x` itself.
    #[test]
    fn a_selected_operation_is_computed_under_the_condition() {
        let ops = vec![
            IrOp::Lshr(11, 10, 12),
            IrOp::BitXor(14, 11, 13),
            IrOp::BitAnd(16, 10, 15),
            IrOp::Copy(9, 11),
            IrOp::Test(16),
            IrOp::CondMove(9, 14, Cond::Ne),
            IrOp::Ret(Some(9)),
        ];
        assert_eq!(
            select_computes(&ops),
            vec![
                IrOp::Lshr(11, 10, 12),
                IrOp::BitAnd(16, 10, 15),
                IrOp::Copy(9, 11),
                IrOp::Test(16),
                IrOp::CondArith { dst: 9, a: 9, b: 13, cond: Cond::Ne, op: CondOp::Xor },
                IrOp::Ret(Some(9)),
            ]
        );
        // The destination a copy of a copy of the operand.
        let chain = vec![
            IrOp::Lshr(11, 10, 12),
            IrOp::BitXor(14, 11, 13),
            IrOp::Copy(17, 11),
            IrOp::BitAnd(16, 10, 15),
            IrOp::Copy(9, 17),
            IrOp::Test(16),
            IrOp::CondMove(9, 14, Cond::Ne),
            IrOp::Ret(Some(9)),
        ];
        let out = select_computes(&chain);
        assert!(out.contains(&IrOp::CondArith { dst: 9, a: 9, b: 13, cond: Cond::Ne, op: CondOp::Xor }), "{out:?}");
        assert!(!out.contains(&IrOp::BitXor(14, 11, 13)), "{out:?}");
        let ops = vec![IrOp::Sub(5, 1, 2), IrOp::Cmp(3, 4), IrOp::CondMove(1, 5, Cond::Lt), IrOp::Ret(Some(1))];
        assert_eq!(
            select_computes(&ops),
            vec![IrOp::Cmp(3, 4), IrOp::CondArith { dst: 1, a: 1, b: 2, cond: Cond::Lt, op: CondOp::Sub }, IrOp::Ret(Some(1))]
        );
    }

    /// What it must leave: a result read again, a subtract from the other
    /// operand, an operand or the value set between, flags read after the
    /// move, and a move onto something else.
    #[test]
    fn a_selected_operation_stays_where_it_must() {
        let same = |ops: Vec<IrOp>| assert_eq!(select_computes(&ops), ops);
        same(vec![IrOp::BitXor(5, 1, 2), IrOp::Cmp(3, 4), IrOp::CondMove(1, 5, Cond::Lt), IrOp::Ret(Some(5))]);
        same(vec![IrOp::Sub(5, 2, 1), IrOp::Cmp(3, 4), IrOp::CondMove(1, 5, Cond::Lt), IrOp::Ret(Some(1))]);
        same(vec![
            IrOp::BitXor(5, 1, 2),
            IrOp::LoadImm(2, 7),
            IrOp::Cmp(3, 4),
            IrOp::CondMove(1, 5, Cond::Lt),
            IrOp::Store(2, 0, 0),
            IrOp::Ret(Some(1)),
        ]);
        same(vec![
            IrOp::BitXor(5, 1, 2),
            IrOp::Add(1, 1, 2),
            IrOp::Cmp(3, 4),
            IrOp::CondMove(1, 5, Cond::Lt),
            IrOp::Ret(Some(1)),
        ]);
        same(vec![
            IrOp::BitXor(5, 1, 2),
            IrOp::Cmp(3, 4),
            IrOp::CondMove(1, 5, Cond::Lt),
            IrOp::CondMove(6, 2, Cond::Lt),
            IrOp::Ret(Some(1)),
        ]);
        same(vec![IrOp::BitXor(5, 1, 2), IrOp::Cmp(3, 4), IrOp::CondMove(6, 5, Cond::Lt), IrOp::Ret(Some(6))]);
        // The operand set between the operation and the copy the
        // destination came through, either way round.
        same(vec![
            IrOp::BitXor(5, 1, 2),
            IrOp::LoadImm(1, 3),
            IrOp::Copy(7, 1),
            IrOp::Copy(6, 7),
            IrOp::Cmp(3, 4),
            IrOp::CondMove(6, 5, Cond::Lt),
            IrOp::Ret(Some(6)),
        ]);
        let before = vec![
            IrOp::Copy(7, 1),
            IrOp::LoadImm(1, 3),
            IrOp::BitXor(5, 1, 2),
            IrOp::Copy(6, 7),
            IrOp::Cmp(3, 4),
            IrOp::CondMove(6, 5, Cond::Lt),
            IrOp::Ret(Some(6)),
        ];
        same(before);
        same(vec![
            IrOp::BitXor(5, 1, 2),
            IrOp::Cmp(3, 4),
            IrOp::BranchCond(Cond::Eq, 7),
            IrOp::CondMove(1, 5, Cond::Lt),
            IrOp::Label(7),
            IrOp::Ret(Some(1)),
        ]);
    }

    /// A loop of three passes inside a loop is its body three times: a
    /// value made anew each pass under a name of its own until the last,
    /// one carried from pass to pass read under the name the pass before
    /// gave it, and one read and written in place copied back to its name
    /// for the last pass.
    #[test]
    fn a_short_inner_loop_is_unrolled() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::LoadImm(5, 9),
            IrOp::HardwareLoopReg { count: 2, end_label: 8 },
            IrOp::HardwareLoop { count: 3, end_label: 7 },
            IrOp::Add(3, 1, 4),
            IrOp::CondArith { dst: 5, a: 5, b: 3, cond: Cond::Ne, op: CondOp::Add },
            IrOp::Copy(1, 3),
            IrOp::Label(7),
            IrOp::Store(1, 6, 0),
            IrOp::Label(8),
            IrOp::Ret(Some(5)),
        ];
        let add = |d, a| IrOp::Add(d, a, 4);
        let cond = |d, b| IrOp::CondArith { dst: d, a: d, b, cond: Cond::Ne, op: CondOp::Add };
        assert_eq!(
            unroll_inner_loops(&ops),
            vec![
                IrOp::LoadImm(1, 0),
                IrOp::LoadImm(5, 9),
                IrOp::HardwareLoopReg { count: 2, end_label: 8 },
                add(7, 1),
                cond(5, 7),
                IrOp::Copy(8, 7),
                add(9, 8),
                cond(5, 9),
                IrOp::Copy(10, 9),
                add(3, 10),
                cond(5, 3),
                IrOp::Copy(1, 3),
                IrOp::Label(7),
                IrOp::Store(1, 6, 0),
                IrOp::Label(8),
                IrOp::Ret(Some(5)),
            ]
        );
        let renamed = vec![
            IrOp::HardwareLoopReg { count: 2, end_label: 8 },
            IrOp::HardwareLoop { count: 2, end_label: 7 },
            IrOp::Copy(3, 1),
            IrOp::CondMove(3, 4, Cond::Ne),
            IrOp::Copy(1, 3),
            IrOp::Label(7),
            IrOp::Label(8),
            IrOp::Ret(Some(3)),
        ];
        assert_eq!(
            unroll_inner_loops(&renamed),
            vec![
                IrOp::HardwareLoopReg { count: 2, end_label: 8 },
                IrOp::Copy(5, 1),
                IrOp::CondMove(5, 4, Cond::Ne),
                IrOp::Copy(6, 5),
                IrOp::Copy(3, 6),
                IrOp::CondMove(3, 4, Cond::Ne),
                IrOp::Copy(1, 3),
                IrOp::Label(7),
                IrOp::Label(8),
                IrOp::Ret(Some(3)),
            ]
        );
    }

    /// A value written in place before the pass makes it anew comes back
    /// to its own name for the last pass.
    #[test]
    fn an_unrolled_value_written_in_place_returns_to_its_name() {
        let ops = vec![
            IrOp::HardwareLoopReg { count: 2, end_label: 8 },
            IrOp::HardwareLoop { count: 2, end_label: 7 },
            IrOp::CondMove(3, 4, Cond::Ne),
            IrOp::Store(3, 6, 0),
            IrOp::LoadImm(3, 5),
            IrOp::Label(7),
            IrOp::Label(8),
            IrOp::Ret(Some(3)),
        ];
        assert_eq!(
            unroll_inner_loops(&ops),
            vec![
                IrOp::HardwareLoopReg { count: 2, end_label: 8 },
                IrOp::CondMove(3, 4, Cond::Ne),
                IrOp::Store(3, 6, 0),
                IrOp::LoadImm(7, 5),
                IrOp::Copy(3, 7),
                IrOp::CondMove(3, 4, Cond::Ne),
                IrOp::Store(3, 6, 0),
                IrOp::LoadImm(3, 5),
                IrOp::Label(7),
                IrOp::Label(8),
                IrOp::Ret(Some(3)),
            ]
        );
    }

    /// The halves of a 64-bit pair, written a word at a time, keep their
    /// names in every copy; a 32-bit value numbered next to another does
    /// not.
    #[test]
    fn an_unrolled_pair_keeps_its_names() {
        let ops = vec![
            IrOp::HardwareLoopReg { count: 2, end_label: 8 },
            IrOp::HardwareLoop { count: 2, end_label: 7 },
            IrOp::LoadImm(4, 3),
            IrOp::LoadImm(5, 1),
            IrOp::LoadImm(10, 2),
            IrOp::Add(11, 10, 9),
            IrOp::Store(11, 12, 0),
            IrOp::Label(7),
            IrOp::Store64(4, 12, 0),
            IrOp::Label(8),
            IrOp::Ret(None),
        ];
        let out = unroll_inner_loops(&ops);
        let count = |op: IrOp| out.iter().filter(|o| **o == op).count();
        assert_eq!(count(IrOp::LoadImm(4, 3)), 2);
        assert_eq!(count(IrOp::LoadImm(5, 1)), 2);
        assert_eq!(count(IrOp::LoadImm(10, 2)), 1);
        assert_eq!(count(IrOp::Add(11, 10, 9)), 1);
        assert_eq!(out.iter().filter(|o| matches!(o, IrOp::Store(_, 12, 0))).count(), 2);
    }

    /// What stays a loop: one not inside another, one whose copies would
    /// be too many, a count the loop takes from a register, a body with a
    /// branch in it, an end something jumps to, a body with a call, a
    /// division or a 64-bit operation, and one in a SIMD region.
    #[test]
    fn a_loop_stays_a_loop_where_it_must() {
        let same = |ops: Vec<IrOp>| assert_eq!(unroll_inner_loops(&ops), ops);
        same(vec![IrOp::HardwareLoop { count: 3, end_label: 7 }, IrOp::Add(1, 1, 2), IrOp::Label(7), IrOp::Ret(Some(1))]);
        let nested = |count: i64, body: Vec<IrOp>| {
            let mut ops = vec![IrOp::HardwareLoopReg { count: 2, end_label: 8 }, IrOp::HardwareLoop { count, end_label: 7 }];
            ops.extend(body);
            ops.extend([IrOp::Label(7), IrOp::Label(8), IrOp::Ret(Some(1))]);
            ops
        };
        same(nested(UNROLLED_OPS as i64 + 1, vec![IrOp::Add(1, 1, 2)]));
        same(nested(5, (0..UNROLLED_OPS / 4).map(|_| IrOp::Add(1, 1, 2)).collect()));
        same(nested(
            3,
            vec![IrOp::Cmp(1, 2), IrOp::BranchCond(Cond::Eq, 9), IrOp::Add(1, 1, 2), IrOp::Label(9), IrOp::Add(1, 1, 2)],
        ));
        same(nested(3, vec![IrOp::Cmp(1, 2), IrOp::BranchCond(Cond::Eq, 7), IrOp::Add(1, 1, 2)]));
        same(vec![
            IrOp::HardwareLoopReg { count: 2, end_label: 8 },
            IrOp::HardwareLoopReg { count: 3, end_label: 7 },
            IrOp::Add(1, 1, 2),
            IrOp::Label(7),
            IrOp::Label(8),
            IrOp::Ret(Some(1)),
        ]);
        same(nested(3, vec![IrOp::Call(1, "f".to_string(), vec![2])]));
        same(nested(3, vec![IrOp::Div(1, 1, 2)]));
        same(nested(3, vec![IrOp::Add64(4, 4, 6)]));
        same(nested(3, vec![IrOp::Dag(DagOp::Store { src: 1, i: 8, m: Some(14), off: 0 })]));
        let walk = nested(3, vec![IrOp::Dag(DagOp::Store { src: 1, i: 0, m: Some(6), off: 0 })]);
        assert_ne!(unroll_inner_loops(&walk), walk);
        let mut paired = nested(3, vec![IrOp::Add(1, 1, 2)]);
        paired.insert(0, IrOp::Simd(true));
        same(paired.clone());
        paired.insert(1, IrOp::Simd(false));
        assert_ne!(unroll_inner_loops(&paired), paired);
        assert_ne!(unroll_inner_loops(&nested(3, vec![IrOp::Add(1, 1, 2)])), nested(3, vec![IrOp::Add(1, 1, 2)]));
        crate::switches::with_off("unroll_inner", || same(nested(3, vec![IrOp::Add(1, 1, 2)])));
    }

    /// A 64-bit product of values the loop does not change goes before
    /// the loop, with the difference it multiplies.  A sum on its own, a
    /// move or two, stays in the loop, and so does a word operation on a
    /// narrowing that stays, and a product of a 64-bit constant the loop
    /// loads, which would hold the constant's pair through the loop.
    /// SELCC_NO=wide_hoist leaves the product in it too.
    #[test]
    fn a_wide_invariant_leaves_the_loop() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Label(3),
            IrOp::Copy(6, 1),
            IrOp::LoadImm(4, 9),
            IrOp::Cmp(6, 4),
            IrOp::BranchCond(Cond::Ge, 5),
            IrOp::Sub64(24, 10, 14),
            IrOp::Mul64(20, 12, 24),
            IrOp::Add64(26, 20, 12),
            IrOp::WriteGlobal64(26, "g".into()),
            IrOp::LoadImm64(22, 0x1234_5678_9),
            IrOp::Mul64(28, 12, 22),
            IrOp::WriteGlobal64(28, "k".into()),
            IrOp::LongLongToInt(30, 10),
            IrOp::BitAnd(31, 30, 4),
            IrOp::StoreGlobal(31, "w".into()),
            IrOp::LoadImm(2, 1),
            IrOp::Add(8, 1, 2),
            IrOp::Copy(1, 8),
            IrOp::Branch(3),
            IrOp::Label(5),
            IrOp::Ret(None),
        ];
        let out = hoist_invariants(&ops);
        let top = out.iter().position(|op| *op == IrOp::Label(3)).unwrap();
        let at = |p: &dyn Fn(&IrOp) -> bool| out.iter().position(p).unwrap();
        assert!(at(&|op| matches!(op, IrOp::Mul64(20, 12, 24))) < top, "{out:?}");
        assert!(at(&|op| matches!(op, IrOp::Sub64(24, 10, 14))) < top, "{out:?}");
        assert!(at(&|op| matches!(op, IrOp::Add64(26, 20, 12))) > top, "{out:?}");
        assert!(at(&|op| matches!(op, IrOp::Mul64(28, 12, 22))) > top, "{out:?}");
        assert!(at(&|op| matches!(op, IrOp::BitAnd(31, 30, 4))) > top, "{out:?}");
        let off = crate::switches::with_off("wide_hoist", || hoist_invariants(&ops));
        let top = off.iter().position(|op| *op == IrOp::Label(3)).unwrap();
        assert!(off[top..].iter().any(|op| matches!(op, IrOp::Mul64(20, 12, 24))), "{off:?}");
    }

    /// `(_Bool)x ? a : b`: the 0 and the 1 made on each side of the test
    /// of x are tested again where the sides join.  Each side now goes
    /// where its constant leads, the join's test is gone, and the branch
    /// over a jump that is left is the jump under the opposite condition.
    /// A load at `base + (x << 2)` in a hardware loop, `base` fixed for
    /// the loop: the base goes in an I register before it, x in an M
    /// register each pass, and the load is `DM(Mm, Ii)`; the shift and the
    /// add go.
    #[test]
    fn a_gather_off_a_fixed_base_is_pre_modified() {
        let ops = vec![
            IrOp::LoadGlobal(10, "tab".into()),
            IrOp::LoadGlobal(14, "idx".into()),
            IrOp::LoadGlobal(18, "out".into()),
            IrOp::LoadImm(2, 2),
            IrOp::LoadImm(20, 8),
            IrOp::HardwareLoopReg { count: 20, end_label: 1 },
            IrOp::Load(12, 14, 0),
            IrOp::Shl(15, 12, 2),
            IrOp::Add(16, 10, 15),
            IrOp::Load(17, 16, 0),
            IrOp::Store(17, 18, 0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];
        let out = dag_gathers(&ops);
        let top = out.iter().position(|op| matches!(op, IrOp::HardwareLoopReg { .. })).unwrap();
        let init = out[..top].iter().find_map(|op| match op {
            IrOp::Dag(DagOp::Init { i, addr: 10, circ: None }) => Some(*i),
            _ => None,
        });
        let i = init.unwrap_or_else(|| panic!("no Init of the base before the loop: {out:?}"));
        let m = out[top..].iter().find_map(|op| match op {
            IrOp::Dag(DagOp::SetM { m, value: 12 }) => Some(*m),
            _ => None,
        });
        let m = m.unwrap_or_else(|| panic!("no SetM of the index: {out:?}"));
        assert_eq!((i >= 8), (m >= 8), "I and M on one DAG: {out:?}");
        assert!(out.iter().any(|op| *op == IrOp::Dag(DagOp::LoadAt { dst: 17, i, m })), "{out:?}");
        assert!(!out.iter().any(|op| matches!(op, IrOp::Shl(..) | IrOp::Add(..))), "{out:?}");
    }

    #[test]
    fn a_join_that_tests_a_constant_is_branched_past() {
        let ops = vec![
            IrOp::Test(1),
            IrOp::BranchCond(Cond::Ne, 5),
            IrOp::LoadImm(2, 0),
            IrOp::Branch(6),
            IrOp::Label(5),
            IrOp::LoadImm(2, 1),
            IrOp::Label(6),
            IrOp::Test(2),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::Copy(9, 7),
            IrOp::Branch(4),
            IrOp::Label(3),
            IrOp::Copy(9, 8),
            IrOp::Label(4),
            IrOp::Ret(Some(9)),
        ];
        let out = thread_constant_tests(&ops);
        assert!(!out.contains(&IrOp::Test(2)), "{out:?}");
        assert_eq!(out.iter().filter(|op| matches!(op, IrOp::BranchCond(..))).count(), 1, "{out:?}");
        assert!(out.contains(&IrOp::BranchCond(Cond::Eq, 3)), "{out:?}");
        // A label nothing goes to between the branch and the jump.
        let mut stray = ops.clone();
        stray.insert(2, IrOp::Label(30));
        let out = thread_constant_tests(&stray);
        assert!(out.contains(&IrOp::BranchCond(Cond::Eq, 3)) && !out.contains(&IrOp::Branch(3)), "{out:?}");
    }

    /// Not where the join's flags are read after its branch, where a side
    /// sets the value in a block before the one it leaves, nor where the
    /// value is read after the test too.
    #[test]
    fn a_join_whose_flags_are_read_after_stays() {
        let read_after = vec![
            IrOp::Test(1),
            IrOp::BranchCond(Cond::Ne, 5),
            IrOp::LoadImm(2, 0),
            IrOp::Branch(6),
            IrOp::Label(5),
            IrOp::LoadImm(2, 1),
            IrOp::Label(6),
            IrOp::Test(2),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::CondMove(9, 7, Cond::Ne),
            IrOp::Label(3),
            IrOp::Ret(Some(9)),
        ];
        assert_eq!(thread_constant_tests(&read_after), read_after);
        let earlier = vec![
            IrOp::LoadImm(2, 1),
            IrOp::Label(10),
            IrOp::Test(1),
            IrOp::BranchCond(Cond::Ne, 6),
            IrOp::Copy(9, 7),
            IrOp::Label(6),
            IrOp::Test(2),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::Copy(9, 8),
            IrOp::Label(3),
            IrOp::Ret(Some(9)),
        ];
        assert_eq!(thread_constant_tests(&earlier), earlier);
        let kept = vec![
            IrOp::Test(1),
            IrOp::BranchCond(Cond::Ne, 5),
            IrOp::LoadImm(2, 0),
            IrOp::Branch(6),
            IrOp::Label(5),
            IrOp::LoadImm(2, 1),
            IrOp::Label(6),
            IrOp::Test(2),
            IrOp::BranchCond(Cond::Eq, 3),
            IrOp::Copy(9, 7),
            IrOp::Label(3),
            IrOp::Add(9, 9, 2),
            IrOp::Ret(Some(9)),
        ];
        assert_eq!(thread_constant_tests(&kept), kept);
    }
}
