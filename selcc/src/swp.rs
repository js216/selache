// SPDX-License-Identifier: GPL-3.0
// swp.rs --- Modulo scheduling of hardware loop bodies
// Copyright (c) 2026 Jakob Kastelic

//! A hardware loop whose body is one chain of load, multiply, add runs no
//! faster than that chain, one iteration after another.  `pipeline`
//! overlaps them: iteration i+1's loads start while iteration i multiplies
//! (modulo scheduling).  Every `ii` cycles a new iteration starts; an
//! operation scheduled at cycle t runs in stage t / ii.  The loop becomes
//! a prologue that fills the pipeline, a kernel of `ii` cycles run n - s + 1
//! times with every stage busy, and an epilogue that drains it.  A loop
//! that runs fewer than s times keeps the body as it was, behind a test.
//!
//! One cycle holds what one instruction can: a DM and a PM data move, a
//! multiply and an ALU operation (Programming Reference, Type 1 and
//! Multi-Function Instruction Computations).  `pack` merges them after
//! allocation.  A value is read before the next iteration writes it again,
//! so the same register serves every iteration: no value may live longer
//! than `ii` cycles.

use std::collections::{HashMap, HashSet};

use crate::ir::{DagOp, IrOp, Label, VReg};
use crate::ir_opt::{dest_vregs, fresh_vreg, source_vregs};
use crate::loops::{each_hardware_loop, is_pure, label_positions};

/// The value `v` holds wherever it is read, worked out of constants by
/// copies, adds and subtracts, each the only definition of its vreg.
pub(crate) fn known(ops: &[IrOp], defs: &HashMap<VReg, usize>, v: VReg, depth: usize) -> Option<i64> {
    if depth > 8 || defs.get(&v) != Some(&1) {
        return None;
    }
    match *ops.iter().find(|op| dest_vregs(op).contains(&v))? {
        IrOp::LoadImm(_, c) => Some(c),
        IrOp::Copy(_, s) => known(ops, defs, s, depth + 1),
        IrOp::Add(_, a, b) => known(ops, defs, a, depth + 1)?.checked_add(known(ops, defs, b, depth + 1)?),
        IrOp::Sub(_, a, b) => known(ops, defs, a, depth + 1)?.checked_sub(known(ops, defs, b, depth + 1)?),
        _ => None,
    }
}

/// Modulo-schedule the hardware loops of `ops` where that shortens them.
/// `restrict` holds the incoming values of the function's `restrict`
/// pointer parameters (LowerResult::restrict).
pub fn pipeline(ops: &[IrOp], restrict: &[VReg]) -> Vec<IrOp> {
    // SELCC_NO=restrict_alias: restrict tells nothing apart.
    let restrict = if crate::switches::off("restrict_alias") { &[] } else { restrict };
    each_hardware_loop(ops, &mut |ops, h, e, end| pipeline_loop(ops, h, e, end, restrict))
}

/// What a value is made of, as far as telling pointers apart goes: the
/// function's incoming values (parameters) it is worked out of, and
/// whether anything else went into it -- a load, a call -- which could
/// hold any pointer.
#[derive(Default)]
pub(crate) struct Roots {
    pub(crate) incoming: HashSet<VReg>,
    pub(crate) unknown: bool,
}

pub(crate) fn roots_of(v: VReg, defs: &HashMap<VReg, Vec<usize>>, ops: &[IrOp], seen: &mut HashSet<VReg>, out: &mut Roots) {
    if !seen.insert(v) {
        return;
    }
    let Some(at) = defs.get(&v) else {
        out.incoming.insert(v);
        return;
    };
    for &k in at {
        match &ops[k] {
            IrOp::LoadStackArg(..) => {
                out.incoming.insert(v);
            }
            op if is_pure(op) => {
                for s in source_vregs(op) {
                    roots_of(s, defs, ops, seen, out);
                }
            }
            _ => out.unknown = true,
        }
    }
}

