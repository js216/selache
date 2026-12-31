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

use std::collections::BTreeMap;
use crate::det_hash::{HashMap, HashSet};

use crate::ir::{DagOp, IrOp, Label, VReg};
use crate::ir_opt::{dest_vregs, source_vregs};
use crate::loops::{each_hardware_loop_with, is_pure, LoopFacts};

/// The value `v` holds wherever it is read, worked out of constants by
/// copies, adds and subtracts, each the only definition of its vreg.
pub(crate) fn known(ops: &[IrOp], defs: &crate::loops::Defs, v: VReg, depth: usize) -> Option<i64> {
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

/// `known`, with where each vreg is defined (`loops::def_sites`) for the
/// search for its definition.
pub(crate) fn known_at(ops: &[IrOp], defs: &crate::loops::Defs, sites: &HashMap<VReg, Vec<usize>>, v: VReg, depth: usize) -> Option<i64> {
    known_by(defs, &|x| sites.get(&x).and_then(|at| at.first()).map(|&k| &ops[k]), v, depth)
}

/// `known`, `def` giving each vreg's first definition.
pub(crate) fn known_by<'a>(defs: &crate::loops::Defs, def: &dyn Fn(VReg) -> Option<&'a IrOp>, v: VReg, depth: usize) -> Option<i64> {
    if depth > 8 || defs.get(&v) != Some(&1) {
        return None;
    }
    let k = |x: VReg| known_by(defs, def, x, depth + 1);
    match *def(v)? {
        IrOp::LoadImm(_, c) => Some(c),
        IrOp::Copy(_, s) => k(s),
        IrOp::Add(_, a, b) => k(a)?.checked_add(k(b)?),
        IrOp::Sub(_, a, b) => k(a)?.checked_sub(k(b)?),
        _ => None,
    }
}

thread_local! {
    /// Whether loops in SIMD regions are pipelined and scheduled
    /// (`loops::schedule_loops`): a spill there is refused (a store in SIMD
    /// mode writes the next word too), and overlapping passes or loads
    /// moved early to wait less can make one where the loop holds many
    /// values, so the function is compiled again with them in their order
    /// before it is given up unpaired (`emit_asm::emit_function_instrs`).
    static IN_REGIONS: std::cell::Cell<bool> = const { std::cell::Cell::new(true) };
    /// Whether a loop in a SIMD region is held to one stage: its passes
    /// one after another, each in a better order.  Tried before none at
    /// all where overlapping passes spilled.
    static ONE_STAGE_IN_REGIONS: std::cell::Cell<bool> = const { std::cell::Cell::new(false) };
}

/// What the loop being pipelined proves of its walks: the stores whose
/// register no access through the other bus can meet, so they take their
/// own bus slot alone; and for pack, by each kernel's end label, the
/// pairs of I registers whose accesses never meet, which may then share
/// an instruction, stores too.
#[derive(Default)]
struct Apart {
    bus_free: HashSet<u8>,
    kernels: HashMap<Label, HashSet<(u8, u8)>>,
    /// By each kernel's end label, the cycles its schedule gives both a
    /// multiply and an ALU operation: the multiply's result and the ALU
    /// operations' (an add and its subtract where they are one dual
    /// add/subtract), which share an instruction only with their
    /// operands in the multifunction register groups (`gra`).
    pairs: HashMap<Label, Vec<(VReg, Vec<VReg>)>>,
}

thread_local! {
    static APART: std::cell::RefCell<Apart> = std::cell::RefCell::new(Apart::default());
}

thread_local! {
    /// The sections `#pragma section` gave the unit's globals, by name.
    static SECTIONS: std::cell::RefCell<HashMap<String, String>> = std::cell::RefCell::new(HashMap::default());
}

/// The unit's `#pragma section` placements, for the store pairs.
pub fn set_sections(sections: &HashMap<String, String>) {
    SECTIONS.with_borrow_mut(|s| s.clone_from(sections));
}

/// Whether the walks of `a` and `b` are each of one global, through an
/// inlined function's restrict parameters or not, both in one declared
/// section: the default one goes to block 1 while it fits, a
/// pragma's to its block.  Two accesses in one L1 block in an instruction
/// take two cycles, one after the other (xtest/simcal_mb.py set 2): a
/// store paired there gains no cycle and holds the schedule to an order
/// it chose for one (cctest_tsvc_s115: `a[i]` stored beside a load of
/// `aa`, 6.6 cycles a pass against 5.6 apart; cctest_perf_offset_walks).
fn one_block(a: &Roots, b: &Roots) -> bool {
    let sole = |x: &Roots| (x.placed.len() == 1 && !x.placed_unknown).then(|| x.placed.iter().next().cloned()).flatten();
    match (sole(a), sole(b)) {
        (Some(ga), Some(gb)) => SECTIONS.with_borrow(|s| {
            let sec = |g: &str| s.get(g.trim_end_matches('.')).cloned().unwrap_or_default();
            sec(&ga) == sec(&gb)
        }),
        _ => false,
    }
}

thread_local! {
    /// The cycles a pass the schedule `pipeline_loop` last returned takes,
    /// about: its ii, or a one-stage order's packed length.
    static LAST_COST: std::cell::Cell<i64> = const { std::cell::Cell::new(i64::MAX) };
}

/// What `pipeline_loop` asks of the whole function: of the operations
/// themselves (`Whole`), or of those with a stretch of them rewritten
/// (`Edited`), where only that stretch is looked at again.
pub(crate) trait Facts {
    /// `loops::def_counts`.
    fn defs(&self) -> &crate::loops::Defs;
    /// Where `v` is set and where it is read, in order.
    fn sites(&self, v: VReg) -> Vec<usize>;
    fn reads(&self, v: VReg) -> Vec<usize>;
    /// Where label `l` is.
    fn label(&self, l: Label) -> Option<usize>;
    fn fresh_vreg(&self) -> VReg;
}

/// `Facts` of `ops`, from what `facts` keeps of them.
struct Whole<'a> {
    ops: &'a [IrOp],
    facts: &'a LoopFacts,
}

impl Facts for Whole<'_> {
    fn defs(&self) -> &crate::loops::Defs {
        self.facts.defs(self.ops)
    }
    fn sites(&self, v: VReg) -> Vec<usize> {
        self.facts.def_sites(self.ops).get(&v).cloned().unwrap_or_default()
    }
    fn reads(&self, v: VReg) -> Vec<usize> {
        self.facts.reads(self.ops, v).to_vec()
    }
    fn label(&self, l: Label) -> Option<usize> {
        self.facts.labels(self.ops).get(&l).copied()
    }
    fn fresh_vreg(&self) -> VReg {
        self.facts.fresh_vreg(self.ops)
    }
}

/// `Facts` of `ops`, the operations of `base` with those from `a` up to
/// `b_old` replaced by `ops[a..b_new]`: the stretch looked at once, the
/// rest asked of `base`.  The replacement sets the same vregs as many
/// times, to the same constants (a permutation, or DAG operations added
/// and changed): `base`'s def counts hold.
struct Edited<'a> {
    base: &'a dyn Facts,
    ops: &'a [IrOp],
    a: usize,
    b_old: usize,
    b_new: usize,
    window: std::cell::OnceCell<(HashMap<VReg, Vec<usize>>, HashMap<VReg, Vec<usize>>, HashMap<Label, usize>, VReg)>,
}

impl<'a> Edited<'a> {
    fn new(base: &'a dyn Facts, ops: &'a [IrOp], a: usize, b_old: usize, b_new: usize) -> Self {
        Edited { base, ops, a, b_old, b_new, window: std::cell::OnceCell::new() }
    }

    fn window(&self) -> &(HashMap<VReg, Vec<usize>>, HashMap<VReg, Vec<usize>>, HashMap<Label, usize>, VReg) {
        self.window.get_or_init(|| {
            let (mut sites, mut reads, mut labels): (HashMap<VReg, Vec<usize>>, HashMap<VReg, Vec<usize>>, HashMap<Label, usize>) = Default::default();
            for k in self.a..self.b_new {
                let op = &self.ops[k];
                for d in dest_vregs(op) {
                    let at = sites.entry(d).or_default();
                    if at.last() != Some(&k) {
                        at.push(k);
                    }
                }
                for v in source_vregs(op) {
                    let at = reads.entry(v).or_default();
                    if at.last() != Some(&k) {
                        at.push(k);
                    }
                }
                if let IrOp::Label(l) = op {
                    labels.insert(*l, k);
                }
            }
            (sites, reads, labels, crate::ir_opt::fresh_vreg(&self.ops[self.a..self.b_new]))
        })
    }

    /// Where an operation of `base` outside the stretch is now.
    fn moved(&self, k: usize) -> Option<usize> {
        if k < self.a {
            Some(k)
        } else if k >= self.b_old {
            Some(k - self.b_old + self.b_new)
        } else {
            None
        }
    }

    fn merged(&self, outside: Vec<usize>, inside: Option<&Vec<usize>>) -> Vec<usize> {
        let mut at: Vec<usize> = outside.into_iter().filter_map(|k| self.moved(k)).collect();
        at.extend(inside.into_iter().flatten().copied());
        at.sort_unstable();
        at
    }
}

impl Facts for Edited<'_> {
    fn defs(&self) -> &crate::loops::Defs {
        self.base.defs()
    }
    fn sites(&self, v: VReg) -> Vec<usize> {
        self.merged(self.base.sites(v), self.window().0.get(&v))
    }
    fn reads(&self, v: VReg) -> Vec<usize> {
        self.merged(self.base.reads(v), self.window().1.get(&v))
    }
    fn label(&self, l: Label) -> Option<usize> {
        self.window().2.get(&l).copied().or_else(|| self.base.label(l).and_then(|k| self.moved(k)))
    }
    fn fresh_vreg(&self) -> VReg {
        self.base.fresh_vreg().max(self.window().3)
    }
}

/// The kernels' apart pairs one trial of `pipeline_cost` made.
type Kernels = (HashMap<Label, HashSet<(u8, u8)>>, HashMap<Label, Vec<(VReg, Vec<VReg>)>>);

/// `pipeline_loop`, the cycles a pass of what it gave takes, and the apart
/// pairs it recorded for its kernel, taken back out of `APART`: two trials
/// of one loop make the same kernel label, and the one not taken must not
/// leave its pairs for the other's kernel (cctest_perf_afft_dif_g: the
/// unsplit trial's, which has no I13, left the split kernel's store through
/// it beside no load).  `keep` puts the chosen one's back.
#[allow(clippy::too_many_arguments)]
fn pipeline_cost(ops: &[IrOp], facts: &dyn Facts, h: usize, e: usize, end: Label, restrict: &[VReg], most: usize, one: bool, one_stage_ok: bool) -> Option<(Vec<IrOp>, i64, Kernels)> {
    LAST_COST.with(|c| c.set(i64::MAX));
    let (before, paired) = APART.with_borrow(|a| (a.kernels.clone(), a.pairs.clone()));
    let out = pipeline_loop(ops, facts, h, e, end, restrict, most, one, one_stage_ok);
    let made: Kernels = APART.with_borrow_mut(|a| {
        let made = a.kernels.iter().filter(|(k, v)| before.get(k) != Some(v)).map(|(k, v)| (*k, v.clone())).collect();
        let cycles = a.pairs.iter().filter(|(k, v)| paired.get(k) != Some(v)).map(|(k, v)| (*k, v.clone())).collect();
        a.kernels = before;
        a.pairs = paired;
        (made, cycles)
    });
    out.map(|out| (out, LAST_COST.with(|c| c.get()), made))
}