/// Whether the accesses of two DAG walks, made of `a` and `b`, may touch
/// the same word: not where one walk is based on a `restrict` parameter
/// the other is not based on (C99 6.7.3.1: an object modified through a
/// restrict pointer is accessed through no other).  A walk made of an
/// unknown value may be based on anything.
fn may_alias(a: &Roots, b: &Roots, restrict: &[VReg]) -> bool {
    let apart = |x: &Roots, y: &Roots| !y.unknown && restrict.iter().any(|p| x.incoming.contains(p) && !y.incoming.contains(p));
    !(apart(a, b) || apart(b, a))
}

const DM: usize = 0;
const PM: usize = 1;
const MUL: usize = 2;
const ALU: usize = 3;

/// The slots of an instruction an operation takes.
fn slots(op: &IrOp) -> Option<Vec<usize>> {
    Some(match op {
        IrOp::Dag(DagOp::Load { i, m: Some(_), .. }) => {
            vec![if *i >= 8 { PM } else { DM }]
        }
        // pack puts a store beside no load: one bus's write and the
        // other's read could be of one word.
        IrOp::Dag(DagOp::Store { m: Some(_), .. }) => vec![DM, PM],
        // Moves at an offset and MODIFY take the whole data-move part.
        IrOp::Dag(DagOp::Load { .. } | DagOp::Store { .. } | DagOp::Modify { .. }) => vec![DM, PM],
        IrOp::FMul(..) => vec![MUL],
        IrOp::FAdd(..) | IrOp::FSub(..) => vec![ALU],
        IrOp::Copy(..) => vec![],
        IrOp::LoadImm(..) => vec![DM, PM, MUL, ALU],
        op if is_pure(op) => vec![MUL, ALU],
        _ => return None,
    })
}

/// A float result or a product a compute reads the instruction after it
/// was made costs a stall (Programming Reference, table 4-36; for a
/// fixed-point product the board, as selsim has it).  A load costs none,
/// but is placed a cycle further ahead of its reader all the same: it
/// then shares an instruction with an older iteration's arithmetic, and
/// requests to L2, whose data take some twenty cycles, overlap more
/// (selsim, board-timed).  A loop of few iterations pays for the extra
/// stage.  Without `ahead` a load is a cycle from its reader, as it
/// really is: where the cycle ahead makes a loaded value outlive `ii`.
fn latency(from: &IrOp, to: &IrOp, ahead: bool) -> i64 {
    let to_compute = !matches!(to, IrOp::Dag(_) | IrOp::Copy(..));
    let slow = (ahead && matches!(from, IrOp::Dag(DagOp::Load { .. })))
        || matches!(
            from,
            IrOp::Mul(..)
                | IrOp::FMul(..)
                | IrOp::FAdd(..)
                | IrOp::FSub(..)
                | IrOp::FNeg(..)
                | IrOp::Falu2(..)
                | IrOp::IntToFloat(..)
                | IrOp::FloatToInt(..)
        );
    if matches!(from, IrOp::Copy(..)) {
        0
    } else if slow && to_compute {
        2
    } else {
        1
    }
}

#[derive(Clone, Copy, Debug)]
struct Edge {
    from: usize,
    to: usize,
    lat: i64,
    dist: i64,
}

/// Fold the copies a loop-carried value goes through: `t = s; u = t + x;
/// s = u` becomes `s = s + x`, one definition of `s` a turn.
fn fold_copies(body: &mut Vec<IrOp>, outside: &HashSet<VReg>) {
    loop {
        let mut changed = false;
        // A copy read only in the body, of a value not written between the
        // copy and those reads: read the value instead.
        for k in 0..body.len() {
            let IrOp::Copy(a, b) = body[k] else { continue };
            if outside.contains(&a) || body.iter().filter(|op| dest_vregs(op).contains(&a)).count() != 1 {
                continue;
            }
            let uses: Vec<usize> = (0..body.len()).filter(|&j| source_vregs(&body[j]).contains(&a)).collect();
            if uses.iter().any(|&u| u < k || (k + 1..u).any(|j| dest_vregs(&body[j]).contains(&b))) {
                continue;
            }
            for &u in &uses {
                body[u] = crate::ir::map_vregs(&body[u], &|v| if v == a { b } else { v });
            }
            body.remove(k);
            changed = true;
            break;
        }
        // `v = x` where x is made just for it: make v directly.
        for k in 0..body.len() {
            let IrOp::Copy(v, x) = body[k] else { continue };
            if outside.contains(&x) {
                continue;
            }
            let Some(d) = (0..k).rev().find(|&j| dest_vregs(&body[j]).contains(&x)) else { continue };
            let reads_x = (0..body.len()).filter(|&j| source_vregs(&body[j]).contains(&x)).count();
            let defs_v = body.iter().filter(|op| dest_vregs(op).contains(&v)).count();
            if reads_x != 1
                || defs_v != 1
                || dest_vregs(&body[d]).len() != 1
                || (d + 1..k).any(|j| source_vregs(&body[j]).contains(&v) || dest_vregs(&body[j]).contains(&v))
            {
                continue;
            }
            body[d] = crate::ir::map_vregs(&body[d], &|r| if r == x && dest_vregs(&body[d]).contains(&r) { v } else { r });
            if !dest_vregs(&body[d]).contains(&v) {
                continue;
            }
            body.remove(k);
            changed = true;
            break;
        }
        if !changed {
            return;
        }
    }
}

struct Schedule {
    ii: i64,
    t: Vec<i64>,
}

/// The dependences of `body`, `alias(a, b)` whether two of its memory
/// accesses may touch the same word, `ahead` as for `latency`.
fn edges(body: &[IrOp], alias: &dyn Fn(usize, usize) -> bool, ahead: bool) -> Option<Vec<Edge>> {
    let n = body.len();
    let mut es = Vec::new();
    let mut def: HashMap<VReg, usize> = HashMap::new();
    for (k, op) in body.iter().enumerate() {
        for d in dest_vregs(op) {
            if def.insert(d, k).is_some() {
                return None;
            }
        }
    }
    for (u, op) in body.iter().enumerate() {
        for v in source_vregs(op) {
            let Some(&d) = def.get(&v) else { continue };
            let dist = if d < u { 0 } else { 1 };
            es.push(Edge { from: d, to: u, lat: latency(&body[d], op, ahead), dist });
            // The next definition waits for this read.
            es.push(Edge { from: u, to: d, lat: 0, dist: 1 - dist });
        }
    }
    // Each DAG register's accesses keep their order; so does memory
    // around a store.
    let mut chains: HashMap<u8, Vec<usize>> = HashMap::new();
    for (k, op) in body.iter().enumerate() {
        if let IrOp::Dag(DagOp::Load { i, .. } | DagOp::Store { i, .. } | DagOp::Modify { i, .. }) = op {
            chains.entry(*i).or_default().push(k);
        }
    }
    // A store and another access that may touch its word keep their
    // order, within an iteration and from one to the next.
    let access = |k: usize| matches!(body[k], IrOp::Dag(DagOp::Load { .. } | DagOp::Store { .. }));
    let store = |k: usize| matches!(body[k], IrOp::Dag(DagOp::Store { .. }));
    for a in (0..n).filter(|&k| access(k)) {
        for b in (a + 1..n).filter(|&k| access(k)) {
            if (store(a) || store(b)) && alias(a, b) {
                es.push(Edge { from: a, to: b, lat: 1, dist: 0 });
                es.push(Edge { from: b, to: a, lat: 1, dist: 1 });
            }
        }
    }
    for chain in chains.values() {
        for w in chain.windows(2) {
            es.push(Edge { from: w[0], to: w[1], lat: 1, dist: 0 });
        }
        if let (Some(&first), Some(&last)) = (chain.first(), chain.last()) {
            es.push(Edge { from: last, to: first, lat: 1, dist: 1 });
        }
    }
    Some(es)
}