/// Put a chosen trial's kernel pairs and cycles into `APART`.
fn keep((out, _, (made, cycles)): (Vec<IrOp>, i64, Kernels)) -> Vec<IrOp> {
    APART.with_borrow_mut(|a| {
        a.kernels.extend(made);
        a.pairs.extend(cycles);
    });
    out
}

/// The I register pairs each pipelined kernel's accesses never meet
/// through, by the kernel's end label; taken, so the next starts empty.
pub fn take_apart_kernels() -> HashMap<Label, HashSet<(u8, u8)>> {
    APART.with_borrow_mut(|a| std::mem::take(&mut a.kernels))
}

/// The kernels' cycles of a multiply and ALU operations, by their results
/// (`Apart::pairs`); taken, so the next starts empty.
pub fn take_pairs() -> Vec<(VReg, Vec<VReg>)> {
    APART.with_borrow_mut(|a| std::mem::take(&mut a.pairs).into_values().flatten().collect())
}

thread_local! {
    /// The end labels of the plain loops a pipelined loop keeps for
    /// counts below its threshold, with the threshold: they run only for
    /// those, which `emit_asm::loop_cost` weighs them by.
    static SHORT_LOOPS: std::cell::RefCell<HashMap<Label, i64>> = std::cell::RefCell::new(HashMap::default());
}

/// The plain loops this compilation's pipelined loops keep for short
/// counts, each with its threshold; taken, so the next starts empty.
pub fn take_short_loops() -> HashMap<Label, i64> {
    SHORT_LOOPS.with_borrow_mut(std::mem::take)
}

/// `f` with loops in SIMD regions reordered but not overlapped.
pub fn one_stage_in_regions<T>(f: impl FnOnce() -> T) -> T {
    let was = ONE_STAGE_IN_REGIONS.with(|r| r.replace(true));
    let out = f();
    ONE_STAGE_IN_REGIONS.with(|r| r.set(was));
    out
}

/// `f` with loops in SIMD regions reordered or not.
pub fn in_regions<T>(on: bool, f: impl FnOnce() -> T) -> T {
    let was = IN_REGIONS.with(|r| r.replace(on));
    let out = f();
    IN_REGIONS.with(|r| r.set(was));
    out
}

/// Whether the loop at `h` is in a SIMD region this compilation leaves in
/// its order.
pub fn kept_in_order(ops: &[IrOp], h: usize) -> bool {
    kept_in_order_if(
        ops[..h].iter().rev().find_map(|op| match op {
            IrOp::Simd(on) => Some(*on),
            _ => None,
        }) == Some(true),
    )
}

/// `kept_in_order` of a loop in a SIMD region or not.
pub fn kept_in_order_if(in_region: bool) -> bool {
    !IN_REGIONS.with(|r| r.get()) && in_region
}

/// A value as a sum of invariant vregs, each times a constant, and a
/// constant: what the start of a walk and its stride are made of.
#[derive(Clone, Debug, PartialEq, Eq)]
struct Lin {
    terms: BTreeMap<VReg, i64>,
    c: i64,
}

impl Lin {
    fn is_zero(&self) -> bool {
        self.c == 0 && self.terms.is_empty()
    }
    fn scaled(&self, k: i64) -> Lin {
        let terms = self.terms.iter().map(|(&v, &x)| (v, x * k)).filter(|&(_, x)| x != 0).collect();
        Lin { terms, c: self.c * k }
    }
    fn plus(&self, o: &Lin) -> Lin {
        let mut terms = self.terms.clone();
        for (&v, &x) in &o.terms {
            *terms.entry(v).or_insert(0) += x;
        }
        terms.retain(|_, x| *x != 0);
        Lin { terms, c: self.c + o.c }
    }
    fn minus(&self, o: &Lin) -> Lin {
        self.plus(&o.scaled(-1))
    }
}

/// `v` before the loop at `h` as a `Lin`, through its one definition
/// each time: adds, subtracts, copies, constants, shifts and products by
/// constants.  A vreg defined otherwise, or more than once, is a term.
fn lin_of(ops: &[IrOp], defs: &crate::loops::Defs, h: usize, v: VReg, depth: u32) -> Option<Lin> {
    let term = || Some(Lin { terms: BTreeMap::from([(v, 1)]), c: 0 });
    if depth > 16 || defs.get(&v) != Some(&1) {
        return term();
    }
    let Some(d) = ops[..h].iter().rposition(|op| dest_vregs(op).contains(&v)) else { return term() };
    let k = |x: VReg| known(ops, defs, x, 0);
    let sub = |x: VReg| lin_of(ops, defs, h, x, depth + 1);
    Some(match ops[d] {
        IrOp::LoadImm(_, c) => Lin { terms: BTreeMap::new(), c },
        IrOp::Copy(_, a) => sub(a)?,
        IrOp::Add(_, a, b) => sub(a)?.plus(&sub(b)?),
        IrOp::Sub(_, a, b) => sub(a)?.minus(&sub(b)?),
        IrOp::Mul(_, a, b) => match (k(a), k(b)) {
            (_, Some(c)) => sub(a)?.scaled(c),
            (Some(c), _) => sub(b)?.scaled(c),
            _ => return term(),
        },
        IrOp::Shl(_, a, b) => match k(b) {
            Some(c @ 0..=30) => sub(a)?.scaled(1 << c),
            _ => return term(),
        },
        // The shift count comes negated: a right shift, kept only where
        // it divides exactly.
        IrOp::Shr(_, a, b) | IrOp::Lshr(_, a, b) => match k(b) {
            Some(c @ -30..=-1) => {
                let l = sub(a)?;
                let q = 1i64 << -c;
                if l.c % q != 0 || l.terms.values().any(|x| x % q != 0) {
                    return term();
                }
                Lin { terms: l.terms.iter().map(|(&v, &x)| (v, x / q)).collect(), c: l.c / q }
            }
            _ => return term(),
        },
        _ => return term(),
    })
}

/// A walk on I register `i` whose stride only a register knows: its start
/// in bytes and its stride in bytes, as `Lin`s, and the vreg its M
/// register is set from.  Only where each access is at the pointer as
/// the pass starts -- loads post-modified by 0, one store or load last
/// post-modified by the stride -- and nothing else moves it.
fn sym_walk(ops: &[IrOp], defs: &crate::loops::Defs, h: usize, body: &[IrOp], i: u8) -> Option<(Lin, Lin, VReg)> {
    let zero = |m: u8| m % 8 == 5;
    let mut stride: Option<u8> = None;
    let mut after = false;
    for op in body {
        match op {
            IrOp::Dag(DagOp::Load { i: j, m, off, .. } | DagOp::Store { i: j, m, off, .. }) if *j == i => {
                if after || *off != 0 {
                    return None;
                }
                match m {
                    Some(m) if zero(*m) => {}
                    Some(m) => {
                        stride = Some(*m);
                        after = true;
                    }
                    None => return None,
                }
            }
            IrOp::Dag(DagOp::Modify { i: j, .. } | DagOp::Init { i: j, .. } | DagOp::Get { i: j, .. } | DagOp::End { i: j }) if *j == i => {
                return None
            }
            _ => {}
        }
    }
    let m = stride?;
    let value = ops[..h].iter().rev().find_map(|op| match op {
        IrOp::Dag(DagOp::SetM { m: n, value }) if *n == m => Some(*value),
        _ => None,
    })?;
    // No label between the setting and the loop: it holds on entry.
    let at = ops[..h].iter().rposition(|op| matches!(op, IrOp::Dag(DagOp::SetM { m: n, .. }) if *n == m))?;
    if ops[at..h].iter().any(|op| matches!(op, IrOp::Label(_))) {
        return None;
    }
    let (addr, moved) = walk_start(ops, h, i, &|_| None)?;
    if moved != 0 {
        return None;
    }
    let start = lin_of(ops, defs, h, addr, 0)?;
    let step = lin_of(ops, defs, h, value, 0)?.scaled(4);
    Some((start, step, value))
}

/// `ops` with the loop at `h`..`e`'s constants moved before it: each
/// `LoadImm` of the body whose register nothing else in the function sets.
/// The loop's header is then at the index returned.
fn constants_out(ops: &[IrOp], defs: &crate::loops::Defs, h: usize, e: usize) -> Option<(Vec<IrOp>, usize)> {
    let still: Vec<usize> = (h + 1..e).filter(|&k| matches!(ops[k], IrOp::LoadImm(d, _) if defs.get(&d) == Some(&1))).collect();
    if still.is_empty() {
        return None;
    }
    let mut out = ops[..h].to_vec();
    out.extend(still.iter().map(|&k| ops[k].clone()));
    // `still` is in the body, before `e`.
    out.extend((h..e).filter(|k| still.binary_search(k).is_err()).map(|k| ops[k].clone()));
    out.extend_from_slice(&ops[e..]);
    Some((out, h + still.len()))
}

/// The most data registers a kernel in a SIMD region may hold at once,
/// about (`held`): R0-R15 less the ones its loop-invariant values take.
/// Unbounded, cctest_perf_adec_mix7's q loop at ii 22 held 21, the
/// allocator spilled in the region, and the function was compiled again
/// with no loop of a region pipelined.  SELCC_NO=simd_held: unbounded.
const SIMD_HELD: usize = 16;

/// Modulo-schedule the hardware loops of `ops` where that shortens them.
/// `restrict` holds the incoming values of the function's `restrict`
/// pointer parameters (LowerResult::restrict).
pub fn pipeline(ops: &[IrOp], restrict: &[VReg]) -> Vec<IrOp> {
    // SELCC_NO=restrict_alias: restrict tells nothing apart.
    let off = crate::switches::off("restrict_alias");
    each_hardware_loop_with(ops, &mut |ops, h, e, end, facts| {
        // Restrict pointers of an inlined function or a block too: each
        // a `Restrict` before the loop whose `RestrictEnd` is after it.
        // One set in the loop holds another pointer each pass, and passes
        // overlap here; past its block what is based on it may alias.
        let mut restrict: Vec<VReg> = if off { Vec::new() } else { restrict.to_vec() };
        if !off {
            restrict.extend(facts.restrict_blocks(ops).iter().filter(|&&(_, i, j)| i < h && j > e).map(|&(d, _, _)| d));
        }
        let restrict = restrict.as_slice();
        // In a SIMD region nothing may spill (a store there writes the
        // next word too): a kernel holds no more than the registers.
        let simd = facts.in_simd(ops, h);
        if kept_in_order_if(simd) {
            return None;
        }
        let most = if simd && !crate::switches::off("simd_held") { SIMD_HELD } else { usize::MAX };
        let one = simd && ONE_STAGE_IN_REGIONS.with(|r| r.get());
        // What the loop is asked of the function, of `ops` and of the
        // copies made of them here alike: a split adds and changes DAG
        // operations alone, the constants moved out move, and neither sets
        // a vreg more or less often.
        let whole_facts = Whole { ops, facts };
        let free_here = |o: &[IrOp], h: usize, e: usize| crate::loops::free_dag_regs_with(o, facts, h, e);
        let free_split = |o: &[IrOp], h: usize, e: usize| crate::loops::free_dag_regs(o, h, e);
        let split = || {
            let e0 = e;
            let (mut split, mut h, mut e, mut a) = split_walk(ops, facts.defs(ops), h, e, simd, &free_here)?;
            while let Some(more) = split_walk(&split, facts.defs(ops), h, e, simd, &free_split) {
                (split, h, e) = (more.0, more.1, more.2);
                a = a.min(more.3);
            }
            // In a region the kernel is held to the registers and their
            // groups as it is: no split's estimate besides.
            let split_facts = Edited::new(&whole_facts, &split, a, e0, e);
            pipeline_cost(&split, &split_facts, h, e, end, restrict, if simd { most } else { SPLIT_HELD.min(most) }, one, true)
        };
        // A walk loaded and stored through one register holds each pass's
        // first load behind the last one's store, its schedule no shorter
        // than that chain: where it can be split, the split is tried first
        // (cctest_perf_afft_dif_g, once its two walks of `re` were told
        // apart: 9 instructions a pass unsplit).  SELCC_NO=split_before_one.
        // Outside a region, a constant the body sets afresh each pass is
        // set once before the loop: a LoadImm takes a whole instruction in
        // the kernel (cctest_perf_rows: 10 a pass pipelined with the 2, 3
        // and 4 it multiplies by, 8 as it was with them set once).  Not in
        // a region, where the register it then holds all along is one of a
        // multifunction group's (cctest_perf_adec_mix7 slower).
        // SELCC_NO=still_constants.
        if !simd && !crate::switches::off("still_constants") {
            if let Some((moved, h2)) = constants_out(ops, facts.defs(ops), h, e) {
                let moved_facts = Edited::new(&whole_facts, &moved, h, e, e);
                if let Some(out) = pipeline_loop(&moved, &moved_facts, h2, e, end, restrict, most, one, true) {
                    return Some(out);
                }
            }
        }
        // The split only where its schedule is the shorter: each walk it
        // makes takes an I register, set before the loop each time it is
        // entered and saved by the function (cctest_tsvc_s115: its inner
        // loop four instructions a pass either way, the split's register
        // set 35000 times).  SELCC_NO=split_shorter: the split whatever.
        let splittable = !crate::switches::off("split_before_one") && split_walk(ops, facts.defs(ops), h, e, simd, &free_here).is_some();
        if splittable {
            if crate::switches::off("split_shorter") {
                return split()
                    .map(keep)
                    .or_else(|| pipeline_loop(ops, &whole_facts, h, e, end, restrict, most, one, false))
                    .or_else(|| pipeline_loop(ops, &whole_facts, h, e, end, restrict, most, one, true));
            }
            // Against what the loop gets unsplit, as where it cannot split.
            let whole = || pipeline_cost(ops, &whole_facts, h, e, end, restrict, most, one, true);
            return match (split(), whole()) {
                (Some(s), Some(w)) => Some(keep(if s.1 < w.1 { s } else { w })),
                (s, w) => s.or(w).map(keep),
            };
        }
        pipeline_loop(ops, &whole_facts, h, e, end, restrict, most, one, true).or_else(|| split().map(keep))
    })
}

/// The blocks of the `Restrict` pointers: each pointer with the places of
/// its one `Restrict` and its one `RestrictEnd` after it, where no jump
/// from outside lands between them, so each way in runs the `Restrict`:
/// what is between runs in one execution of the block (C99 6.7.3.1).
pub(crate) fn restrict_blocks(ops: &[IrOp]) -> Vec<(VReg, usize, usize)> {
    let mut starts: HashMap<VReg, Vec<usize>> = HashMap::default();
    let mut ends: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (k, op) in ops.iter().enumerate() {
        match op {
            IrOp::Restrict(d, _) => starts.entry(*d).or_default().push(k),
            IrOp::RestrictEnd(d) => ends.entry(*d).or_default().push(k),
            _ => {}
        }
    }
    if starts.is_empty() {
        return Vec::new();
    }
    let succ = crate::loops::successors(ops);
    let jumps: Vec<(usize, usize)> =
        (0..ops.len()).flat_map(|f| succ[f].iter().filter(move |&&t| t != f + 1).map(move |&t| (f, t))).collect();
    let mut out: Vec<(VReg, usize, usize)> = starts
        .iter()
        .filter_map(|(&d, s)| match (s.as_slice(), ends.get(&d).map(Vec::as_slice)) {
            ([i], Some([j])) if i < j => Some((d, *i, *j)),
            _ => None,
        })
        .filter(|&(_, i, j)| !jumps.iter().any(|&(f, t)| (f < i || f > j) && i < t && t < j))
        .collect();
    out.sort_unstable();
    out
}

/// What a kernel the split walks make may hold, about: past it the
/// allocator spills and the kernel runs slower than the loop did
/// (in-place radix-4 butterflies, about 14 at ii 16).  The estimate is
/// rough; a loop with no split is pipelined whatever it holds.
const SPLIT_HELD: usize = 12;

/// What M register `m` holds at the loop at `h`: M5-M7 and M13-M15 their
/// fixed 0, 1 and -1, another what its last setting before the loop, with
/// no label between, set it to, worked out of constants.
fn m_value(ops: &[IrOp], defs: &crate::loops::Defs, h: usize, m: u8) -> Option<i64> {
    match m % 8 {
        5 => return Some(0),
        6 => return Some(1),
        7 => return Some(-1),
        _ => {}
    }
    for op in ops[..h].iter().rev() {
        match op {
            IrOp::Dag(DagOp::SetM { m: n, value }) if *n == m => return known(ops, defs, *value, 0),
            IrOp::Label(_) => return None,
            _ => {}
        }
    }
    None
}

/// The address I register `i` is set to before the loop at `h`, and the
/// words it has moved from there when the loop starts: only MODIFYs
/// between, no label and no access, and no circular buffer.
fn walk_start(ops: &[IrOp], h: usize, i: u8, mval: &dyn Fn(u8) -> Option<i64>) -> Option<(VReg, i64)> {
    let mut moved = 0;
    for op in ops[..h].iter().rev() {
        match op {
            IrOp::Dag(DagOp::Init { i: j, addr, circ }) if *j == i => return circ.is_none().then_some((*addr, moved)),
            IrOp::Dag(DagOp::Modify { i: j, m, words }) if *j == i => {
                moved += match m {
                    Some(m) => mval(*m)?,
                    None => *words as i64,
                }
            }
            IrOp::Dag(DagOp::Load { i: j, .. } | DagOp::Store { i: j, .. } | DagOp::Get { i: j, .. } | DagOp::End { i: j })
                if *j == i =>
            {
                return None
            }
            IrOp::Label(_) => return None,
            _ => {}
        }
    }
    None
}

/// Each access of `body` through I register `i`, by its index, with the
/// words it is from where I stands at the top of an iteration; and the
/// words I moves an iteration.  None where an M register's value is not
/// known, or `body` reads or sets I another way.
fn positions(body: &[IrOp], i: u8, mval: &dyn Fn(u8) -> Option<i64>) -> Option<(Vec<(usize, i64)>, i64)> {
    let mut at = Vec::new();
    let mut run = 0;
    for (k, op) in body.iter().enumerate() {
        match op {
            IrOp::Dag(DagOp::Load { i: j, m, off, .. } | DagOp::Store { i: j, m, off, .. }) if *j == i => match m {
                Some(m) => {
                    at.push((k, run));
                    run += mval(*m)?;
                }
                None => at.push((k, run + *off as i64)),
            },
            IrOp::Dag(DagOp::Modify { i: j, m, words }) if *j == i => {
                run += match m {
                    Some(m) => mval(*m)?,
                    None => *words as i64,
                }
            }
            IrOp::Dag(DagOp::Init { i: j, .. } | DagOp::Get { i: j, .. } | DagOp::End { i: j }) if *j == i => return None,
            _ => {}
        }
    }
    Some((at, run))
}

/// `loops::free_dag_regs` of some operations.
type FreeDag<'a> = &'a dyn Fn(&[IrOp], usize, usize) -> Vec<u8>;

/// The loop at `h..=e` with the first walk it both loads and stores
/// through made two, its loads on one I register and its stores on another set from
/// the same address: on one register every access waits for the one
/// before, the next iteration's first load for this one's last store,
/// and no iterations overlap.  Each walk's accesses post-modify it to the
/// next one where an M register holds the step, and are at an offset
/// otherwise; the last one, or a MODIFY, takes it on to the next
/// iteration's first.  The loop, its DO and its end where they are now.
/// SELCC_NO=split_walks.
/// `defs` are `ops`' (`loops::def_counts`), `in_region` whether the loop
/// is in a SIMD region, `free` gives `loops::free_dag_regs` of `ops`.
/// Also where the operations first differ from `ops`.
fn split_walk(ops: &[IrOp], defs: &crate::loops::Defs, h: usize, e: usize, in_region: bool, free: FreeDag) -> Option<(Vec<IrOp>, usize, usize, usize)> {
    if crate::switches::off("split_walks") {
        return None;
    }
    let (lo, hi) = (h + 1, e);
    if let Some(out) = split_sym_walk(ops, h, e, defs, free) {
        return Some(out);
    }
    if in_region {
        return None;
    }
    let mval = |m: u8| m_value(ops, &defs, h, m);
    let body = &ops[lo..hi];
    let walked = |store: bool| -> HashSet<u8> {
        body.iter()
            .filter_map(|op| match op {
                IrOp::Dag(DagOp::Load { i, bcast: false, .. }) if !store => Some(*i),
                IrOp::Dag(DagOp::Store { i, .. }) if store => Some(*i),
                _ => None,
            })
            .collect()
    };
    let (loaded, stored) = (walked(false), walked(true));
    let mut both: Vec<u8> = loaded.intersection(&stored).copied().collect();
    both.sort();
    for i in both {
        if body.iter().any(|op| matches!(op, IrOp::Dag(DagOp::Load { i: j, bcast: true, .. }) if *j == i)) {
            continue;
        }
        let Some((addr, 0)) = walk_start(ops, h, i, &mval) else { continue };
        let Some((at, step)) = positions(body, i, &mval) else { continue };
        if step == 0 {
            continue;
        }
        let is_store = |k: usize| matches!(body[k], IrOp::Dag(DagOp::Store { .. }));
        let loads: Vec<(usize, i64)> = at.iter().copied().filter(|&(k, _)| !is_store(k)).collect();
        let stores: Vec<(usize, i64)> = at.iter().copied().filter(|&(k, _)| is_store(k)).collect();
        // Where I is read after the loop it has to stand where it would.
        if loads[0].1 != 0 {
            continue;
        }
        let free = free(ops, h, e);
        let Some(&j) = free.iter().find(|&&r| r != i && (r >= 8) != (i >= 8)).or_else(|| free.iter().find(|&&r| r != i)) else {
            return None;
        };
        // An M register of `r`'s DAG that holds `d`.
        let m_of = |r: u8, d: i64| -> Option<u8> {
            let base = if r >= 8 { 8 } else { 0 };
            (base..base + 8).filter(|&m| m != base + 4).find(|&m| mval(m) == Some(d))
        };
        let mut new_body: Vec<Option<IrOp>> = body.iter().cloned().map(Some).collect();
        for (k, op) in body.iter().enumerate() {
            if matches!(op, IrOp::Dag(DagOp::Modify { i: r, .. }) if *r == i) {
                new_body[k] = None;
            }
        }
        let mut closing: Vec<IrOp> = Vec::new();
        for (r, list, start) in [(i, &loads, 0), (j, &stores, stores[0].1)] {
            let mut run = start;
            for (t, &(k, p)) in list.iter().enumerate() {
                let next = list.get(t + 1).map_or(step + list[0].1, |&(_, q)| q);
                let m = (p == run).then(|| m_of(r, next - p)).flatten();
                let off = i32::try_from(p - run).ok()?;
                if m.is_some() {
                    run = next;
                }
                new_body[k] = Some(match body[k] {
                    IrOp::Dag(DagOp::Load { dst, bcast, .. }) => IrOp::Dag(DagOp::Load { dst, i: r, m, off, bcast }),
                    IrOp::Dag(DagOp::Store { src, .. }) => IrOp::Dag(DagOp::Store { src, i: r, m, off }),
                    _ => unreachable!(),
                });
            }
            let end = step + list[0].1;
            if run != end {
                closing.push(IrOp::Dag(match m_of(r, end - run) {
                    Some(m) => DagOp::Modify { i: r, m: Some(m), words: 0 },
                    None => DagOp::Modify { i: r, m: None, words: i32::try_from(end - run).ok()? },
                }));
            }
        }
        let init = ops[..h].iter().rposition(|op| matches!(op, IrOp::Dag(DagOp::Init { i: r, .. }) if *r == i))?;
        let mut out = Vec::with_capacity(ops.len() + 4);
        out.extend_from_slice(&ops[..=init]);
        out.push(IrOp::Dag(DagOp::Init { i: j, addr, circ: None }));
        if stores[0].1 != 0 {
            out.push(IrOp::Dag(DagOp::Modify { i: j, m: None, words: i32::try_from(stores[0].1).ok()? }));
        }
        let shift = out.len() - (init + 1);
        out.extend_from_slice(&ops[init + 1..=h]);
        out.extend(new_body.into_iter().flatten());
        out.extend(closing);
        let e2 = out.len();
        out.extend_from_slice(&ops[e..]);
        return Some((out, h + shift, e2, init + 1));
    }
    None
}