/// About how many cycles one iteration of the body takes run as it is:
/// each operation in order as early as its own dependences and a free
/// slot let it go, a stall where a float result is read at once.  Its
/// chain and its busiest slot each bound it, together more: two integer
/// products and their two sums, each a whole compute, take four cycles
/// after their loads, not the four of either.  A load feeds its reader
/// the next instruction at no cost.  SELCC_NO=alone_schedule: the
/// longer of the chain and the busiest compute slot.
fn cycles_alone(body: &[IrOp], es: &[Edge], busy: &[i64; 4]) -> Option<i64> {
    if crate::switches::off("alone_schedule") {
        let mut t = vec![0i64; body.len()];
        for _ in 0..body.len() {
            for e in es.iter().filter(|e| e.dist == 0 && e.from != e.to) {
                let lat = if matches!(body[e.from], IrOp::Dag(DagOp::Load { .. })) { e.lat.min(1) } else { e.lat };
                t[e.to] = t[e.to].max(t[e.from] + lat);
            }
        }
        return Some((t.iter().max().copied().unwrap_or(0) + 1).max(busy[MUL].max(busy[ALU])));
    }
    let res: Vec<Vec<usize>> = body.iter().map(slots).collect::<Option<_>>()?;
    let mut t = vec![0i64; body.len()];
    let mut table: Vec<[bool; 4]> = Vec::new();
    for k in 0..body.len() {
        let mut at = 0;
        for e in es.iter().filter(|e| e.dist == 0 && e.to == k && e.from != k) {
            let lat = if matches!(body[e.from], IrOp::Dag(DagOp::Load { .. })) { e.lat.min(1) } else { e.lat };
            at = at.max(t[e.from] + lat);
        }
        while table.get(at as usize).is_some_and(|row| res[k].iter().any(|&r| row[r])) {
            at += 1;
        }
        if table.len() <= at as usize {
            table.resize(at as usize + 1, [false; 4]);
        }
        for &r in &res[k] {
            table[at as usize][r] = true;
        }
        t[k] = at;
    }
    Some(t.iter().max().copied().unwrap_or(0) + 1)
}

fn schedule(body: &[IrOp], es: &[Edge], ii: i64, late_loads: bool) -> Option<Schedule> {
    let n = body.len();
    let res: Vec<Vec<usize>> = body.iter().map(slots).collect::<Option<_>>()?;
    // Priority: the longest same-iteration path to the end.
    let mut height = vec![0i64; n];
    for _ in 0..n {
        for e in es.iter().filter(|e| e.dist == 0 && e.from != e.to) {
            height[e.from] = height[e.from].max(height[e.to] + e.lat);
        }
    }
    // With `late_loads` the rest first, then each load (and the MODIFYs of
    // its walk) as late as its readers let it be, the later of a walk's
    // first: placed early, a load holds its
    // register from there to its reader, the next iteration's load
    // overwrites it if that is longer than ii, and the registers run out
    // first.
    // A walk's MODIFYs go with its loads: placed among the rest they would
    // leave its loads no room between them.  A walk stored through keeps
    // its place among the rest, with its stores.
    let stored: HashSet<u8> = body
        .iter()
        .filter_map(|op| match op {
            IrOp::Dag(DagOp::Store { i, .. }) => Some(*i),
            _ => None,
        })
        .collect();
    let load = |k: usize| {
        late_loads
            && match body[k] {
                IrOp::Dag(DagOp::Load { .. }) => true,
                IrOp::Dag(DagOp::Modify { i, .. }) => !stored.contains(&i),
                _ => false,
            }
    };
    let mut order: Vec<usize> = (0..n).filter(|&k| !load(k)).collect();
    order.sort_by_key(|&k| (-height[k], k));
    order.extend((0..n).rev().filter(|&k| load(k)));
    let mut t: Vec<Option<i64>> = vec![None; n];
    let mut table = vec![[false; 4]; ii as usize];
    for &k in &order {
        // A load placed late may go before the first cycle the rest took.
        let mut early = if load(k) { i64::MIN / 2 } else { 0 };
        let mut late = i64::MAX;
        for e in es {
            if e.to == k && e.from != k {
                if let Some(tf) = t[e.from] {
                    early = early.max(tf + e.lat - ii * e.dist);
                }
            }
            if e.from == k && e.to != k {
                if let Some(tt) = t[e.to] {
                    late = late.min(tt - e.lat + ii * e.dist);
                }
            }
            if e.from == k && e.to == k && e.lat > ii * e.dist {
                return None;
            }
        }
        let free = |c: &i64| {
            let row = &table[c.rem_euclid(ii) as usize];
            res[k].iter().all(|&r| !row[r])
        };
        // One with no reader placed yet as late as the rest go.
        let late = if load(k) && late == i64::MAX { t.iter().flatten().copied().max().unwrap_or(0) } else { late };
        let slot = if load(k) {
            (early.max(late - ii + 1)..=late).rev().find(free)
        } else {
            (early..=late.min(early + ii - 1)).find(free)
        }?;
        for &r in &res[k] {
            table[slot.rem_euclid(ii) as usize][r] = true;
        }
        t[k] = Some(slot);
    }
    let t: Vec<i64> = t.into_iter().collect::<Option<_>>()?;
    // Every constraint, now that all are placed.
    if es.iter().any(|e| t[e.to] < t[e.from] + e.lat - ii * e.dist) {
        return None;
    }
    let base = *t.iter().min()?;
    Some(Schedule {
        ii,
        t: t.into_iter().map(|x| x - base).collect(),
    })
}