/// `split_walk` for a walk whose stride only a register knows, as
/// `sym_walk` has it -- loads at the pointer post-modified by 0, then one
/// store post-modified by the stride -- in a SIMD region too: the loads
/// stay on its register, the last of them taking the step, the store goes
/// to a free register of the same DAG set from the same address, so the
/// same M register steps both.  SELCC_NO=half_stride.
fn split_sym_walk(ops: &[IrOp], h: usize, e: usize, defs: &crate::loops::Defs, free: FreeDag) -> Option<(Vec<IrOp>, usize, usize, usize)> {
    if crate::switches::off("half_stride") {
        return None;
    }
    let (lo, hi) = (h + 1, e);
    let body = &ops[lo..hi];
    let mut regs: Vec<u8> = body
        .iter()
        .filter_map(|op| match op {
            IrOp::Dag(DagOp::Store { i, .. }) => Some(*i),
            _ => None,
        })
        .collect();
    regs.sort();
    regs.dedup();
    for i in regs {
        let at: Vec<usize> = (0..body.len())
            .filter(|&k| matches!(body[k], IrOp::Dag(DagOp::Load { i: j, .. } | DagOp::Store { i: j, .. }) if j == i))
            .collect();
        let (&last, loads) = at.split_last()?;
        let IrOp::Dag(DagOp::Store { m: Some(m), off: 0, src, .. }) = body[last] else { continue };
        if loads.is_empty()
            || m % 8 == 5
            || !loads.iter().all(|&k| matches!(body[k], IrOp::Dag(DagOp::Load { m: Some(z), off: 0, bcast: false, .. }) if z % 8 == 5))
        {
            continue;
        }
        sym_walk(ops, defs, h, body, i)?;
        let free = free(ops, h, e);
        let Some(&j) = free.iter().find(|&&r| r != i && (r >= 8) == (i >= 8)) else { continue };
        let init = ops[..h].iter().rposition(|op| matches!(op, IrOp::Dag(DagOp::Init { i: r, .. }) if *r == i))?;
        let IrOp::Dag(DagOp::Init { addr, circ: None, .. }) = ops[init] else { continue };
        let mut new_body = body.to_vec();
        let lk = *loads.last()?;
        if let IrOp::Dag(DagOp::Load { dst, bcast, .. }) = body[lk] {
            new_body[lk] = IrOp::Dag(DagOp::Load { dst, i, m: Some(m), off: 0, bcast });
        }
        new_body[last] = IrOp::Dag(DagOp::Store { src, i: j, m: Some(m), off: 0 });
        let mut out = Vec::with_capacity(ops.len() + 1);
        out.extend_from_slice(&ops[..=init]);
        out.push(IrOp::Dag(DagOp::Init { i: j, addr, circ: None }));
        out.extend_from_slice(&ops[init + 1..=h]);
        out.extend(new_body);
        let e2 = out.len();
        out.extend_from_slice(&ops[e..]);
        return Some((out, h + 1, e2, init + 1));
    }
    None
}

/// What a value is made of, as far as telling pointers apart goes: the
/// function's incoming values (parameters) it is worked out of, and
/// whether anything else went into it -- a load, a call -- which could
/// hold any pointer.
#[derive(Default)]
pub(crate) struct Roots {
    pub(crate) incoming: HashSet<VReg>,
    pub(crate) unknown: bool,
    /// The globals whose addresses went into it.
    pub(crate) globals: HashSet<String>,
    /// The same through a `Restrict` too, for where the walk's data lie;
    /// `placed_unknown` where some of it is not of a global.
    pub(crate) placed: HashSet<String>,
    pub(crate) placed_unknown: bool,
}

pub(crate) fn roots_of(v: VReg, defs: &HashMap<VReg, Vec<usize>>, ops: &[IrOp], seen: &mut HashSet<VReg>, out: &mut Roots) {
    roots_by(v, &|x| defs.get(&x).cloned().unwrap_or_default(), ops, seen, out)
}

/// `roots_of`, `sites` giving where each vreg is set (none: an incoming
/// value).
pub(crate) fn roots_by(v: VReg, sites: &dyn Fn(VReg) -> Vec<usize>, ops: &[IrOp], seen: &mut HashSet<VReg>, out: &mut Roots) {
    if !seen.insert(v) {
        return;
    }
    let at = sites(v);
    if at.is_empty() {
        out.incoming.insert(v);
        out.placed_unknown = true;
        return;
    };
    for k in at {
        match &ops[k] {
            // An inlined function's restrict parameter is a root of its
            // own, as an incoming value is.
            IrOp::LoadStackArg(..) => {
                out.incoming.insert(v);
                out.placed_unknown = true;
            }
            IrOp::Restrict(_, src) => {
                out.incoming.insert(v);
                let mut under = Roots::default();
                roots_by(*src, sites, ops, &mut HashSet::default(), &mut under);
                out.placed.extend(under.placed);
                out.placed_unknown |= under.placed_unknown;
            }
            IrOp::LoadGlobal(_, name) => {
                out.globals.insert(name.clone());
                out.placed.insert(name.clone());
            }
            // A DAG register read back is made of what the walk was set
            // to: a walk's pointer after the loop that stepped it.
            IrOp::Dag(DagOp::Get { i, .. }) => match read_back(ops, k, *i) {
                Some(from) => {
                    for a in from {
                        roots_by(a, sites, ops, seen, out);
                    }
                }
                None => {
                    out.unknown = true;
                    out.placed_unknown = true;
                }
            },
            op if is_pure(op) => {
                for s in source_vregs(op) {
                    roots_by(s, sites, ops, seen, out);
                }
            }
            _ => {
                out.unknown = true;
                out.placed_unknown = true;
            }
        }
    }
}

/// What DAG register `i`, read back at `ops[g]`, is made of: the address
/// its walk was set to and the values of the M registers that stepped it,
/// as an add's operands.  None where that is not known: no start, a
/// circular one, a call on the way, a path from elsewhere into the stretch
/// from the start (or a step's setting) to `g`, or an M register set again
/// in that stretch -- in the loop, or between the walk's start and it.
fn read_back(ops: &[IrOp], g: usize, i: u8) -> Option<Vec<VReg>> {
    let init = ops[..g].iter().rposition(|op| matches!(op, IrOp::Dag(DagOp::Init { i: r, .. }) if *r == i))?;
    let IrOp::Dag(DagOp::Init { addr, circ: None, .. }) = ops[init] else { return None };
    // Nothing comes into ops[from + 1..g] but through ops[from].
    let straight = |from: usize| {
        let inside: HashSet<Label> = ops[from + 1..g]
            .iter()
            .filter_map(|op| match op {
                IrOp::Label(l) => Some(*l),
                _ => None,
            })
            .collect();
        ops.iter().enumerate().filter(|&(j, _)| j <= from || j >= g).all(|(_, op)| {
            let ends = match op {
                IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => vec![*end_label],
                _ => Vec::new(),
            };
            op.targets().into_iter().chain(ends).all(|l| !inside.contains(&l))
        })
    };
    let calls = |r: &[IrOp]| {
        r.iter().any(|op| matches!(op, IrOp::Call(..) | IrOp::CallIndirect(..) | IrOp::CallStruct { .. } | IrOp::CallIndirectStruct { .. }))
    };
    if !straight(init) || calls(&ops[init + 1..g]) {
        return None;
    }
    // M5-M7 and M13-M15 hold 0, 1 and -1 throughout.
    let fixed = |m: u8| matches!(m, 5..=7 | 13..=15);
    let ms: HashSet<u8> = ops[init + 1..g]
        .iter()
        .filter_map(|op| match op {
            IrOp::Dag(DagOp::Load { i: r, m: Some(m), .. } | DagOp::Store { i: r, m: Some(m), .. } | DagOp::Modify { i: r, m: Some(m), .. })
                if *r == i && !fixed(*m) =>
            {
                Some(*m)
            }
            _ => None,
        })
        .collect();
    let mut from = vec![addr];
    for m in ms {
        let set = |op: &IrOp| matches!(op, IrOp::Dag(DagOp::SetM { m: n, .. }) if *n == m);
        if ops[init + 1..g].iter().any(set) {
            return None;
        }
        let at = ops[..init].iter().rposition(set)?;
        if !straight(at) || calls(&ops[at + 1..g]) {
            return None;
        }
        let IrOp::Dag(DagOp::SetM { value, .. }) = ops[at] else { return None };
        from.push(value);
    }
    Some(from)
}

/// Whether the accesses of two DAG walks, made of `a` and `b`, may touch
/// the same word: not where one walk is based on a `restrict` parameter
/// the other is not based on (C99 6.7.3.1: an object modified through a
/// restrict pointer is accessed through no other).  A walk made of an
/// unknown value may be based on anything.
///
/// Nor where each is made of one global's address, another each, and
/// integers besides: pointer arithmetic stays in its object
/// (C99 6.5.6p8), and two globals are two objects.  cctest_perf_adec_mix7's
/// stores to `out` held its next output's loads from `in` behind them, no
/// two outputs overlapping.  SELCC_NO=global_apart.
fn may_alias(a: &Roots, b: &Roots, restrict: &[VReg]) -> bool {
    let apart = |x: &Roots, y: &Roots| !y.unknown && restrict.iter().any(|p| x.incoming.contains(p) && !y.incoming.contains(p));
    // A loaded value among the terms is an integer added to the address:
    // C adds no pointer to a pointer, and what an integer moves it to is
    // still in its object (cctest_perf_afft_dif_g's walks, `pre` and
    // `pim` and a count read from a volatile).
    let one = |x: &Roots| x.globals.len() == 1;
    let globals_apart = !crate::switches::off("global_apart") && one(a) && one(b) && a.globals != b.globals;
    !(apart(a, b) || apart(b, a) || globals_apart)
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
        // other's read could be of one word.  Not one whose register no
        // access of the other bus can meet (`APART`).
        IrOp::Dag(DagOp::Store { i, m: Some(_), .. }) if APART.with_borrow(|a| a.bus_free.contains(i)) => {
            vec![if *i >= 8 { PM } else { DM }]
        }
        IrOp::Dag(DagOp::Store { m: Some(_), .. }) => vec![DM, PM],
        // Moves at an offset and MODIFY take the whole data-move part.
        IrOp::Dag(DagOp::Load { .. } | DagOp::Store { .. } | DagOp::Modify { .. }) => vec![DM, PM],
        IrOp::FMul(..) => vec![MUL],
        IrOp::FAdd(..) | IrOp::FSub(..) => vec![ALU],
        // A KeepAlive, which anchors a volatile load, makes no instruction.
        IrOp::Copy(..) | IrOp::KeepAlive(_) => vec![],
        IrOp::LoadImm(..) => vec![DM, PM, MUL, ALU],
        // SELCC_NO=compare_loops: a loop with a compare is not pipelined.
        IrOp::Cmp(..) | IrOp::UCmp(..) | IrOp::FCmp(..) | IrOp::CondMove(..) if !crate::switches::off("compare_loops") => {
            vec![ALU]
        }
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
                | IrOp::CondMove(..)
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

/// The dependences of `body`, `ahead` as for `latency`.  `alias(a, b)`
/// for two of its memory accesses, `a` first: `None` where they never
/// touch the same word, `Some(Some(t))` where `b` touches what `a` did
/// `t` iterations later only, `Some(None)` where they may at any.
///
/// A value of `spread` may live past its next definition: its next
/// definition waits for its reads `SPREAD` iterations on, the kernel
/// unrolled to give each of those iterations a register of its own.
fn edges(
    body: &[IrOp],
    alias: &dyn Fn(usize, usize) -> Option<Option<i64>>,
    ahead: bool,
    spread: &HashSet<VReg>,
) -> Option<Vec<Edge>> {
    let n = body.len();
    let mut es = Vec::new();
    // A value is made once an iteration, or made and then replaced by
    // conditional copies, each reading the one before.
    let mut def: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (k, op) in body.iter().enumerate() {
        for d in dest_vregs(op) {
            def.entry(d).or_default().push(k);
        }
    }
    if def.iter().any(|(&v, ds)| ds[1..].iter().any(|&k| !matches!(body[k], IrOp::CondMove(d, _, _) if d == v))) {
        return None;
    }
    for (u, op) in body.iter().enumerate() {
        for v in source_vregs(op) {
            let Some(ds) = def.get(&v) else { continue };
            // The definition the read sees, and the next after the read.
            let (d, dist) = ds.iter().rev().find(|&&k| k < u).map_or((*ds.last()?, 1), |&k| (k, 0));
            es.push(Edge { from: d, to: u, lat: latency(&body[d], op, ahead), dist });
            // The next definition waits for this read.
            let (next, again) = match ds.iter().find(|&&k| k > u) {
                Some(&k) => (k, 0),
                None if ds.len() == 1 && dist == 0 && spread.contains(&v) => (ds[0], SPREAD),
                None => (ds[0], 1),
            };
            es.push(Edge { from: u, to: next, lat: 0, dist: again });
        }
    }
    // A conditional copy reads the flags of the compare just before it:
    // the cycle after it, nothing between them to set the flags again.
    for (u, op) in body.iter().enumerate() {
        if !matches!(op, IrOp::CondMove(..)) {
            continue;
        }
        match u.checked_sub(1).map(|c| &body[c]) {
            Some(IrOp::Cmp(..) | IrOp::UCmp(..) | IrOp::FCmp(..)) => {
                es.push(Edge { from: u - 1, to: u, lat: 1, dist: 0 });
                es.push(Edge { from: u, to: u - 1, lat: -1, dist: 0 });
            }
            _ => return None,
        }
    }
    // Each DAG register's accesses keep their order; so does memory
    // around a store.
    let mut chains: HashMap<u8, Vec<usize>> = HashMap::default();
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
            if !(store(a) || store(b)) {
                continue;
            }
            match alias(a, b) {
                None => {}
                Some(None) => {
                    es.push(Edge { from: a, to: b, lat: 1, dist: 0 });
                    es.push(Edge { from: b, to: a, lat: 1, dist: 1 });
                }
                Some(Some(t)) if t >= 0 => es.push(Edge { from: a, to: b, lat: 1, dist: t }),
                Some(Some(t)) => es.push(Edge { from: b, to: a, lat: 1, dist: -t }),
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
        // Until nothing changes, as all the rounds come to.
        for _ in 0..body.len() {
            let mut changed = false;
            for e in es.iter().filter(|e| e.dist == 0 && e.from != e.to) {
                let lat = if matches!(body[e.from], IrOp::Dag(DagOp::Load { .. })) { e.lat.min(1) } else { e.lat };
                if t[e.from] + lat > t[e.to] {
                    t[e.to] = t[e.from] + lat;
                    changed = true;
                }
            }
            if !changed {
                break;
            }
        }
        return Some((t.iter().max().copied().unwrap_or(0) + 1).max(busy[MUL].max(busy[ALU])));
    }
    let res: Vec<Vec<usize>> = body.iter().map(slots).collect::<Option<_>>()?;
    let into = same_pass_into(body.len(), es);
    let mut t = vec![0i64; body.len()];
    let mut table: Vec<[bool; 4]> = Vec::new();
    for k in 0..body.len() {
        let mut at = 0;
        for e in &into[k] {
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

/// The edges of one pass into each of `n` operations, from another: the
/// lists the cycle counts below go through, where going through every
/// edge for each operation took operations times edges.  Each sum they
/// take is a max, so the order is the edges' own.
fn same_pass_into(n: usize, es: &[Edge]) -> Vec<Vec<&Edge>> {
    let mut into: Vec<Vec<&Edge>> = vec![Vec::new(); n];
    for e in es.iter().filter(|e| e.dist == 0 && e.from != e.to) {
        into[e.to].push(e);
    }
    into
}

/// The cycles one iteration takes run in `order`, an operation a cycle,
/// each after what it reads by the edges' latencies: the stalls the order
/// leaves, counted as they fall.
fn in_order(es: &[Edge], order: &[usize]) -> i64 {
    let mut at = vec![0i64; order.len()];
    let into = same_pass_into(order.len(), es);
    let mut t = -1;
    for &k in order {
        t += 1;
        for e in &into[k] {
            t = t.max(at[e.from] + e.lat);
        }
        at[k] = t;
    }
    t + 1
}

/// The cycles one iteration takes run in `order`, its operations packed
/// into instructions in that order: each in the first instruction from the
/// one before that has its slot free and comes after what it reads by the
/// edges' latencies.  `in_order`, counting one operation a cycle, sees no
/// gain in a body whose schedule only lets more operations share
/// instructions (cctest_perf_mix7's taps: 74 cycles either way, where the
/// schedule's order packs them into 31 against 32).  It does not pack as
/// the emitter does (two loads of a pass it puts in one cycle, which the
/// emitter may not, or may and pay for the block they share), so the
/// schedule's order is taken where either count gains: by `packed` alone,
/// cctest_jam_passes_overlap kept its two loads in one instruction, 0.4 %
/// slower on the board.
fn packed(body: &[IrOp], es: &[Edge], order: &[usize]) -> Option<i64> {
    let res: Vec<Vec<usize>> = body.iter().map(slots).collect::<Option<_>>()?;
    let into = same_pass_into(body.len(), es);
    let mut at = vec![0i64; body.len()];
    let mut table: Vec<[bool; 4]> = Vec::new();
    let mut t = 0;
    for &k in order {
        for e in &into[k] {
            t = t.max(at[e.from] + e.lat);
        }
        while table.get(t as usize).is_some_and(|row| res[k].iter().any(|&r| row[r])) {
            t += 1;
        }
        if table.len() <= t as usize {
            table.resize(t as usize + 1, [false; 4]);
        }
        for &r in &res[k] {
            table[t as usize][r] = true;
        }
        at[k] = t;
    }
    Some(t + 1)
}

/// The most data registers the kernel of `s` holds in one cycle, about:
/// each value from the cycle after it is made to its last read, wrapped
/// onto the kernel's cycles, and each value the loop reads and does not
/// make, all the way.
fn held(body: &[IrOp], s: &Schedule) -> usize {
    let ii = s.ii;
    let mut made: HashMap<VReg, usize> = HashMap::default();
    for (k, op) in body.iter().enumerate() {
        for d in dest_vregs(op) {
            made.insert(d, k);
        }
    }
    let mut outside: HashSet<VReg> = HashSet::default();
    let mut end: HashMap<VReg, i64> = HashMap::default();
    for (u, op) in body.iter().enumerate() {
        for v in source_vregs(op) {
            match made.get(&v) {
                Some(&d) => {
                    let t = s.t[u] + if d < u { 0 } else { ii };
                    let e = end.entry(v).or_insert(s.t[d]);
                    *e = (*e).max(t);
                }
                None => {
                    outside.insert(v);
                }
            }
        }
    }
    let mut at = vec![0usize; ii as usize];
    for (&v, &d) in &made {
        let from = s.t[d];
        let to = end.get(&v).copied().unwrap_or(from);
        for t in from + 1..=to.min(from + ii) {
            at[t.rem_euclid(ii) as usize] += 1;
        }
    }
    at.into_iter().max().unwrap_or(0) + outside.len()
}

/// Whether the kernel of `s` keeps each multifunction register group
/// within its registers: a value read as a multiply's first operand wants
/// R0-R3 (R2 the allocator's scratch, so three), its second R4-R7, an
/// ALU operation's first R8-R11, its second R12-R15 (Programming
/// Reference, Multifunction Computations).  A value wanted in two groups
/// is left to any register.  Where a group holds more at once, the
/// multiply and the ALU operation of a cycle go in two instructions:
/// cctest_perf_adec_mix7's kernel scheduled at ii 24 came out 35 long.
/// SELCC_NO=group_held.
fn groups_fit(body: &[IrOp], s: &Schedule) -> bool {
    if crate::switches::off("group_held") {
        return true;
    }
    const ROOM: [usize; 4] = [3, 4, 4, 4];
    let mut want: HashMap<VReg, Option<usize>> = HashMap::default();
    let mut vote = |v: VReg, g: usize| {
        let e = want.entry(v).or_insert(Some(g));
        if *e != Some(g) {
            *e = None;
        }
    };
    for op in body {
        match *op {
            IrOp::FMul(_, a, b) if a != b => {
                vote(a, 0);
                vote(b, 1);
            }
            IrOp::FAdd(_, a, b) | IrOp::FSub(_, a, b) if a != b => {
                vote(a, 2);
                vote(b, 3);
            }
            _ => {}
        }
    }
    let ii = s.ii;
    let mut made: HashMap<VReg, usize> = HashMap::default();
    for (k, op) in body.iter().enumerate() {
        for d in dest_vregs(op) {
            made.insert(d, k);
        }
    }
    let mut end: HashMap<VReg, i64> = HashMap::default();
    let mut outside = [0usize; 4];
    let mut seen: HashSet<VReg> = HashSet::default();
    for (u, op) in body.iter().enumerate() {
        for v in source_vregs(op) {
            match made.get(&v) {
                Some(&d) => {
                    let t = s.t[u] + if d < u { 0 } else { ii };
                    let e = end.entry(v).or_insert(s.t[d]);
                    *e = (*e).max(t);
                }
                None => {
                    if seen.insert(v) {
                        if let Some(Some(g)) = want.get(&v) {
                            outside[*g] += 1;
                        }
                    }
                }
            }
        }
    }
    let mut at = vec![[0usize; 4]; ii as usize];
    for (&v, &d) in &made {
        let Some(Some(g)) = want.get(&v) else { continue };
        let from = s.t[d];
        let to = end.get(&v).copied().unwrap_or(from);
        for t in from + 1..=to.min(from + ii) {
            at[t.rem_euclid(ii) as usize][*g] += 1;
        }
    }
    at.iter().all(|row| (0..4).all(|g| row[g] + outside[g] <= ROOM[g]))
}

/// Each float add's subtract of the same two operands and back, paired
/// in body order: the two are one dual add/subtract, `Fa = Fx + Fy, Fs =
/// Fx - Fy`, one ALU operation, where they share a cycle.
/// SELCC_NO=dual_slots: two.
fn dual_partners(body: &[IrOp]) -> Vec<Option<usize>> {
    let mut partner = vec![None; body.len()];
    if crate::switches::off("dual_add_sub") || crate::switches::off("dual_slots") {
        return partner;
    }
    for a in 0..body.len() {
        let IrOp::FAdd(d, x, y) = body[a] else { continue };
        if partner[a].is_some() {
            continue;
        }
        if let Some(b) = (0..body.len()).find(|&b| {
            partner[b].is_none()
                && matches!(body[b], IrOp::FSub(e, u, v) if e != d && ((u, v) == (x, y) || (v, u) == (x, y)) && ![x, y].contains(&e) && ![x, y].contains(&d))
        }) {
            partner[a] = Some(b);
            partner[b] = Some(a);
        }
    }
    partner
}

fn schedule(body: &[IrOp], deps: &Deps, ii: i64, late_loads: bool) -> Option<Schedule> {
    schedule_as(body, deps, ii, if late_loads { Late::Loads } else { Late::None })
}

/// A body's edges with what each schedule of them asks first, found once
/// for all the lengths tried: the priorities (`heights`) and the edges at
/// each operation.  Found for each, they took operations times edges for
/// each length, and going through every edge for each operation as many
/// again.
struct Deps<'a> {
    es: &'a [Edge],
    height: Vec<i64>,
    inc: Vec<Vec<usize>>,
}

impl<'a> Deps<'a> {
    fn new(n: usize, es: &'a [Edge]) -> Deps<'a> {
        let mut inc: Vec<Vec<usize>> = vec![Vec::new(); n];
        for (x, e) in es.iter().enumerate() {
            inc[e.from].push(x);
            if e.to != e.from {
                inc[e.to].push(x);
            }
        }
        Deps { es, height: heights(n, es), inc }
    }
}

/// Which operations a schedule places as late as their readers let them
/// go, from the end of the body back: none, the loads, or all of them.
/// All of them: each value made close to its first reader, as few held
/// at once as the slots allow, as swing modulo scheduling has it; a
/// kernel in a SIMD region, where nothing may spill, wants that.
#[derive(Clone, Copy, PartialEq)]
enum Late {
    None,
    Loads,
    All,
}

/// Each operation's priority: the longest same-iteration path from it to
/// the end, by the edges of distance 0, or what `n` rounds of relaxing
/// them give where they make a cycle.  Without one, the longest paths
/// are what the rounds come to, found in one pass in topological order:
/// the rounds took operations times edges.
fn heights(n: usize, es: &[Edge]) -> Vec<i64> {
    let same: Vec<&Edge> = es.iter().filter(|e| e.dist == 0 && e.from != e.to).collect();
    let mut height = vec![0i64; n];
    let mut readers = vec![0usize; n];
    let mut into: Vec<Vec<usize>> = vec![Vec::new(); n];
    for (x, e) in same.iter().enumerate() {
        readers[e.from] += 1;
        into[e.to].push(x);
    }
    let mut ready: Vec<usize> = (0..n).filter(|&k| readers[k] == 0).collect();
    let mut done = 0;
    while let Some(k) = ready.pop() {
        done += 1;
        for &x in &into[k] {
            let e = same[x];
            height[e.from] = height[e.from].max(height[k] + e.lat);
            readers[e.from] -= 1;
            if readers[e.from] == 0 {
                ready.push(e.from);
            }
        }
    }
    if done < n {
        height = vec![0i64; n];
        for _ in 0..n {
            let mut changed = false;
            for e in &same {
                if height[e.to] + e.lat > height[e.from] {
                    height[e.from] = height[e.to] + e.lat;
                    changed = true;
                }
            }
            if !changed {
                break;
            }
        }
    }
    height
}

fn schedule_as(body: &[IrOp], deps: &Deps, ii: i64, mode: Late) -> Option<Schedule> {
    let (es, height, inc) = (deps.es, &deps.height, &deps.inc);
    let late_loads = mode != Late::None;
    let n = body.len();
    let mut res: Vec<Vec<usize>> = body.iter().map(slots).collect::<Option<_>>()?;
    // A subtract goes in its add's cycle, in the add's ALU slot.
    let partner = dual_partners(body);
    for k in 0..n {
        if partner[k].is_some() && matches!(body[k], IrOp::FSub(..)) {
            res[k].clear();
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
        mode == Late::All
            || late_loads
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
    // The latest cycle placed so far.
    let mut latest: Option<i64> = None;
    let mut table = vec![[false; 4]; ii as usize];
    // A copy the allocator cannot drop is an ALU pass, which sets the
    // flags: none between a compare and its conditional copy.  In a
    // kernel cycle the operations of older iterations come first, then
    // the body's order: a copy in a compare's cycle goes before it where
    // it is later in its iteration, or as late and before it in the body;
    // none goes in a conditional copy's cycle.
    let compare = |k: usize| matches!(body[k], IrOp::Cmp(..) | IrOp::UCmp(..) | IrOp::FCmp(..));
    let condmove = |k: usize| matches!(body[k], IrOp::CondMove(..));
    let copy = |k: usize| matches!(body[k], IrOp::Copy(..));
    let before = |(tc, kc): (i64, usize), (tf, kf): (i64, usize)| tc > tf || (tc == tf && kc < kf);
    let mut compares: Vec<Vec<(i64, usize)>> = vec![Vec::new(); ii as usize];
    let mut condmoves = vec![false; ii as usize];
    let mut copies: Vec<Vec<(i64, usize)>> = vec![Vec::new(); ii as usize];
    // A compare and the conditional copy after it go in together, the
    // copy the cycle after.
    let glued = |k: usize| (compare(k) && matches!(body.get(k + 1), Some(IrOp::CondMove(..)))).then_some(k + 1);
    for &k in &order {
        if t[k].is_some() {
            continue;
        }
        // A load placed late may go before the first cycle the rest took.
        let mut early = if load(k) { i64::MIN / 2 } else { 0 };
        let mut late = i64::MAX;
        // A dual add/subtract's two halves take one cycle, within both's
        // bounds.
        let twin = partner[k].filter(|&p| t[p].is_none());
        // In any order: the bounds are a max and a min, and a refused
        // edge refuses whichever comes first.
        for e in std::iter::once(k).chain(twin).flat_map(|j| &inc[j]).map(|&x| &es[x]) {
            let pair = |v: usize| v == k || Some(v) == twin;
            if pair(e.from) && pair(e.to) && e.from != e.to {
                continue;
            }
            for j in std::iter::once(k).chain(twin) {
                if e.to == j && e.from != j {
                    if let Some(tf) = t[e.from] {
                        early = early.max(tf + e.lat - ii * e.dist);
                    }
                }
                if e.from == j && e.to != j {
                    if let Some(tt) = t[e.to] {
                        late = late.min(tt - e.lat + ii * e.dist);
                    }
                }
                if e.from == j && e.to == j && e.lat > ii * e.dist {
                    return None;
                }
            }
        }
        let fits = |k: usize, c: i64| {
            let at = c.rem_euclid(ii) as usize;
            res[k].iter().all(|&r| !table[at][r])
                && !(copy(k) && (condmoves[at] || compares[at].iter().any(|&f| !before((c, k), f))))
                && !(compare(k) && copies[at].iter().any(|&p| !before(p, (c, k))))
                && !(condmove(k) && !copies[at].is_empty())
        };
        let free = |c: &i64| {
            fits(k, *c)
                && twin.is_none_or(|p| fits(p, *c))
                && glued(k).is_none_or(|g| fits(g, c + 1) && (c + 1).rem_euclid(ii) != c.rem_euclid(ii))
        };
        // One with no reader placed yet as late as the rest go.
        let late = if load(k) && late == i64::MAX { latest.unwrap_or(0) } else { late };
        let slot = if load(k) {
            (early.max(late - ii + 1)..=late).rev().find(free)
        } else {
            (early..=late.min(early + ii - 1)).find(free)
        };
        let slot = slot?;
        for (k, slot) in std::iter::once((k, slot)).chain(glued(k).map(|g| (g, slot + 1))).chain(twin.map(|p| (p, slot))) {
            for &r in &res[k] {
                table[slot.rem_euclid(ii) as usize][r] = true;
            }
            let at = slot.rem_euclid(ii) as usize;
            if compare(k) {
                compares[at].push((slot, k));
            }
            condmoves[at] |= condmove(k);
            if copy(k) {
                copies[at].push((slot, k));
            }
            t[k] = Some(slot);
            latest = latest.max(Some(slot));
        }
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

/// `most`: the data registers the kernel may hold at once, about.
#[allow(clippy::too_many_arguments)]
/// `facts` are of `ops`: `Edited` over the function's for operations
/// made here.
#[allow(clippy::too_many_arguments)]
fn pipeline_loop(ops: &[IrOp], facts: &dyn Facts, h: usize, e: usize, end: Label, restrict: &[VReg], most: usize, one: bool, one_stage_ok: bool) -> Option<Vec<IrOp>> {
    // A count in a register, or a constant one, in a register or not.
    // SELCC_NO=fixed_counts: a register, tested where the loop runs.
    let fixed = !crate::switches::off("fixed_counts");
    let count = match ops[h] {
        // A known count only as an immediate fits LCNTR's 16 bits.
        IrOp::HardwareLoopReg { count, .. } if fixed => known_by(facts.defs(), &|x| facts.sites(x).first().map(|&k| &ops[k]), count, 0)
            .filter(|&n| n <= i64::from(u16::MAX))
            .ok_or(count)
            .map_or_else(Ok, Err),
        IrOp::HardwareLoopReg { count, .. } => Ok(count),
        IrOp::HardwareLoop { count, .. } if fixed => Err(count),
        _ => return None,
    };
    APART.with_borrow_mut(|a| a.bus_free.clear());
    let (lo, hi) = (h + 1, e);
    if hi <= lo + 2 {
        return None;
    }
    if facts.label(end) != Some(e) || (lo..hi).any(|k| matches!(ops[k], IrOp::Label(_))) {
        return None;
    }
    // The body's vregs read outside it: all that is asked of the others.
    let outside: HashSet<VReg> = ops[lo..hi]
        .iter()
        .flat_map(|op| source_vregs(op).into_iter().chain(dest_vregs(op)))
        .filter(|&v| facts.reads(v).iter().any(|&k| k < lo || k >= hi))
        .collect();
    let mut body: Vec<IrOp> = ops[lo..hi].to_vec();
    if body.iter().any(|op| slots(op).is_none()) {
        return None;
    }
    fold_copies(&mut body, &outside);
    // Each walk's roots: what its I register was last set to before the
    // loop is made of.
    let walk = |i: u8| -> Roots {
        let mut out = Roots::default();
        match ops[..h].iter().rev().find_map(|op| match op {
            IrOp::Dag(DagOp::Init { i: j, addr, .. }) if *j == i => Some(*addr),
            _ => None,
        }) {
            Some(addr) => roots_by(addr, &|x| facts.sites(x), ops, &mut HashSet::default(), &mut out),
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
    // Two walks set from one address that each move a known, equal step
    // an iteration: where each access is, so which iteration of the one
    // touches what the other did.  SELCC_NO=split_walks: any two walks of
    // a pointer may touch the same word in any iterations.
    let defs1 = facts.defs();
    let mval = |m: u8| m_value(ops, defs1, h, m);
    let placed: HashMap<u8, (VReg, i64, HashMap<usize, i64>, i64)> = if crate::switches::off("split_walks") {
        HashMap::default()
    } else {
        walks
            .keys()
            .filter_map(|&i| {
                let (addr, base) = walk_start(ops, h, i, &mval)?;
                let (at, step) = positions(&body, i, &mval)?;
                Some((i, (addr, base, at.into_iter().collect(), step)))
            })
            .collect()
    };
    let exact = |a: usize, b: usize| -> Option<Option<i64>> {
        let (pa, pb) = (placed.get(&reg(a))?, placed.get(&reg(b))?);
        if pa.0 != pb.0 || pa.3 != pb.3 || pa.3 == 0 {
            return None;
        }
        let d = (pa.1 + pa.2[&a]) - (pb.1 + pb.2[&b]);
        Some(if d % pa.3 == 0 { Some(d / pa.3) } else { None })
    };
    // Two walks with a stride only a register knows, each access at the
    // pointer as the pass starts and each stepping by it once a pass,
    // their starts half a stride apart: they never meet while the stride
    // is not zero, which the pipelined loop then tests before it runs
    // (cctest_perf_afft_dif_g: re[2hg + j] and re[2hg + j + h], the
    // stride 2h words).  SELCC_NO=half_stride.
    let sym: HashMap<u8, (Lin, Lin, VReg)> = if crate::switches::off("half_stride") {
        HashMap::default()
    } else {
        walks.keys().filter_map(|&i| Some((i, sym_walk(ops, defs1, h, &body, i)?))).collect()
    };
    let guard: std::cell::RefCell<Vec<VReg>> = std::cell::RefCell::new(Vec::new());
    // Where two such walks meet: at once from one start (the loads and
    // the stores of a walk split in two), never half a stride apart.
    let sym_meet = |a: usize, b: usize| -> Option<Option<i64>> {
        let (Some((sa, ta, ma)), Some((sb, tb, mb))) = (sym.get(&reg(a)), sym.get(&reg(b))) else { return None };
        if ta != tb || ta.is_zero() {
            return None;
        }
        let d = sb.minus(sa);
        let meet = if d.is_zero() {
            Some(0)
        } else if d.scaled(2) == *ta || d.scaled(2) == ta.scaled(-1) {
            None
        } else {
            return None;
        };
        let mut g = guard.borrow_mut();
        for m in [*ma, *mb] {
            if !g.contains(&m) {
                g.push(m);
            }
        }
        Some(meet)
    };
    let alias = |a: usize, b: usize| -> Option<Option<i64>> {
        if reg(a) == reg(b) {
            return Some(None);
        }
        if let Some(x) = exact(a, b) {
            return x.map(Some);
        }
        // As `exact`: the pass distance they meet at, or None for never.
        if let Some(x) = sym_meet(a, b) {
            return x.map(Some);
        }
        may_alias(&walks[&reg(a)], &walks[&reg(b)], restrict).then_some(None)
    };
    // A load a cycle ahead of its reader, and where that makes the kernel
    // longer one a cycle from it.  SELCC_NO=near_loads: always ahead.
    // The register pairs no two of whose accesses ever meet, and the
    // stores that meet nothing on the other bus.  SELCC_NO=store_pairs.
    let mut apart_pairs: HashSet<(u8, u8)> = HashSet::default();
    let mut bus_free: HashSet<u8> = HashSet::default();
    if !crate::switches::off("store_pairs") {
        let mem: Vec<usize> = (0..body.len()).filter(|&k| reg(k) != u8::MAX).collect();
        let regs: HashSet<u8> = mem.iter().map(|&k| reg(k)).collect();
        for &ra in &regs {
            for &rb in &regs {
                // SELCC_NO=pair_blocks: walks of one block paired too.
                if ra != rb
                    && (crate::switches::off("pair_blocks") || !one_block(&walks[&ra], &walks[&rb]))
                    && mem.iter().filter(|&&a| reg(a) == ra).all(|&a| mem.iter().filter(|&&b| reg(b) == rb).all(|&b| alias(a, b).is_none()))
                {
                    apart_pairs.insert((ra, rb));
                }
            }
        }
        for &r in &regs {
            if regs.iter().filter(|&&o| (o >= 8) != (r >= 8)).all(|&o| apart_pairs.contains(&(r, o))) {
                bus_free.insert(r);
            }
        }
    }
    APART.with_borrow_mut(|a| a.bus_free = bus_free);
    let es = edges(&body, &alias, true, &HashSet::default())?;
    let near = edges(&body, &alias, false, &HashSet::default())?;
    let n = body.len();
    // Lower bounds on ii: the busiest slot, and each recurrence.
    let mut busy = [0i64; 4];
    let partner = dual_partners(&body);
    for (k, op) in body.iter().enumerate() {
        if partner[k].is_some() && matches!(op, IrOp::FSub(..)) {
            continue;
        }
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
    // The body as it stands takes about one cycle an operation (none for
    // a copy or a KeepAlive): only a schedule shorter than that is worth
    // the prologue and epilogue.
    let plain = body.iter().filter(|op| !matches!(op, IrOp::Copy(..) | IrOp::KeepAlive(_))).count() as i64;
    // A schedule whose values the registers cannot hold spills more than
    // the overlap gains: a longer ii holds fewer at once.
    // SELCC_NO=late_loads: loads among the rest, each as early as it can
    // go.  Else so first, and only where that fails among the rest: the
    // rest placed first can leave a walk's chain of accesses, a cycle
    // each, no room before their readers.
    let orders: &[bool] = if crate::switches::off("late_loads") { &[false] } else { &[true, false] };
    // In a SIMD region all late first: a spill there is refused.
    // SELCC_NO=all_late.
    let (es_d, near_d) = (Deps::new(n, &es), Deps::new(n, &near));
    let lats: &[&Deps] = if crate::switches::off("near_loads") { &[&es_d] } else { &[&es_d, &near_d] };
    let find = |lats: &[&Deps]| {
        (mii..plain)
            .flat_map(|ii| lats.iter().flat_map(move |&l| orders.iter().map(move |&late| (ii, l, late))))
            .find_map(|(ii, l, late)| {
                let ok = |s: &Schedule| {
                    held(&body, s) <= most
                        && !(one && s.t.iter().max().copied().unwrap_or(0) >= s.ii)
                        && (most == usize::MAX || s.t.iter().max().copied().unwrap_or(0) < s.ii || groups_fit(&body, s))
                };
                let all = (most != usize::MAX && late && !crate::switches::off("all_late"))
                    .then(|| schedule_as(&body, l, ii, Late::All))
                    .flatten()
                    .filter(ok);
                all.or_else(|| schedule(&body, l, ii, late).filter(ok))
            })
    };
    let base = find(lats);
    // Modulo variable expansion: values made and read in one iteration
    // only may outlive ii, each of up to SPREAD iterations in flight in a
    // register of its own, the kernel unrolled as many times.  Taken where
    // it gives the shorter kernel and the count is a constant: with one
    // known only at run time, the test and loop for the iterations past
    // whole kernels cost more than a short loop gains: 16% slower at 7
    // iterations in cctest_perf_broadcast_loads.  SELCC_NO=mve.
    let spread = if crate::switches::off("mve") || count.is_ok() { HashSet::default() } else { expandable(&body, &outside) };
    let spread_sched = if spread.is_empty() {
        None
    } else {
        let es_x = edges(&body, &alias, true, &spread)?;
        let near_x = edges(&body, &alias, false, &spread)?;
        let (es_xd, near_xd) = (Deps::new(n, &es_x), Deps::new(n, &near_x));
        let lats_x: &[&Deps] = if crate::switches::off("near_loads") { &[&es_xd] } else { &[&es_xd, &near_xd] };
        find(lats_x).filter(|x| base.as_ref().is_none_or(|b| x.ii < b.ii))
    };
    let (sched, unroll, names) = match spread_sched {
        Some(x) => {
            let (u, names) = expansion(&body, &x, &spread, &mut facts.fresh_vreg())?;
            (x, u, names)
        }
        None => (base?, 1, HashMap::default()),
    };
    let alone = cycles_alone(&body, &es, &busy)?;
    let stages = sched.t.iter().max().copied().unwrap_or(0) / sched.ii + 1;
    if stages < 2 {
        // Iterations one after another still, each in the schedule's
        // order: where that has fewer stalls than the body as it stands,
        // and only then, as it holds values longer.  SELCC_NO=one_stage.
        let mut order: Vec<usize> = (0..n).collect();
        order.sort_by_key(|&k| (sched.t[k], k));
        if crate::switches::off("one_stage")
            || !one_stage_ok
            || unroll != 1
            || (in_order(&near, &order) >= in_order(&near, &(0..n).collect::<Vec<_>>())
                && packed(&body, &near, &order)? >= packed(&body, &near, &(0..n).collect::<Vec<_>>())?)
        {
            return None;
        }
        let cost = packed(&body, &near, &order)?;
        LAST_COST.with(|c| c.set(cost));
        let mut out = ops[..lo].to_vec();
        out.extend(order.into_iter().map(|k| body[k].clone()));
        out.extend_from_slice(&ops[hi..]);
        return Some(out);
    }
    let ii = sched.ii;
    LAST_COST.with(|c| c.set(ii));
    let stage = |k: usize| sched.t[k] / ii;
    // The kernel's cycles of a multiply and an ALU operation, by their
    // results.  Under modulo variable expansion none: each copy of the
    // kernel names its values afresh.
    let pairs: Vec<(VReg, Vec<VReg>)> = if unroll != 1 {
        Vec::new()
    } else {
        let one = |k: usize| dest_vregs(&body[k]).first().copied();
        (0..ii)
            .filter_map(|c| {
                let at: Vec<usize> = (0..n).filter(|&k| sched.t[k] % ii == c).collect();
                let mul: Vec<usize> = at.iter().copied().filter(|&k| matches!(body[k], IrOp::FMul(..))).collect();
                let alu: Vec<usize> = at.iter().copied().filter(|&k| matches!(body[k], IrOp::FAdd(..) | IrOp::FSub(..))).collect();
                match (&mul[..], &alu[..]) {
                    ([m], [_] | [_, _]) => Some((one(*m)?, alu.iter().map(|&k| one(k)).collect::<Option<Vec<VReg>>>()?)),
                    _ => None,
                }
            })
            .collect()
    };
    // The registers of iteration `m - stage` of the kernel's `m`th pass.
    let named = |op: &IrOp, m: i64, st: i64| -> IrOp {
        if unroll == 1 {
            return op.clone();
        }
        let at = (m - st).rem_euclid(unroll as i64) as usize;
        crate::ir::map_vregs(op, &|v| names.get(&v).map_or(v, |n: &Vec<VReg>| n[at]))
    };
    // A kernel cycle's operations, older iterations first: they read
    // what the younger ones then overwrite.  `m` numbers the pass.
    let block = |keep: &dyn Fn(i64) -> bool, m: i64| -> Vec<IrOp> {
        let mut out = Vec::new();
        for c in 0..ii {
            let mut here: Vec<usize> = (0..n).filter(|&k| sched.t[k] % ii == c && keep(stage(k))).collect();
            here.sort_by_key(|&k| (-stage(k), k));
            out.extend(here.into_iter().map(|k| named(&body[k], m, stage(k))));
        }
        out
    };
    let mut next_label = crate::ir::label_past(ops);
    let mut label = || {
        next_label += 1;
        next_label - 1
    };
    let (small, join, kend) = (label(), label(), label());
    let mut nv = facts.fresh_vreg() + names.values().map(|n| n.len() as VReg).sum::<VReg>() + 1;
    let mut fresh = || {
        nv += 1;
        nv - 1
    };
    let (sv, k1, kc) = (fresh(), fresh(), fresh());
    let mut pre_count: Vec<IrOp> = Vec::new();
    // Pipelined, n iterations take (n + stages - 1) * ii cycles, run as
    // they are n * alone: below the count where the first is less the
    // plain body runs, as below `stages` it has to.
    let gain = alone - ii;
    if gain <= 0 {
        return None;
    }
    // Unrolled, up to unroll - 1 iterations run first as they are.
    let threshold = stages.max((stages - 1) * ii / gain + 1) + unroll as i64 - 1;
    let u = unroll as i64;
    // The kernel's passes, the unrolled kernel each `u` of them.
    let kernel = |out: &mut Vec<IrOp>| {
        for j in 0..u {
            out.extend(block(&|_| true, stages - 1 + j));
        }
    };
    let epilogue = |out: &mut Vec<IrOp>| {
        for q in 1..stages {
            out.extend(block(&|s| s >= q, stages - 1 + q - 1));
        }
    };
    let prologue = |out: &mut Vec<IrOp>| {
        for p in 0..stages - 1 {
            out.extend(block(&|s| s <= p, p));
        }
    };
    // The passes that run as they are -- those before the kernel and the
    // whole loop for a short count -- each in the schedule's order: as
    // written its loads all come first, and in a SIMD region, where none
    // may spill, cctest_perf_adec_mix7's held 22 values at once there.
    // SELCC_NO=sorted_rest: as written.
    let sorted: Vec<IrOp> = if crate::switches::off("sorted_rest") {
        ops[lo..hi].to_vec()
    } else {
        let mut order: Vec<usize> = (0..n).collect();
        order.sort_by_key(|&k| (sched.t[k], k));
        order.into_iter().map(|k| body[k].clone()).collect()
    };
    let body_ops = &sorted[..];
    // A constant count decides here: the kernel's count is known, and
    // the plain body is not kept.
    let guard = guard.into_inner();
    let known_count = count.err();
    let count = match count {
        Ok(v) => v,
        Err(cn) if cn >= threshold && guard.is_empty() => {
            let r = (cn - (stages - 1)) % u;
            let mut out = ops[..h].to_vec();
            for _ in 0..r {
                out.extend_from_slice(body_ops);
            }
            prologue(&mut out);
            out.push(IrOp::HardwareLoop { count: (cn - r - (stages - 1)) / u, end_label: kend });
            kernel(&mut out);
            out.push(IrOp::Label(kend));
            APART.with_borrow_mut(|a| {
                a.kernels.insert(kend, apart_pairs.clone());
                a.pairs.insert(kend, pairs.clone());
            });
            epilogue(&mut out);
            out.extend_from_slice(&ops[e + 1..]);
            return Some(out);
        }
        // A count known here, with a stride to test: the test and the
        // plain loop as for a count in a register.
        Err(cn) if cn >= threshold => {
            let v = fresh();
            pre_count.push(IrOp::LoadImm(v, cn));
            v
        }
        Err(_) => return None,
    };
    // The test and the kernel's count run before a SIMD region around the
    // loop starts; each path enters the region on its own.
    let p0 = crate::simd::region_start(ops, h);
    let mut out = ops[..p0].to_vec();
    out.extend(pre_count);
    for &m in &guard {
        let z = fresh();
        out.push(IrOp::LoadImm(z, 0));
        out.push(IrOp::Cmp(m, z));
        out.push(IrOp::BranchCond(crate::ir::Cond::Eq, small));
    }
    // A count known here is past the threshold already (above): no test
    // of it, and the kernel's count a constant (cctest_perf_afft_dif_g:
    // `R1 = 4; R0 = 0x40; COMPU (R0, R1)` each pass of the loop around).
    // SELCC_NO=known_count_test: tested all the same.
    match known_count.filter(|_| !crate::switches::off("known_count_test")) {
        Some(cn) => out.push(IrOp::LoadImm(kc, cn - (stages - 1))),
        None => {
            out.push(IrOp::LoadImm(sv, threshold));
            // After an unsigned compare LT is the unsigned less-than, as
            // the counted loops' own test reads it.
            out.push(IrOp::UCmp(count, sv));
            out.push(IrOp::BranchCond(crate::ir::Cond::Lt, small));
            out.push(IrOp::LoadImm(k1, stages - 1));
            out.push(IrOp::Sub(kc, count, k1));
        }
    }
    out.extend_from_slice(&ops[p0..h]);
    prologue(&mut out);
    out.push(IrOp::HardwareLoopReg { count: kc, end_label: kend });
    kernel(&mut out);
    out.push(IrOp::Label(kend));
    APART.with_borrow_mut(|a| {
        a.kernels.insert(kend, apart_pairs.clone());
        a.pairs.insert(kend, pairs);
    });
    epilogue(&mut out);
    out.push(IrOp::Branch(join));
    out.push(IrOp::Label(small));
    SHORT_LOOPS.with_borrow_mut(|m| m.insert(end, threshold));
    out.extend_from_slice(&ops[p0..lo]);
    out.extend_from_slice(body_ops);
    out.extend_from_slice(&ops[hi..=e]);
    out.push(IrOp::Label(join));
    out.extend_from_slice(&ops[e + 1..]);
    Some(out)
}

/// Up to how many iterations' values of one register a kernel holds at
/// once under modulo variable expansion.
const SPREAD: i64 = 4;

/// The values of `body` that modulo variable expansion may give more
/// than one register: made by one operation, read only after it in the
/// same iteration, and not read after the loop.
fn expandable(body: &[IrOp], outside: &HashSet<VReg>) -> HashSet<VReg> {
    let mut made: HashMap<VReg, usize> = HashMap::default();
    let mut twice = HashSet::default();
    for (k, op) in body.iter().enumerate() {
        for d in dest_vregs(op) {
            if made.insert(d, k).is_some() {
                twice.insert(d);
            }
        }
    }
    let mut early = HashSet::default();
    for (u, op) in body.iter().enumerate() {
        for v in source_vregs(op) {
            if made.get(&v).is_some_and(|&d| d >= u) {
                early.insert(v);
            }
        }
    }
    made.keys()
        .copied()
        .filter(|v| !twice.contains(v) && !early.contains(v) && !outside.contains(v))
        .collect()
}

/// How many times to unroll the kernel of `s`, a power of two, and the
/// registers each value of `spread` that outlives ii takes, its own first:
/// None where one would want more than SPREAD.
fn expansion(body: &[IrOp], s: &Schedule, spread: &HashSet<VReg>, next: &mut VReg) -> Option<(usize, HashMap<VReg, Vec<VReg>>)> {
    let mut life: HashMap<VReg, (i64, i64)> = HashMap::default();
    for (k, op) in body.iter().enumerate() {
        for d in dest_vregs(op) {
            if spread.contains(&d) {
                life.insert(d, (s.t[k], s.t[k]));
            }
        }
    }
    for (k, op) in body.iter().enumerate() {
        for v in source_vregs(op) {
            if let Some(l) = life.get_mut(&v) {
                l.1 = l.1.max(s.t[k]);
            }
        }
    }
    let need = |(from, to): (i64, i64)| ((to - from + s.ii - 1) / s.ii).max(1);
    let most = life.values().map(|&l| need(l)).max().unwrap_or(1);
    if most > SPREAD {
        return None;
    }
    let unroll = (most as usize).next_power_of_two();
    let mut names = HashMap::default();
    if unroll > 1 {
        for (&v, &l) in &life {
            if need(l) > 1 {
                let mut n = vec![v];
                for _ in 1..unroll {
                    n.push(*next);
                    *next += 1;
                }
                names.insert(v, n);
            }
        }
    }
    Some((unroll, names))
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
        Roots { incoming: incoming.iter().copied().collect(), unknown, ..Roots::default() }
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
        let mut defs: HashMap<VReg, Vec<usize>> = HashMap::default();
        for (k, op) in ops.iter().enumerate() {
            for d in dest_vregs(op) {
                defs.entry(d).or_default().push(k);
            }
        }
        let of = |v: VReg| {
            let mut out = Roots::default();
            roots_of(v, &defs, &ops, &mut HashSet::default(), &mut out);
            out
        };
        let r = of(22);
        assert!(r.incoming == HashSet::from_iter([4]) && !r.unknown);
        let r = of(24);
        assert!(r.incoming == HashSet::from_iter([4]) && r.unknown);
    }

    /// A DAG register read back after a loop is made of what its walk
    /// was set to and of what stepped it; a step loaded from memory could
    /// be anything, and so is a register no walk set, or one stepped by an
    /// M register set again in the loop or before it.
    #[test]
    fn a_walk_read_back_has_its_start_and_steps_for_roots() {
        let ops = vec![
            IrOp::LoadImm(20, 2),
            IrOp::Dag(DagOp::SetM { m: 0, value: 20 }),
            IrOp::Dag(DagOp::Init { i: 0, addr: 4, circ: None }),
            IrOp::HardwareLoopReg { count: 12, end_label: 9 },
            IrOp::Dag(DagOp::Load { dst: 21, i: 0, m: Some(0), off: 0, bcast: false }),
            IrOp::Label(9),
            IrOp::Dag(DagOp::Get { dst: 22, i: 0 }),
            IrOp::Load(23, 8, 0),
            IrOp::Dag(DagOp::SetM { m: 1, value: 23 }),
            IrOp::Dag(DagOp::Init { i: 1, addr: 5, circ: None }),
            IrOp::Dag(DagOp::Modify { i: 1, m: Some(1), words: 0 }),
            IrOp::Dag(DagOp::Get { dst: 24, i: 1 }),
            IrOp::Dag(DagOp::Get { dst: 25, i: 2 }),
            // I3 from parameter 6, stepped by M2, which is set before the
            // loop and again in it.
            IrOp::LoadImm(26, 1),
            IrOp::Dag(DagOp::SetM { m: 2, value: 26 }),
            IrOp::Dag(DagOp::Init { i: 3, addr: 6, circ: None }),
            IrOp::HardwareLoopReg { count: 12, end_label: 10 },
            IrOp::Dag(DagOp::Load { dst: 27, i: 3, m: Some(2), off: 0, bcast: false }),
            IrOp::Dag(DagOp::SetM { m: 2, value: 26 }),
            IrOp::Label(10),
            IrOp::Dag(DagOp::Get { dst: 28, i: 3 }),
            // I4 from parameter 7, M3 set between the start and the loop.
            IrOp::Dag(DagOp::Init { i: 4, addr: 7, circ: None }),
            IrOp::Dag(DagOp::SetM { m: 3, value: 26 }),
            IrOp::Dag(DagOp::SetM { m: 3, value: 20 }),
            IrOp::Dag(DagOp::Modify { i: 4, m: Some(3), words: 0 }),
            IrOp::Dag(DagOp::Get { dst: 29, i: 4 }),
        ];
        let mut defs: HashMap<VReg, Vec<usize>> = HashMap::default();
        for (k, op) in ops.iter().enumerate() {
            for d in dest_vregs(op) {
                defs.entry(d).or_default().push(k);
            }
        }
        let of = |v: VReg| {
            let mut out = Roots::default();
            roots_of(v, &defs, &ops, &mut HashSet::default(), &mut out);
            out
        };
        let r = of(22);
        assert!(r.incoming == HashSet::from_iter([4]) && !r.unknown);
        let r = of(24);
        assert!(r.incoming == HashSet::from_iter([5]) && r.unknown);
        assert!(of(25).unknown);
        assert!(of(28).unknown);
        assert!(of(29).unknown);
    }
}