fn pipeline_loop(ops: &[IrOp], h: usize, e: usize, end: Label, restrict: &[VReg]) -> Option<Vec<IrOp>> {
    // A count in a register, or a constant one, in a register or not.
    // SELCC_NO=fixed_counts: a register, tested where the loop runs.
    let fixed = !crate::switches::off("fixed_counts");
    let count = match ops[h] {
        IrOp::HardwareLoopReg { count, .. } if fixed => known(ops, &crate::loops::def_counts(ops), count, 0).ok_or(count).map_or_else(Ok, Err),
        IrOp::HardwareLoopReg { count, .. } => Ok(count),
        IrOp::HardwareLoop { count, .. } if fixed => Err(count),
        _ => return None,
    };
    let (lo, hi) = (h + 1, e);
    if hi <= lo + 2 {
        return None;
    }
    let labels = label_positions(ops);
    if labels.get(&end) != Some(&e) || (lo..hi).any(|k| matches!(ops[k], IrOp::Label(_))) {
        return None;
    }
    let outside: HashSet<VReg> = (0..ops.len())
        .filter(|&k| k < lo || k >= hi)
        .flat_map(|k| source_vregs(&ops[k]))
        .collect();
    let mut body: Vec<IrOp> = ops[lo..hi].to_vec();
    if body.iter().any(|op| slots(op).is_none()) {
        return None;
    }
    fold_copies(&mut body, &outside);
    // Each walk's roots: what its I register was last set to before the
    // loop is made of.
    let mut defs: HashMap<VReg, Vec<usize>> = HashMap::new();
    for (k, op) in ops.iter().enumerate() {
        for d in dest_vregs(op) {
            defs.entry(d).or_default().push(k);
        }
    }
    let walk = |i: u8| -> Roots {
        let mut out = Roots::default();
        match ops[..h].iter().rev().find_map(|op| match op {
            IrOp::Dag(DagOp::Init { i: j, addr, .. }) if *j == i => Some(*addr),
            _ => None,
        }) {
            Some(addr) => roots_of(addr, &defs, ops, &mut HashSet::new(), &mut out),
            None => out.unknown = true,
        }
        out
    };
    let walks: HashMap<u8, Roots> = body
        .iter()
        .filter_map(|op| match op {
            IrOp::Dag(DagOp::Load { i, .. } | DagOp::Store { i, .. }) => Some(*i),
            _ => None,
        })
        .collect::<HashSet<u8>>()
        .into_iter()
        .map(|i| (i, walk(i)))
        .collect();
    let reg = |k: usize| match body[k] {
        IrOp::Dag(DagOp::Load { i, .. } | DagOp::Store { i, .. }) => i,
        _ => u8::MAX,
    };
    let alias = |a: usize, b: usize| reg(a) == reg(b) || may_alias(&walks[&reg(a)], &walks[&reg(b)], restrict);
    // A load a cycle ahead of its reader, and where that makes the kernel
    // longer one a cycle from it.  SELCC_NO=near_loads: always ahead.
    let es = edges(&body, &alias, true)?;
    let near = edges(&body, &alias, false)?;
    let n = body.len();
    // Lower bounds on ii: the busiest slot, and each recurrence.
    let mut busy = [0i64; 4];
    for op in &body {
        for r in slots(op)? {
            busy[r] += 1;
        }
    }
    let mut mii = busy.iter().copied().max().unwrap_or(1).max(1);
    for e in &near {
        if e.from == e.to && e.dist > 0 {
            mii = mii.max((e.lat + e.dist - 1) / e.dist);
        }
    }
    // The body as it stands takes about one cycle an operation: only a
    // schedule shorter than that is worth the prologue and epilogue.
    let plain = body.iter().filter(|op| !matches!(op, IrOp::Copy(..))).count() as i64;
    // A schedule whose values the registers cannot hold spills more than
    // the overlap gains: a longer ii holds fewer at once.
    // SELCC_NO=late_loads: loads among the rest, each as early as it can
    // go.  Else so first, and only where that fails among the rest: the
    // rest placed first can leave a walk's chain of accesses, a cycle
    // each, no room before their readers.
    let orders: &[bool] = if crate::switches::off("late_loads") { &[false] } else { &[true, false] };
    let lats: &[&[Edge]] = if crate::switches::off("near_loads") { &[&es] } else { &[&es, &near] };
    let sched = (mii..plain)
        .flat_map(|ii| lats.iter().flat_map(move |&l| orders.iter().map(move |&late| (ii, l, late))))
        .find_map(|(ii, l, late)| schedule(&body, l, ii, late))?;
    let alone = cycles_alone(&body, &es, &busy)?;
    let stages = sched.t.iter().max().copied().unwrap_or(0) / sched.ii + 1;
    if stages < 2 {
        return None;
    }
    let ii = sched.ii;
    let stage = |k: usize| sched.t[k] / ii;
    // A kernel cycle's operations, older iterations first: they read
    // what the younger ones then overwrite.
    let block = |keep: &dyn Fn(i64) -> bool| -> Vec<IrOp> {
        let mut out = Vec::new();
        for c in 0..ii {
            let mut here: Vec<usize> = (0..n).filter(|&k| sched.t[k] % ii == c && keep(stage(k))).collect();
            here.sort_by_key(|&k| (-stage(k), k));
            out.extend(here.into_iter().map(|k| body[k].clone()));
        }
        out
    };
    let mut next_label = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::Label(l) | IrOp::Branch(l) | IrOp::BranchCond(_, l) => Some(*l),
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => Some(*end_label),
            _ => None,
        })
        .max()
        .map_or(0, |l| l + 1);
    let mut label = || {
        next_label += 1;
        next_label - 1
    };
    let (small, join, kend) = (label(), label(), label());
    let mut nv = fresh_vreg(ops);
    let mut fresh = || {
        nv += 1;
        nv - 1
    };
    let (sv, k1, kc) = (fresh(), fresh(), fresh());
    // Pipelined, n iterations take (n + stages - 1) * ii cycles, run as
    // they are n * alone: below the count where the first is less the
    // plain body runs, as below `stages` it has to.
    let gain = alone - ii;
    if gain <= 0 {
        return None;
    }
    let threshold = stages.max((stages - 1) * ii / gain + 1);
    // A constant count decides here: the kernel's count is known, and
    // the plain body is not kept.
    let count = match count {
        Ok(v) => v,
        Err(n) if n >= threshold => {
            let mut out = ops[..h].to_vec();
            for p in 0..stages - 1 {
                out.extend(block(&|s| s <= p));
            }
            out.push(IrOp::HardwareLoop { count: n - (stages - 1), end_label: kend });
            out.extend(block(&|_| true));
            out.push(IrOp::Label(kend));
            for q in 1..stages {
                out.extend(block(&|s| s >= q));
            }
            out.extend_from_slice(&ops[e + 1..]);
            return Some(out);
        }
        Err(_) => return None,
    };
    // The test and the kernel's count run before a SIMD region around the
    // loop starts; each path enters the region on its own.
    let p0 = crate::simd::region_start(ops, h);
    let mut out = ops[..p0].to_vec();
    out.push(IrOp::LoadImm(sv, threshold));
    // After an unsigned compare LT is the unsigned less-than, as the
    // counted loops' own test reads it.
    out.push(IrOp::UCmp(count, sv));
    out.push(IrOp::BranchCond(crate::ir::Cond::Lt, small));
    out.push(IrOp::LoadImm(k1, stages - 1));
    out.push(IrOp::Sub(kc, count, k1));
    out.extend_from_slice(&ops[p0..h]);
    for p in 0..stages - 1 {
        out.extend(block(&|s| s <= p));
    }
    out.push(IrOp::HardwareLoopReg { count: kc, end_label: kend });
    out.extend(block(&|_| true));
    out.push(IrOp::Label(kend));
    for q in 1..stages {
        out.extend(block(&|s| s >= q));
    }
    out.push(IrOp::Branch(join));
    out.push(IrOp::Label(small));
    out.extend_from_slice(&ops[p0..=e]);
    out.push(IrOp::Label(join));
    out.extend_from_slice(&ops[e + 1..]);
    Some(out)
}

#[cfg(test)]
mod tests {
    use super::*;

    /// A multiply-accumulate over two walks: loads, multiply and add
    /// overlap, a new iteration every cycle.
    #[test]
    fn a_dot_product_pipelines() {
        let ops = vec![
            IrOp::LoadImm(9, 0),
            IrOp::Copy(1, 9),
            IrOp::HardwareLoopReg { count: 20, end_label: 5 },
            IrOp::Dag(DagOp::Load { dst: 2, i: 0, m: Some(6), off: 0, bcast: false }),
            IrOp::Dag(DagOp::Load { dst: 3, i: 8, m: Some(14), off: 0, bcast: false }),
            IrOp::FMul(4, 2, 3),
            IrOp::Copy(6, 1),
            IrOp::FAdd(7, 6, 4),
            IrOp::Copy(1, 7),
            IrOp::Label(5),
            IrOp::Ret(Some(1)),
        ];
        let out = pipeline(&ops, &[]);
        let loops: Vec<usize> = (0..out.len())
            .filter(|&k| matches!(out[k], IrOp::HardwareLoopReg { .. }))
            .collect();
        assert_eq!(loops.len(), 2, "{out:?}");
        // The kernel: one of each, a cycle.
        let IrOp::HardwareLoopReg { end_label, .. } = out[loops[0]] else { unreachable!() };
        let end = out.iter().position(|op| *op == IrOp::Label(end_label)).unwrap();
        assert_eq!(end - loops[0] - 1, 4, "{out:?}");
    }

    fn roots(incoming: &[VReg], unknown: bool) -> Roots {
        Roots { incoming: incoming.iter().copied().collect(), unknown }
    }

    /// Walks are apart where one is based on a restrict parameter the
    /// other is not based on, and nowhere else.
    #[test]
    fn restrict_tells_walks_apart() {
        let (p, q, n) = (4, 8, 12);
        assert!(!may_alias(&roots(&[p, n], false), &roots(&[q], false), &[p]));
        assert!(!may_alias(&roots(&[q], false), &roots(&[p], false), &[p]));
        // Both based on it, or one maybe: a value loaded may hold it.
        assert!(may_alias(&roots(&[p], false), &roots(&[p, n], false), &[p]));
        assert!(may_alias(&roots(&[p], false), &roots(&[q], true), &[p]));
        // Neither restrict.
        assert!(may_alias(&roots(&[p], false), &roots(&[q], false), &[]));
    }

    /// The roots of a pointer worked out of parameters reach them through
    /// arithmetic, not through a load.
    #[test]
    fn roots_follow_arithmetic_not_loads() {
        let ops = vec![
            IrOp::LoadImm(20, 8),
            IrOp::Add(21, 4, 20),
            IrOp::Copy(22, 21),
            IrOp::Load(23, 8, 0),
            IrOp::Add(24, 22, 23),
        ];
        let mut defs: HashMap<VReg, Vec<usize>> = HashMap::new();
        for (k, op) in ops.iter().enumerate() {
            for d in dest_vregs(op) {
                defs.entry(d).or_default().push(k);
            }
        }
        let of = |v: VReg| {
            let mut out = Roots::default();
            roots_of(v, &defs, &ops, &mut HashSet::new(), &mut out);
            out
        };
        let r = of(22);
        assert!(r.incoming == HashSet::from([4]) && !r.unknown);
        let r = of(24);
        assert!(r.incoming == HashSet::from([4]) && r.unknown);
    }
}
