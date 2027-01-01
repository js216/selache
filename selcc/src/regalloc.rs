// SPDX-License-Identifier: GPL-3.0
// regalloc.rs --- Linear-scan register allocator
// Copyright (c) 2026 Jakob Kastelic

//! Register allocator.
//!
//! Simple linear-scan allocator that maps virtual registers to physical
//! R0-R15. When all registers are in use, the least-recently-used register
//! is spilled to a stack slot via DM(I6 + offset).
//!
//! Allocation order: caller-saved registers are preferred over
//! callee-saved ones to minimise the prologue/epilogue overhead and
//! keep the stack frame small enough for 6-bit signed offsets.

use std::collections::{BTreeMap, BTreeSet};

use crate::mach::MachInstr;
use crate::target;
use std::sync::atomic::{AtomicBool, Ordering};

use selinstr::encode::{
    AluOp, BranchTarget, ComputeOp, CondCompute, FaluOp, Instruction, LoopCounter, MemAccess, MemWidth, MulOp,
    MultiOp, ShiftOp,
};

const DAG_M_ZERO: u8 = 5;

static VERIFY: AtomicBool = AtomicBool::new(false);

/// Arm both allocators' self-checks (`verifying`) for the rest of the
/// process, as SELCC_VERIFY does: for a program that compiles in
/// process, such as a test binary.
pub fn arm_verify() {
    VERIFY.store(true, Ordering::Relaxed);
}

/// Whether the allocators check their own claims: SELCC_VERIFY set, or
/// `arm_verify` called.
pub fn verifying() -> bool {
    VERIFY.load(Ordering::Relaxed) || std::env::var("SELCC_VERIFY").is_ok()
}

/// Rewrite virtual register references in a list of machine instructions,
/// mapping them to physical registers R0-R15.
///
/// `num_params` is the number of function parameters; vregs 0..num_params
/// are pinned to R0..R(num_params-1) to respect the calling convention.
///
/// Returns the rewritten instruction stream and the number of stack slots
/// used for spills (callee must reserve this space in the frame).
/// Allocate registers and return (allocated_instrs, spill_slots, index_map).
/// `index_map[i]` is the position in `allocated_instrs` where the i'th input
/// instruction lands (the slot AFTER any spill stores/loads inserted ahead of
/// it). Labels in the input's position space must map through this so that
/// a branch target lands on its instruction rather than on an inserted spill.
///
/// `label_positions` lists every label landing position in the input
/// instruction stream. The allocator treats each label as a basic-block
/// boundary: the fall-through predecessor flushes its live vregs to
/// memory just before the label lands, and the register map is cleared
/// at the label so subsequent uses reload from the spill slot. Combined
/// with a matching flush at every Branch (the jump-source predecessor),
/// this guarantees that whichever path control reaches the label by,
/// every vreg's value resides in its spill slot --- the canonical
/// merge location across control flow.
pub fn allocate(
    instrs: &[MachInstr],
    num_params: u32,
    reserves_r1: bool,
    label_positions: &[(u32, usize)],
) -> (Vec<MachInstr>, u32, Vec<usize>) {
    let reserves_r0 = instrs.iter().any(|mi| {
        let refs = collect_mach_refs(mi);
        refs.uses.contains(&target::RETURN_REG_VREG) || refs.defs.contains(&target::RETURN_REG_VREG)
    });
    let liveness = std::rc::Rc::new(Liveness::new(instrs, label_positions));
    let merge_info = compute_merge_info(instrs, label_positions);
    let use_positions = compute_use_positions(instrs);
    let label_indices: BTreeSet<usize> = label_positions.iter().map(|&(_, idx)| idx).collect();

    // Single forward pass. The spill slot is the home of every non-permanent
    // vreg across a TRUE merge: at every such boundary the live register map is
    // flushed to memory and cleared, so whichever predecessor reaches the merge
    // at runtime, every vreg's value resides in its spill slot. The lazy
    // register map is correct only within a straight-line region; the
    // single-predecessor fall-through skip (`label_requires_flush`) preserves
    // the map only where there is provably no merge to reconcile.
    let mut alloc = Allocator::new(num_params, reserves_r0, reserves_r1);
    alloc.use_positions = use_positions;
    alloc.liveness = Some(liveness.clone());
    alloc.share_spills = crate::gra::may_share_spills(instrs);
    if alloc.share_spills {
        alloc.stretch = spill_stretches(instrs, num_params, label_positions);
    }
    alloc.verify_stretches = verifying();
    let mut out = Vec::new();
    let mut index_map = Vec::with_capacity(instrs.len());

    // `SELCC_VERIFY` records the register map on entry to and exit from
    // every instruction so the confluence check below can run.  The map is
    // the allocator's claim about where each vreg lives; the claim is only
    // sound if control flow cannot reach a point by a path that leaves a
    // different map.  Nothing checked that until a hardware loop -- whose
    // back edge is not a branch in the stream -- carried a stale map into
    // its own body and a spill landed inside it.
    let verifying = verifying();
    let mut map_in: Vec<BTreeMap<u32, u8>> = Vec::new();
    let mut map_out: Vec<BTreeMap<u32, u8>> = Vec::new();

    for (i, mi) in instrs.iter().enumerate() {
        // Set the current source index before the label-landing flush so the
        // Belady next-use scoring in `pick_evict_candidate` is correct.
        alloc.cur_index = i;
        // Fall-through predecessor flush: at a label landing position,
        // store every live non-pinned vreg to its spill slot, then clear
        // the register map so the post-merge state forces reloads. The
        // stores precede the label landing in the output, so jumpers
        // that target the label (which already flushed at the Branch)
        // skip past the stores --- only the fall-through path runs them.
        //
        // Filter the stores by `live_in[i]`: a vreg sitting in a register
        // on the fall-through edge but dead on entry to the label's block
        // is never reloaded, so storing it is pure waste. This mirrors the
        // liveness-filtered Branch jump-source flush below and removes the
        // bulk of redundant spill traffic in branch-heavy code (every
        // join point otherwise stored every mapped vreg unconditionally).
        // The vreg is still unmapped so the next block reloads on use.
        //
        // Single-predecessor fall-through retention: only flush at a label
        // that is a TRUE MERGE (>= 2 predecessors, or the target of some
        // Branch). When the label's sole predecessor is the immediately-
        // preceding non-Branch fall-through instruction, the live register map
        // is carried directly into the next block --- there is exactly one
        // predecessor, so no reconciliation is needed and the spill/reload
        // round-trip the flush would force is pure waste. `label_requires_flush`
        // is conservative: it flushes whenever there is any doubt about the
        // label's predecessors or incoming edges, so a stale map can never
        // survive into a real merge.
        if label_indices.contains(&i) {
            if label_requires_flush(instrs, &merge_info, i) {
                if label_has_runtime_fallthrough_predecessor(instrs, i) {
                    alloc.flush_vregs(&mut out, Some(&|v| liveness.live_in(i, v)));
                } else {
                    alloc.clear_vregs();
                }
            } else {
                // Skipping the flush carries the register map into the next
                // block, but a basic-block boundary must still not leak an
                // in-flight arg-setup pin: drain them exactly as `flush_vregs`
                // would. A well-formed stream never places a label between an
                // arg-setup Pass and its consuming CJUMP, so this is normally
                // a no-op; it is kept for defensive parity with the flush path.
                alloc.release_arg_setup_pins();
            }
        }
        // A hardware loop's body repeats with no branch in the instruction
        // stream, so the back edge lands on the instruction after the `DO`
        // rather than on a label -- the merge flush above never sees it.
        // Carrying the register map into the body is then unsound: the
        // allocator may evict a value defined before the loop and place the
        // spill store inside the body, where it re-runs on the next
        // iteration with a register the body has already redefined, saving
        // garbage over the good copy.  Flush to memory and clear the map so
        // the body reloads what it needs on every iteration.
        if matches!(
            mi.instr,
            Instruction::DoLoop { .. } | Instruction::DoUntil { .. }
        ) {
            alloc.flush_vregs(&mut out, None);
        }
        index_map.push(out.len());
        // The Branch jump-source flush stores only vregs that are live
        // across the outgoing edge (`live_out[i]`); a vreg sitting in a
        // register but dead after the branch needs no spill store --- its
        // value is never reloaded. Pass the boundary liveness in so
        // `flush_vregs` can drop those dead stores. This is the bulk
        // of the redundant spill traffic in branch-heavy hot loops, where
        // the linear-scan core otherwise stores every mapped vreg at every
        // conditional branch regardless of whether it is still needed.
        if verifying {
            map_in.push(alloc.vreg_to_phys.clone());
        }
        alloc.rewrite(mi, &mut out);
        alloc.release_dead_vregs(|v| liveness.live_out(i, v));
        if verifying {
            map_out.push(alloc.vreg_to_phys.clone());
        }
    }

    if verifying {
        verify_map_confluence(instrs, label_positions, &map_in, &map_out, &|i, v| liveness.live_in(i, v));
    }

    (out, alloc.spill_slots, index_map)
}

struct Allocator {
    /// Mapping from virtual register to physical register.
    vreg_to_phys: BTreeMap<u32, u8>,
    /// Reverse: physical register to virtual register.
    phys_to_vreg: BTreeMap<u8, u32>,
    /// Physical registers that must not be evicted. Vreg 0 is always in
    /// this set and pinned to physical R0, so that both the call-return
    /// reload (`dst = PASS R0`) and the function-return move
    /// (`R0 = PASS retval`) emitted by isel resolve to the ABI return
    /// register instead of whatever register vreg 0 happens to land on
    /// after the allocator evicts it.
    pinned: BTreeSet<u8>,
    /// Vregs whose binding to their physical register is a permanent
    /// ABI mapping (parameter vregs and the return-value pseudo-vregs).
    /// `flush_vregs` skips these so the parameter/return mapping
    /// survives across basic-block boundaries: a parameter never gets
    /// stored to a spill slot, so a flush followed by a reload-on-use
    /// would read garbage. Any vreg outside this set lives in memory
    /// across BB boundaries via its spill slot.
    permanent_vregs: BTreeSet<u32>,
    /// Physical registers pinned for the duration of the current mach
    /// instruction's rewrite. Cleared at the start of every `rewrite`
    /// call. This prevents a later operand lookup inside the same op
    /// from evicting an earlier operand's physical register, which
    /// would silently miscompile the op at high register pressure.
    transient_pins: Vec<u8>,
    /// Physical registers reserved by an in-flight forced-physical
    /// arg-setup write. Once the Pass `rn = arg_value` has been
    /// emitted for an upcoming call, `rn` (an ARG_REG) holds the
    /// ABI-mandated argument value and must not be re-allocated
    /// before the CJUMP consumes it. Cleared at every CJUMP.
    arg_setup_pins: Vec<u8>,
    /// Output registers of the `asm` statement just rewritten, reserved
    /// until each is copied out.
    asm_out_pins: Vec<u8>,
    /// Round-robin index within the caller-saved range for eviction.
    next_evict: u8,
    /// Number of spill stack slots allocated.
    spill_slots: u32,
    /// Spill map: virtual register -> spill slot offset.
    spill_map: BTreeMap<u32, u32>,
    /// Each vreg's stretch of the input where its spill slot may hold its
    /// value (`gra::spill_stretch`); a vreg without one is wanted all
    /// through the function.  Set by `allocate`.
    stretch: BTreeMap<u32, (usize, usize)>,
    /// Each spill slot's stretches, for `gra::shared_slot`.
    held: Vec<Vec<(usize, usize)>>,
    /// Whether values never wanted at once share spill slots.
    share_spills: bool,
    /// `SELCC_VERIFY`: whether each spill access is checked against its
    /// value's stretch.
    verify_stretches: bool,
    /// The function's liveness, for the boundary currently being
    /// rewritten: the vregs live-out of the instruction `allocate` is
    /// about to hand to `rewrite` (`cur_index`).  The Branch jump-source
    /// flush stores only those --- a mapped vreg dead after the branch
    /// needs no spill store, since nothing reloads it.  Callers that
    /// drive `rewrite` directly (the unit tests) leave it `None`, so the
    /// Branch flush falls back to flushing every mapped vreg (the
    /// original, always-correct behaviour).
    liveness: Option<std::rc::Rc<Liveness>>,
    /// Stage 2 (Belady furthest-next-use eviction): for every vreg, the
    /// sorted list of source-instruction indices at which it is USED. When
    /// a physical register must be freed, `pick_evict_candidate` evicts the
    /// mapped vreg whose next use (the first index >= `cur_index`) is
    /// furthest in the future, or which has no remaining use at all (dead).
    /// Empty when `allocate` did not populate it (direct-`rewrite` tests),
    /// in which case the picker falls back to round-robin.
    use_positions: BTreeMap<u32, Vec<usize>>,
    /// The source-instruction index currently being rewritten, set by
    /// `allocate` before each `rewrite` call. Used together with
    /// `use_positions` to score eviction candidates by next-use distance.
    cur_index: usize,
}

fn spill_mem_access(write: bool) -> MemAccess {
    MemAccess {
        pm: false,
        write,
        i_reg: target::FRAME_PTR,
        post_modify: false,
    }
}

fn emit_spill_access(out: &mut Vec<MachInstr>, slot: u32, dreg: u32, write: bool) {
    if slot <= i8::MAX as u32 {
        out.push(MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute: None,
                access: spill_mem_access(write),
                dreg,
                offset: slot as i8,
                cond: target::COND_TRUE,
            },
            reloc: None,
        });
        return;
    }

    // Preserve the positive spill-slot marker for adjust_frame_offsets.
    // Truncating slot 128 into the i8 offset field would wrap it to
    // -128, which is indistinguishable from a compiler-owned local slot.
    out.push(MachInstr {
        instr: Instruction::Modify {
            i_reg: target::FRAME_PTR,
            dst: target::FRAME_PTR,
            value: slot as i32,
            width: MemWidth::Nw,
            bitrev: false,
        },
        reloc: None,
    });
    out.push(MachInstr {
        instr: Instruction::ComputeLoadStore {
            compute: None,
            access: spill_mem_access(write),
            dreg,
            offset: 0,
            cond: target::COND_TRUE,
        },
        reloc: None,
    });
    out.push(MachInstr {
        instr: Instruction::Modify {
            i_reg: target::FRAME_PTR,
            dst: target::FRAME_PTR,
            value: -(slot as i32),
            width: MemWidth::Nw,
            bitrev: false,
        },
        reloc: None,
    });
}

#[derive(Default)]
struct VRegRefs {
    uses: BTreeSet<u32>,
    defs: BTreeSet<u32>,
}

/// Whether `ureg` names a register itself (an R, I or M register's code
/// under `UREG_FIXED_TAG`), not a virtual register: the one test for it,
/// in the references collected and in every rewrite.
fn is_fixed_ureg_ref(ureg: u32) -> bool {
    ureg & target::UREG_FIXED_TAG != 0 && matches!(ureg & 0x70, 0x00 | 0x10 | 0x20)
}

fn is_forced_arg_dest(ureg: u32) -> bool {
    (0xC000_0000..0xC000_0010).contains(&ureg)
}

fn is_asm_out_src(ureg: u32) -> bool {
    (target::ASM_OUT_SRC..target::ASM_OUT_SRC + 16).contains(&ureg)
}

fn add_vreg_ref(set: &mut BTreeSet<u32>, vreg: u32) {
    if !is_fixed_ureg_ref(vreg) && !is_forced_arg_dest(vreg) && !is_asm_out_src(vreg) {
        set.insert(vreg);
    }
}

fn add_vreg_use(refs: &mut VRegRefs, vreg: u32) {
    add_vreg_ref(&mut refs.uses, vreg);
}

fn add_vreg_def(refs: &mut VRegRefs, vreg: u32) {
    add_vreg_ref(&mut refs.defs, vreg);
}

fn preserve_conditional_defs(refs: &mut VRegRefs) {
    let defs: Vec<u32> = refs.defs.iter().copied().collect();
    for vreg in defs {
        add_vreg_use(refs, vreg);
    }
}

fn collect_compute_refs(compute: &ComputeOp, refs: &mut VRegRefs) {
    match compute {
        ComputeOp::Alu(alu) => collect_alu_refs(alu, refs),
        ComputeOp::Mul(mul) => collect_mul_refs(mul, refs),
        ComputeOp::Shift(shift) => collect_shift_refs(shift, refs),
        ComputeOp::Falu(falu) => collect_falu_refs(falu, refs),
        ComputeOp::Multi(multi) => collect_multi_refs(multi, refs),
        ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) => {
            let (reads, writes) = match *compute {
                ComputeOp::Dfalu(d) => d.regs(),
                ComputeOp::Dmul(d) => d.regs(),
                _ => unreachable!(),
            };
            writes.into_iter().for_each(|r| add_vreg_def(refs, r));
            reads.into_iter().for_each(|r| add_vreg_use(refs, r));
        }
    }
}

/// A multifunction op's operands are encoded two bits each, one per
/// register bank: Rxm is R0-R3, Rym R4-R7, Rxa R8-R11, Rya R12-R15 (see
/// `encode_multi`).  The destinations carry a full register number.
fn collect_multi_refs(multi: &MultiOp, refs: &mut VRegRefs) {
    match *multi {
        MultiOp::MulAlu {
            rm,
            ra,
            rxm,
            rym,
            rxa,
            rya,
            ..
        } => {
            add_vreg_def(refs, rm);
            add_vreg_def(refs, ra);
            add_vreg_use(refs, rxm);
            add_vreg_use(refs, rym + 4);
            add_vreg_use(refs, rxa + 8);
            add_vreg_use(refs, rya + 12);
        }
        MultiOp::MulDualAddSub {
            rm,
            ra,
            rs,
            rxm,
            rym,
            rxa,
            rya,
            ..
        } => {
            add_vreg_def(refs, rm);
            add_vreg_def(refs, ra);
            add_vreg_def(refs, rs);
            add_vreg_use(refs, rxm);
            add_vreg_use(refs, rym + 4);
            add_vreg_use(refs, rxa + 8);
            add_vreg_use(refs, rya + 12);
        }
        MultiOp::DualAddSub { ra, rs, rx, ry, .. } => {
            add_vreg_def(refs, ra);
            add_vreg_def(refs, rs);
            add_vreg_use(refs, rx);
            add_vreg_use(refs, ry);
        }
        MultiOp::DMulAddSub { .. } => {
            let (reads, writes) = multi.pair_regs().unwrap_or_default();
            writes.into_iter().for_each(|r| add_vreg_def(refs, r));
            reads.into_iter().for_each(|r| add_vreg_use(refs, r));
        }
    }
}

/// The registers an instruction writes, as the allocator accounts for
/// them.  A pass that runs after allocation and wants to know whether a
/// value is still in its register has to ask the same question the
/// allocator did: a second, hand-kept list of destinations is a list that
/// will one day miss one, and a missed destination reads as "nothing
/// clobbered this" to whoever asks.
pub fn instr_defs(instr: &Instruction) -> Vec<u32> {
    collect_instr_refs(instr).defs.into_iter().collect()
}

/// The registers an instruction reads; see [`instr_defs`].
pub fn instr_uses(instr: &Instruction) -> Vec<u32> {
    collect_instr_refs(instr).uses.into_iter().collect()
}

/// The registers a compute op writes; see [`instr_defs`].
pub fn compute_defs(compute: &ComputeOp) -> Vec<u32> {
    let mut refs = VRegRefs::default();
    collect_compute_refs(compute, &mut refs);
    refs.defs.into_iter().collect()
}

/// The registers a compute op reads; see [`instr_defs`].  The same
/// reasoning applies: a pass that misses a read will happily delete the
/// instruction that produced the value.
pub fn compute_uses(compute: &ComputeOp) -> Vec<u32> {
    let mut refs = VRegRefs::default();
    collect_compute_refs(compute, &mut refs);
    refs.uses.into_iter().collect()
}

fn collect_alu_refs(alu: &AluOp, refs: &mut VRegRefs) {
    use AluOp::*;
    match *alu {
        Comp { rx, ry } | CompU { rx, ry } => {
            add_vreg_use(refs, rx);
            add_vreg_use(refs, ry);
        }
        Pass { rn, rx } if is_forced_arg_dest(rn) => {
            add_vreg_use(refs, rx);
        }
        Add { rn, rx, ry }
        | Sub { rn, rx, ry }
        | And { rn, rx, ry }
        | Or { rn, rx, ry }
        | Xor { rn, rx, ry }
        | AddCi { rn, rx, ry }
        | SubCi { rn, rx, ry }
        | Avg { rn, rx, ry }
        | Min { rn, rx, ry }
        | Max { rn, rx, ry }
        | Clip { rn, rx, ry } => {
            add_vreg_def(refs, rn);
            add_vreg_use(refs, rx);
            add_vreg_use(refs, ry);
        }
        Pass { rn, rx }
        | Neg { rn, rx }
        | Not { rn, rx }
        | Inc { rn, rx }
        | Dec { rn, rx }
        | Abs { rn, rx }
        | PassCi { rn, rx }
        | PassCiMinus1 { rn, rx } => {
            add_vreg_def(refs, rn);
            add_vreg_use(refs, rx);
        }
    }
}

fn collect_mul_refs(mul: &MulOp, refs: &mut VRegRefs) {
    if let Some(rn) = mul.result_reg() {
        add_vreg_def(refs, rn);
    }
    if let Some((rx, ry)) = mul.operands() {
        add_vreg_use(refs, rx);
        add_vreg_use(refs, ry);
    }
    if let Some(rn) = mul.source_reg() {
        add_vreg_use(refs, rn);
    }
}

fn collect_falu_refs(falu: &FaluOp, refs: &mut VRegRefs) {
    match *falu {
        FaluOp::Comp { rx, ry } => {
            add_vreg_use(refs, rx);
            add_vreg_use(refs, ry);
        }
        FaluOp::Add { rn, rx, ry }
        | FaluOp::Sub { rn, rx, ry }
        | FaluOp::Avg { rn, rx, ry }
        | FaluOp::AbsAdd { rn, rx, ry }
        | FaluOp::AbsSub { rn, rx, ry }
        | FaluOp::Scalb { rn, rx, ry }
        | FaluOp::FixBy { rn, rx, ry }
        | FaluOp::FloatBy { rn, rx, ry }
        | FaluOp::TruncBy { rn, rx, ry }
        | FaluOp::Copysign { rn, rx, ry }
        | FaluOp::Min { rn, rx, ry }
        | FaluOp::Max { rn, rx, ry }
        | FaluOp::Clip { rn, rx, ry } => {
            add_vreg_def(refs, rn);
            add_vreg_use(refs, rx);
            add_vreg_use(refs, ry);
        }
        FaluOp::Pass { rn, rx }
        | FaluOp::Neg { rn, rx }
        | FaluOp::Float { rn, rx }
        | FaluOp::Fix { rn, rx }
        | FaluOp::Abs { rn, rx }
        | FaluOp::Rnd { rn, rx }
        | FaluOp::Mant { rn, rx }
        | FaluOp::Logb { rn, rx }
        | FaluOp::Recips { rn, rx }
        | FaluOp::Rsqrts { rn, rx }
        | FaluOp::Trunc { rn, rx } => {
            add_vreg_def(refs, rn);
            add_vreg_use(refs, rx);
        }
    }
}

fn collect_shift_refs(shift: &ShiftOp, refs: &mut VRegRefs) {
    use ShiftOp::*;
    match *shift {
        Btst { rx, ry } => {
            add_vreg_use(refs, rx);
            add_vreg_use(refs, ry);
        }
        Lshift { rn, rx, ry }
        | Ashift { rn, rx, ry }
        | OrLshift { rn, rx, ry }
        | OrAshift { rn, rx, ry }
        | Rot { rn, rx, ry }
        | Bclr { rn, rx, ry }
        | Bset { rn, rx, ry }
        | Btgl { rn, rx, ry }
        | Fext { rn, rx, ry }
        | Fdep { rn, rx, ry }
        | FextSe { rn, rx, ry }
        | FdepSe { rn, rx, ry }
        | OrFdep { rn, rx, ry }
        | OrFdepSe { rn, rx, ry } => {
            add_vreg_def(refs, rn);
            add_vreg_use(refs, rx);
            add_vreg_use(refs, ry);
        }
        Exp { rn, rx }
        | ExpEx { rn, rx }
        | Leftz { rn, rx }
        | Lefto { rn, rx }
        | Fpack { rn, rx }
        | Funpack { rn, rx }
        | Bitext { rn, rx, .. } => {
            add_vreg_def(refs, rn);
            add_vreg_use(refs, rx);
        }
        Bitdep { rx, ry } => {
            add_vreg_use(refs, rx);
            add_vreg_use(refs, ry);
        }
        BffwrpRead { rn } => add_vreg_def(refs, rn),
        BffwrpWrite { rx } => add_vreg_use(refs, rx),
    }
}

/// An `asm` instruction names physical registers only.
fn collect_mach_refs(mi: &MachInstr) -> VRegRefs {
    if mi.is_asm() {
        VRegRefs::default()
    } else {
        collect_instr_refs(&mi.instr)
    }
}

fn collect_instr_refs(instr: &Instruction) -> VRegRefs {
    let mut refs = VRegRefs::default();
    match instr {
        Instruction::LoadImm { ureg, .. } => add_vreg_def(&mut refs, *ureg),
        Instruction::Return {
            compute: Some(compute),
            cond,
            ..
        } => {
            collect_compute_refs(compute, &mut refs);
            if *cond != target::COND_TRUE {
                preserve_conditional_defs(&mut refs);
            }
        }
        Instruction::Compute { compute, cond } => {
            collect_compute_refs(compute, &mut refs);
            if *cond != target::COND_TRUE {
                preserve_conditional_defs(&mut refs);
            }
        }
        Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            ..
        } => {
            if let Some(compute) = compute {
                collect_compute_refs(compute, &mut refs);
            }
            if access.write {
                add_vreg_use(&mut refs, *dreg);
            } else {
                add_vreg_def(&mut refs, *dreg);
            }
        }
        Instruction::URegMove { dest, src } => {
            add_vreg_def(&mut refs, *dest);
            add_vreg_use(&mut refs, *src);
        }
        Instruction::ImmShift {
            shift_type,
            sub_op,
            rn,
            rx,
            ..
        } => {
            add_vreg_use(&mut refs, *rx);
            // BTST has no destination, and the `Rn OR` forms (bit 3 of
            // the op field) read Rn before writing it.
            let btst = *shift_type == 3 && *sub_op == 3;
            if sub_op & 0x8 != 0 {
                add_vreg_use(&mut refs, *rn);
            }
            if !btst {
                add_vreg_def(&mut refs, *rn);
            }
        }
        Instruction::UregDagMove {
            write,
            ureg,
            compute,
            ..
        } => {
            if let Some(compute) = compute {
                collect_compute_refs(compute, &mut refs);
            }
            if *write {
                add_vreg_use(&mut refs, *ureg);
            } else {
                add_vreg_def(&mut refs, *ureg);
            }
        }
        Instruction::UregAbsAccess { write, ureg, .. }
        | Instruction::UregMemAccess { write, ureg, .. }
        | Instruction::SubWordMove { write, ureg, .. }
        | Instruction::ExclusiveMove { write, ureg, .. } => {
            if *write {
                add_vreg_use(&mut refs, *ureg);
            } else {
                add_vreg_def(&mut refs, *ureg);
            }
        }
        Instruction::UregTransfer {
            src_ureg,
            dst_ureg,
            compute,
            ..
        } => {
            if let Some(compute) = compute {
                collect_compute_refs(compute, &mut refs);
            }
            add_vreg_use(&mut refs, *src_ureg);
            add_vreg_def(&mut refs, *dst_ureg);
        }
        Instruction::DualMove {
            compute: Some(compute),
            ..
        } => collect_compute_refs(compute, &mut refs),
        Instruction::DoLoop {
            counter: LoopCounter::Ureg(ureg),
            ..
        } => add_vreg_use(&mut refs, *ureg as u32),
        Instruction::BranchCompute { compute, .. } => {
            collect_compute_refs(&compute.op, &mut refs)
        }
        Instruction::IndirectBranch {
            compute: Some(compute),
            ..
        } => collect_compute_refs(&compute.op, &mut refs),
        _ => {}
    }
    refs
}

/// Check the allocator's own claim: the register map it carries out of an
/// instruction must be the map it carries into every successor.  Where the
/// two differ, some vreg is believed resident in a register on one path and
/// somewhere else on another, and whichever instruction reads it next is
/// right on at most one of those paths.
///
/// Only vregs live on entry to the successor matter -- a vreg the successor
/// never reads again may sit anywhere.  Panics on the first violation with
/// the edge and the disagreeing vregs, because a build that keeps going
/// after this produces wrong code silently.
fn verify_map_confluence(
    instrs: &[MachInstr],
    label_positions: &[(u32, usize)],
    map_in: &[BTreeMap<u32, u8>],
    map_out: &[BTreeMap<u32, u8>],
    live_in: &dyn Fn(usize, u32) -> bool,
) {
    let successors = compute_successors(instrs, label_positions);
    for (u, succs) in successors.iter().enumerate() {
        for &v in succs {
            if v >= map_in.len() || u >= map_out.len() {
                continue;
            }
            // Only one direction is unsound.  If the successor expects a
            // vreg in a register, every predecessor has to leave it in that
            // same register.  If the successor expects nothing, it will
            // reload from the spill slot, which a flush has already filled --
            // so a predecessor still holding the value in a register is fine.
            let disagree: Vec<String> = map_in[v]
                .iter()
                .filter(|&(&vreg, _)| live_in(v, vreg))
                .map(|(vreg, want)| (vreg, want, map_out[u].get(vreg)))
                .filter_map(|(vreg, want, have)| {
                    (have != Some(want)).then(|| {
                        format!(
                            "v{vreg}: entering {v} expects R{want}, leaving {u} has {have:?}"
                        )
                    })
                })
                .collect();
            assert!(
                disagree.is_empty(),
                "regalloc: register map disagrees across edge {u} -> {v}\n  {}\n\
                 (edge {u} -> {v} is {}; a merge must leave every live vreg in \
                 its spill slot)",
                disagree.join("\n  "),
                if v == u + 1 { "fall-through" } else { "a jump or loop back edge" },
            );
        }
    }
}

/// Per-label merge classification used to gate the fall-through flush in
/// `allocate`. For every instruction index that is a label landing, decide
/// whether the register map must be flushed/cleared on entry (a TRUE MERGE)
/// or may carry straight through from the single fall-through predecessor.
///
/// `pred_count[i]` is the number of CFG edges that target index `i` (the
/// in-degree, obtained by inverting `compute_successors`). `branch_target`
/// holds every index that is the `PcRelative` destination of some Branch ---
/// i.e. reachable by a (non-fall-through) jump. A label is a true merge when
/// it has two or more predecessors OR it is a branch target. Only when a
/// label's SOLE predecessor is the immediately-preceding fall-through
/// instruction --- and that instruction is not itself a Branch (a Branch
/// flushes its own map at the jump-source) --- may the flush be skipped: with
/// exactly one predecessor and no incoming jump there is nothing to
/// reconcile, so the live register map carries directly into the next block.
struct MergeInfo {
    pred_count: Vec<usize>,
    branch_target: BTreeSet<usize>,
}

/// Return `true` when the label landing at index `i` is a TRUE MERGE and the
/// fall-through flush + map-clear must run. Conservative: any uncertainty
/// (multiple predecessors, an incoming jump edge, or a predecessor that is
/// not exactly the immediately-preceding non-Branch fall-through instruction)
/// forces a flush --- the historically-correct behaviour. Only the narrow,
/// provably-single-fall-through case skips it.
fn label_requires_flush(instrs: &[MachInstr], info: &MergeInfo, i: usize) -> bool {
    // Any incoming jump edge means a sibling predecessor reaches this label
    // by a path that did not run the fall-through stores: flush.
    if info.branch_target.contains(&i) {
        return true;
    }
    // Zero or multiple predecessors is a merge (or an unreachable / entry
    // block); flush to keep the canonical-spill-slot invariant.
    if info.pred_count[i] != 1 {
        return true;
    }
    // Exactly one predecessor. The only safe skip is when that predecessor
    // is the immediately-preceding instruction reaching here by fall-through.
    // Index 0 has no preceding instruction, so it cannot be a fall-through
    // landing --- flush.
    if i == 0 {
        return true;
    }
    // The immediately-preceding instruction must NOT be a Branch: a Branch
    // already flushed its map at the jump-source, so the map carried in is
    // stale. (compute_successors keeps a conservative fall-through edge for
    // unconditional/delayed branches, so such an edge can be this label's
    // sole predecessor.) Flush in that case.
    if matches!(instrs[i - 1].instr, Instruction::Branch { .. }) {
        return true;
    }
    // Sole predecessor is the preceding non-Branch fall-through instruction:
    // a straight-line edge with no reconciliation needed. Skip the flush so
    // the register map carries directly into this block.
    false
}

fn label_has_runtime_fallthrough_predecessor(instrs: &[MachInstr], i: usize) -> bool {
    if i == 0 {
        return false;
    }
    match instrs[i - 1].instr {
        Instruction::Return { .. } | Instruction::IndirectBranch { call: false, .. } => false,
        Instruction::Branch {
            call: false, cond, ..
        } if cond == target::COND_TRUE => false,
        _ => true,
    }
}

/// Build the `MergeInfo` for the instruction stream: predecessor in-degrees
/// (inverted adjacency from `compute_successors`) and the set of indices that
/// are the `PcRelative` destination of some Branch.
fn compute_merge_info(instrs: &[MachInstr], label_positions: &[(u32, usize)]) -> MergeInfo {
    let successors = compute_successors(instrs, label_positions);
    let mut pred_count = vec![0usize; instrs.len()];
    for succs in &successors {
        for &s in succs {
            pred_count[s] += 1;
        }
    }

    // A branch target is the resolved index of a Branch's PcRelative label.
    let label_to_index: BTreeMap<u32, usize> = label_positions.iter().copied().collect();
    let mut branch_target = BTreeSet::new();
    for mi in instrs {
        if let Instruction::Branch {
            call: false,
            target: BranchTarget::PcRelative(label),
            ..
        } = mi.instr
        {
            if let Some(&idx) = (label >= 0)
                .then(|| label_to_index.get(&(label as u32)))
                .flatten()
                .filter(|&&idx| idx < instrs.len())
            {
                branch_target.insert(idx);
            }
        }
    }

    MergeInfo {
        pred_count,
        branch_target,
    }
}

/// The control-flow successors of each instruction, for `gra`.
pub(crate) fn compute_successors_pub(
    instrs: &[MachInstr],
    label_positions: &[(u32, usize)],
) -> Vec<Vec<usize>> {
    compute_successors(instrs, label_positions)
}

/// A spill store or reload, for `gra`.
pub(crate) fn emit_spill_access_pub(out: &mut Vec<MachInstr>, slot: u32, dreg: u32, write: bool) {
    emit_spill_access(out, slot, dreg, write)
}

fn compute_successors(instrs: &[MachInstr], label_positions: &[(u32, usize)]) -> Vec<Vec<usize>> {
    let label_to_index: BTreeMap<u32, usize> = label_positions.iter().copied().collect();
    let mut successors = vec![Vec::new(); instrs.len()];
    for (i, mi) in instrs.iter().enumerate() {
        let next = (i + 1 < instrs.len()).then_some(i + 1);
        match mi.instr {
            Instruction::Branch {
                call: false,
                target: BranchTarget::PcRelative(label),
                ..
            } => {
                if let Some(&idx) = (label >= 0)
                    .then(|| label_to_index.get(&(label as u32)))
                    .flatten()
                    .filter(|&&idx| idx < instrs.len())
                {
                    successors[i].push(idx);
                }
                if let Some(next) = next {
                    // Keeping the fall-through edge for unconditional
                    // branches is conservative and also covers any delayed
                    // branch forms that execute following instructions.
                    successors[i].push(next);
                }
            }
            // A jump through a jump table goes where its table says, and
            // nowhere else.
            Instruction::IndirectBranch { call: false, .. }
                if mi.reloc.as_ref().is_some_and(|r| r.kind == crate::mach::RelocKind::JumpTable) =>
            {
                let symbol = &mi.reloc.as_ref().expect("checked").symbol;
                let mut to: Vec<usize> = crate::isel::jump_table_targets(symbol)
                    .unwrap_or_default()
                    .iter()
                    .filter_map(|l| label_to_index.get(l).copied())
                    .filter(|&idx| idx < instrs.len())
                    .collect();
                to.sort_unstable();
                to.dedup();
                successors[i] = to;
            }
            Instruction::IndirectBranch {
                call: false, pm_m, ..
            } if pm_m == DAG_M_ZERO => {
                if let Some(next) = next {
                    successors[i].push(next);
                }
            }
            Instruction::IndirectBranch { call: false, .. } | Instruction::Return { .. } => {}
            _ => {
                if let Some(next) = next {
                    successors[i].push(next);
                }
            }
        }
    }
    // A hardware loop repeats its body with no branch instruction, so the
    // edge from the end of the body back to its start does not appear in
    // the instruction stream.  Without it liveness treats the body as
    // straight-line code run once: a value the body still needs on the
    // next iteration looks dead after its last use, and the allocator
    // reuses its register inside the loop.  Adding the edge only ever
    // lengthens a live range, so it can make the allocator more
    // conservative but never less.
    for (i, mi) in instrs.iter().enumerate() {
        let end_label = match mi.instr {
            Instruction::DoLoop { end_pc, .. } => end_pc,
            Instruction::DoUntil { addr, .. } => addr,
            _ => continue,
        };
        let Some(&end_idx) = label_to_index.get(&end_label) else {
            continue;
        };
        if end_idx > i + 1 && end_idx <= instrs.len() {
            successors[end_idx - 1].push(i + 1);
        }
    }
    successors
}

/// Where each vreg's spill slot may hold its value: from the first group
/// that names it to the last, widened over the loops it overlaps
/// (`gra::spill_stretch`).  The allocator stores a vreg only while it
/// holds it, alive, and reloads it only where it is read; but it never
/// lets go of a parameter or a return register's vreg, which it stores
/// at any call wherever its last use was, so those get no stretch and
/// keep slots of their own.
fn spill_stretches(instrs: &[MachInstr], num_params: u32, label_positions: &[(u32, usize)]) -> BTreeMap<u32, (usize, usize)> {
    if instrs.is_empty() {
        return BTreeMap::new();
    }
    let held_always = |v: u32| v < num_params || v == target::RETURN_REG_VREG || v == target::RETURN_REG_HI_VREG;
    let mut seen: BTreeMap<u32, (usize, usize)> = BTreeMap::new();
    for (i, mi) in instrs.iter().enumerate() {
        let refs = collect_mach_refs(mi);
        for &v in refs.uses.iter().chain(&refs.defs).filter(|&&v| !held_always(v)) {
            let at = seen.entry(v).or_insert((i, i));
            *at = (at.0.min(i), at.1.max(i));
        }
    }
    let span = crate::gra::groups(instrs);
    let back = crate::gra::back_edges(&compute_successors(instrs, label_positions));
    seen.into_iter().map(|(v, at)| (v, crate::gra::spill_stretch(at, &span, &back))).collect()
}

/// Which vregs are live where.  The usual backward dataflow fixpoint
/// runs over basic blocks, and within a block a vreg's next reference
/// says the rest: live out of instruction `i` is a vreg whose next
/// reference in `i`'s block reads it, or that the block has none of and
/// is live out of.  Sets for each instruction grew with the square of a
/// function of many values live at once (3.3 GB for a callmix fuzz
/// case), as did the time to make them.
pub(crate) struct Liveness {
    /// Each instruction's block, and where each block ends.
    block_of: Vec<u32>,
    block_end: Vec<usize>,
    /// The vregs live out of each block, ascending.
    out: Vec<Vec<u32>>,
    /// Each vreg's references, by instruction ascending, with whether
    /// the instruction reads it.
    refs: crate::det_hash::HashMap<u32, Vec<(u32, bool)>>,
}

/// `a` with `b`, both ascending.
fn union_u32(a: &[u32], b: &[u32]) -> Vec<u32> {
    let mut out = Vec::with_capacity(a.len() + b.len());
    let (mut i, mut j) = (0, 0);
    while i < a.len() && j < b.len() {
        match a[i].cmp(&b[j]) {
            std::cmp::Ordering::Less => {
                out.push(a[i]);
                i += 1;
            }
            std::cmp::Ordering::Greater => {
                out.push(b[j]);
                j += 1;
            }
            std::cmp::Ordering::Equal => {
                out.push(a[i]);
                i += 1;
                j += 1;
            }
        }
    }
    out.extend_from_slice(&a[i..]);
    out.extend_from_slice(&b[j..]);
    out
}

impl Liveness {
    pub(crate) fn new(instrs: &[MachInstr], label_positions: &[(u32, usize)]) -> Self {
        let n = instrs.len();
        let successors = compute_successors(instrs, label_positions);
        let mut refs: crate::det_hash::HashMap<u32, Vec<(u32, bool)>> = crate::det_hash::HashMap::default();
        let mut each: Vec<VRegRefs> = Vec::with_capacity(n);
        for (i, mi) in instrs.iter().enumerate() {
            let r = collect_mach_refs(mi);
            let mut named: Vec<u32> = r.uses.iter().chain(&r.defs).copied().collect();
            named.sort_unstable();
            named.dedup();
            for v in named {
                refs.entry(v).or_default().push((i as u32, r.uses.contains(&v)));
            }
            each.push(r);
        }
        // A block starts at the entry, at each instruction reached other
        // than by falling through, and after each that does other than
        // fall through.
        let mut starts = vec![false; n];
        for i in 0..n {
            if i == 0 {
                starts[i] = true;
            }
            for &t in &successors[i] {
                if t != i + 1 && t < n {
                    starts[t] = true;
                }
            }
            if i + 1 < n && successors[i].as_slice() != [i + 1] {
                starts[i + 1] = true;
            }
        }
        let block_start: Vec<usize> = (0..n).filter(|&i| starts[i]).collect();
        let nb = block_start.len();
        let block_end: Vec<usize> = (0..nb).map(|b| block_start.get(b + 1).copied().unwrap_or(n)).collect();
        let mut block_of = vec![0u32; n];
        for b in 0..nb {
            for x in &mut block_of[block_start[b]..block_end[b]] {
                *x = b as u32;
            }
        }
        let block_succ: Vec<Vec<usize>> =
            (0..nb).map(|b| successors[block_end[b] - 1].iter().map(|&t| block_of[t] as usize).collect()).collect();
        drop(successors);
        // What each block reads before it writes, and what it writes.
        let mut gen_: Vec<Vec<u32>> = Vec::with_capacity(nb);
        let mut kill: Vec<Vec<u32>> = Vec::with_capacity(nb);
        let mut written: crate::det_hash::HashSet<u32> = crate::det_hash::HashSet::default();
        for b in 0..nb {
            written.clear();
            let mut g: Vec<u32> = Vec::new();
            for r in &each[block_start[b]..block_end[b]] {
                g.extend(r.uses.iter().copied().filter(|v| !written.contains(v)));
                written.extend(r.defs.iter().copied());
            }
            g.sort_unstable();
            g.dedup();
            let mut k: Vec<u32> = written.iter().copied().collect();
            k.sort_unstable();
            gen_.push(g);
            kill.push(k);
        }
        drop(each);
        let mut live_in: Vec<Vec<u32>> = vec![Vec::new(); nb];
        let mut out: Vec<Vec<u32>> = vec![Vec::new(); nb];
        let mut changed = true;
        while changed {
            changed = false;
            for b in (0..nb).rev() {
                let mut new_out: Vec<u32> = Vec::new();
                for &t in &block_succ[b] {
                    new_out = union_u32(&new_out, &live_in[t]);
                }
                let kept: Vec<u32> = new_out.iter().copied().filter(|v| kill[b].binary_search(v).is_err()).collect();
                let new_in = union_u32(&gen_[b], &kept);
                if new_out != out[b] {
                    out[b] = new_out;
                    changed = true;
                }
                if new_in != live_in[b] {
                    live_in[b] = new_in;
                    changed = true;
                }
            }
        }
        Liveness { block_of, block_end, out, refs }
    }

    /// Whether `v` is live on the way out of instruction `i`.
    pub(crate) fn live_out(&self, i: usize, v: u32) -> bool {
        let b = self.block_of[i] as usize;
        if let Some(r) = self.refs.get(&v) {
            let k = r.partition_point(|&(p, _)| p as usize <= i);
            if let Some(&(p, read)) = r.get(k) {
                if (p as usize) < self.block_end[b] {
                    return read;
                }
            }
        }
        self.out[b].binary_search(&v).is_ok()
    }

    /// Whether `v` is live on the way into instruction `i`: read there,
    /// or live out of it and not written there.
    pub(crate) fn live_in(&self, i: usize, v: u32) -> bool {
        let here = self.refs.get(&v).and_then(|r| r.binary_search_by_key(&(i as u32), |&(p, _)| p).ok().map(|k| r[k].1));
        match here {
            Some(read) => read,
            None => self.live_out(i, v),
        }
    }
}

/// Stage 2 helper: build, for every vreg, the ascending list of
/// source-instruction indices at which it appears as a USE. A vreg's "next
/// use" relative to instruction `i` is the first entry `>= i`; if none
/// exists the vreg is dead from `i` onward and is the cheapest possible
/// eviction target. Only uses (not defs) are recorded: a value resident in a
/// register is needed again exactly when something reads it, and a pending
/// def would overwrite it anyway. Fixed/forced-arg pseudo-regs are filtered
/// out by `collect_instr_refs`, so they never appear here.
fn compute_use_positions(instrs: &[MachInstr]) -> BTreeMap<u32, Vec<usize>> {
    let mut positions: BTreeMap<u32, Vec<usize>> = BTreeMap::new();
    for (i, mi) in instrs.iter().enumerate() {
        let refs = collect_mach_refs(mi);
        for &vreg in &refs.uses {
            positions.entry(vreg).or_default().push(i);
        }
    }
    // Indices are appended in ascending `i` order, so each vector is already
    // sorted --- the binary search in `next_use_distance` relies on this.
    positions
}

impl Allocator {
    fn new(num_params: u32, reserves_r0: bool, reserves_r1: bool) -> Self {
        let mut vreg_to_phys = BTreeMap::new();
        let mut phys_to_vreg = BTreeMap::new();
        let mut pinned = BTreeSet::new();
        // Pin parameter vregs to the physical registers the SHARC+
        // C-ABI uses for incoming arguments: `target::ARG_REGS`
        // (R4, R8, R12, R0 -- *not* a contiguous R0..R(n-1) range).
        // Pinning vregs 0..n-1 to R0..R(n-1) instead would silently
        // read garbage for any argument after the zeroth.
        let arg_count = (num_params as usize).min(target::ARG_REGS.len());
        let mut permanent_vregs = BTreeSet::new();
        for (i, &phys) in target::ARG_REGS.iter().take(arg_count).enumerate() {
            vreg_to_phys.insert(i as u32, phys);
            phys_to_vreg.insert(phys, i as u32);
            pinned.insert(phys);
            permanent_vregs.insert(i as u32);
        }
        // Pin the return-value pseudo-vreg to physical R0 so isel's
        // `Pass { rn: RETURN_REG_VREG, rx: ... }` always resolves to
        // `R0 = ...`. For a 4-argument function this is the same
        // physical register as ARG_REGS[3] -- vreg 3 (the 4th arg)
        // also lives in R0. The lowering stage snapshots vreg 3 into
        // a fresh vreg at function entry so the parameter value is
        // safe from being clobbered by intermediate writes to R0.
        if reserves_r0 {
            vreg_to_phys.insert(target::RETURN_REG_VREG, target::RETURN_REG);
            phys_to_vreg
                .entry(target::RETURN_REG)
                .or_insert(target::RETURN_REG_VREG);
            pinned.insert(target::RETURN_REG);
            permanent_vregs.insert(target::RETURN_REG_VREG);
        }
        // Same deal for the hi half of a two-word struct return: pin a
        // pseudo-vreg to physical R1 so isel's explicit `R1 = ...` and
        // `... = R1` transfers survive regalloc remapping. Without this,
        // the second word of the struct ends up in whatever register R1
        // got renamed to and the caller reads back stale data.
        //
        // Only reserve R1 in functions whose body actually emits one of
        // the struct-return ABI shapes (caller-side `CallStruct` /
        // `CallIndirectStruct` or callee-side `RetStruct` /
        // `LoadStructRetPtr`). Permanently reserving R1 in every
        // function would lose a usable scratch register everywhere and
        // increase register pressure enough to expose latent regalloc
        // join-reconciliation bugs in deeply nested ternary chains.
        if reserves_r1 {
            vreg_to_phys.insert(target::RETURN_REG_HI_VREG, target::RETURN_REG_HI);
            phys_to_vreg
                .entry(target::RETURN_REG_HI)
                .or_insert(target::RETURN_REG_HI_VREG);
            pinned.insert(target::RETURN_REG_HI);
            permanent_vregs.insert(target::RETURN_REG_HI_VREG);
        }
        Self {
            vreg_to_phys,
            phys_to_vreg,
            pinned,
            permanent_vregs,
            transient_pins: Vec::new(),
            arg_setup_pins: Vec::new(),
            asm_out_pins: Vec::new(),
            next_evict: 0,
            spill_slots: 0,
            spill_map: BTreeMap::new(),
            stretch: BTreeMap::new(),
            held: Vec::new(),
            share_spills: false,
            verify_stretches: false,
            liveness: None,
            use_positions: BTreeMap::new(),
            cur_index: 0,
        }
    }

    /// `SELCC_VERIFY`: a spill slot is reached only within the stretch its
    /// value was given, else a value sharing the slot may be overwritten.
    fn check_stretch(&self, vreg: u32) {
        if let Some(&(a, b)) = self.stretch.get(&vreg).filter(|_| self.verify_stretches) {
            assert!(
                (a..=b).contains(&self.cur_index),
                "regalloc: spill slot of vreg {vreg} reached at {} outside its stretch {a}..={b}",
                self.cur_index
            );
        }
    }

    /// `vreg`'s slot: the lowest one no value wanted at once with it holds.
    fn spill_slot_for(&mut self, vreg: u32) -> u32 {
        self.check_stretch(vreg);
        if let Some(&slot) = self.spill_map.get(&vreg) {
            slot
        } else {
            let at = self.stretch.get(&vreg).copied().unwrap_or((0, usize::MAX));
            let slot = crate::gra::shared_slot(&mut self.held, at, self.share_spills);
            self.spill_slots = self.held.len() as u32;
            self.spill_map.insert(vreg, slot);
            slot
        }
    }

    fn release_dead_vregs(&mut self, live_out: impl Fn(u32) -> bool) {
        let dead_mapped: Vec<u32> = self
            .vreg_to_phys
            .keys()
            .copied()
            .filter(|&vreg| !self.permanent_vregs.contains(&vreg) && !live_out(vreg))
            .collect();

        for vreg in dead_mapped {
            if let Some(phys) = self.vreg_to_phys.remove(&vreg) {
                self.phys_to_vreg.remove(&phys);
                if !self.arg_setup_pins.contains(&phys) {
                    self.pinned.remove(&phys);
                }
            }
        }

        // Keep spill slots stable for the whole function.  Branch and
        // call handling may insert spill/reload traffic that is not
        // represented in the original instruction liveness graph; if a
        // slot is recycled after its original vreg looks dead, a later
        // allocator-inserted reload can read the new occupant instead.
    }

    /// Pin `phys` for the remainder of the current mach-instruction rewrite,
    /// tracking the reservation so that `clear_transient_pins` can unpin it
    /// when the next instruction starts. A no-op if `phys` is already pinned.
    fn transient_pin(&mut self, phys: u8) {
        if !self.pinned.contains(&phys) {
            self.pinned.insert(phys);
            self.transient_pins.push(phys);
        }
    }

    /// Move live vregs from the registers a call destroys (`lost`, bit n
    /// for Rn: `target::call_clobbers`) to callee-saved registers it
    /// keeps before a CJUMP so they survive the call.
    /// For each live caller-saved vreg, first try to migrate it to a
    /// free callee-saved register via `Rn = PASS Rm`; if no callee-saved
    /// is available, fall back to spilling to the stack frame. The
    /// migration path sidesteps a stack-spill path that
    /// does not round-trip reliably when multiple CJUMPs are chained
    /// back to back (values reloaded after a second CJUMP read zero
    /// instead of the stored value, so a sequence of three nested
    /// calls returns the innermost call's result). After the migration
    /// or spill, the caller-saved physical is freed and any subsequent
    /// use of the vreg resolves to the new location via `get_phys` →
    /// either the new physical mapping or the `emit_reload` path.
    fn spill_caller_saved(&mut self, spill: &mut Vec<MachInstr>, lost: u16) {
        let to_handle: Vec<(u32, u8)> = self
            .vreg_to_phys
            .iter()
            .filter(|(&vreg, &phys)| {
                lost & (1 << phys) != 0
                    && vreg != target::RETURN_REG_VREG
                    && vreg != target::RETURN_REG_HI_VREG
            })
            .map(|(&vreg, &phys)| (vreg, phys))
            .collect();

        for (vreg, phys) in to_handle {
            if let Some(callee_phys) = self.free_callee_saved().filter(|&r| lost & (1 << r) == 0) {
                // Migrate: callee_phys = PASS phys.
                spill.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Pass {
                            rn: callee_phys as u32,
                            rx: phys as u32,
                        }),
                    },
                    reloc: None,
                });
                self.phys_to_vreg.remove(&phys);
                self.pinned.remove(&phys);
                self.vreg_to_phys.insert(vreg, callee_phys);
                self.phys_to_vreg.insert(callee_phys, vreg);
                continue;
            }

            // Fallback: no callee-saved register is free, so spill to the
            // stack. Allocate a spill slot if not already spilled.
            let slot = self.spill_slot_for(vreg);
            // Store to the spill slot. Use *positive* offsets from I6:
            // `adjust_frame_offsets` treats negative offsets as
            // compiler-managed local slots and positive offsets as
            // regalloc spill slots, repositioning each into a distinct
            // memory region. Mixing the two conventions on a spill
            // (positive evict + negative reload, or vice versa) lands
            // the spill on top of an unrelated local and the program
            // reads back the local instead of the spilled value.
            emit_spill_access(spill, slot, phys as u32, true);
            // Remove from register maps so get_phys will reload.
            self.phys_to_vreg.remove(&phys);
            self.vreg_to_phys.remove(&vreg);
            self.pinned.remove(&phys);
        }
    }

    /// Spill every live non-permanent vreg to its stack slot and clear
    /// the register map, then release any arg-setup pins. Called at
    /// every basic-block boundary --- both before each Branch (the
    /// jump-source side of an outgoing edge) and at every Label landing
    /// (the fall-through side of an incoming edge). The two flushes
    /// together guarantee that whichever predecessor reaches the label
    /// at runtime, every vreg's value is sitting in its spill slot and
    /// any later use reloads from there. The lazy register-map approach
    /// is correct only within a straight-line basic block; without this
    /// boundary flush, spill stores emitted in one predecessor are read
    /// by a sibling predecessor that never executed them, and the
    /// reloaded register holds whatever the spill slot happened to
    /// contain (zero, a stale value, or an unrelated vreg's data).
    ///
    /// Permanent vregs (parameter vregs and the return-value pseudo-
    /// vregs) are skipped: they have no spill slot and the ABI keeps
    /// their register binding live across the whole function.
    /// Liveness-aware boundary flush. `live` is the set of vregs live
    /// across the boundary (the rewriting instruction's `live_out`):
    /// only those are stored to their spill slots, because a mapped vreg
    /// dead after the boundary is never reloaded and its store is pure
    /// waste. When `live` is `None` every non-permanent vreg is stored
    /// (the unconditionally-correct behaviour used at label landings and
    /// by direct-`rewrite` unit tests).
    ///
    /// Regardless of `live`, EVERY non-permanent vreg is unmapped and its
    /// physical register released: a boundary clears the register map so
    /// the next basic block reloads from spill slots, and a dead vreg's
    /// register must be freed for the next block rather than lingering as
    /// occupied.
    fn flush_vregs(&mut self, spill: &mut Vec<MachInstr>, live: Option<&dyn Fn(u32) -> bool>) {
        let to_flush: Vec<(u32, u8)> = self
            .vreg_to_phys
            .iter()
            .filter(|(&vreg, _)| !self.permanent_vregs.contains(&vreg))
            .map(|(&vreg, &phys)| (vreg, phys))
            .collect();

        for (vreg, phys) in to_flush {
            // Skip the spill store for vregs dead across this boundary;
            // they are still unmapped below so the next block sees a
            // clean register file.
            if live.is_none_or(|l| l(vreg)) {
                let slot = self.spill_slot_for(vreg);
                // Use a positive offset so `adjust_frame_offsets` reroutes
                // the slot into the spill region (matching the convention
                // in `spill_caller_saved` and `get_phys`).
                emit_spill_access(spill, slot, phys as u32, true);
            }
            self.vreg_to_phys.remove(&vreg);
            self.phys_to_vreg.remove(&phys);
            // The phys may have been pinned by spill_caller_saved at an
            // earlier CJUMP migration; release it so the next BB can
            // re-allocate freely.
            self.pinned.remove(&phys);
        }

        // Release any arg-setup pins still active. A Branch should not
        // sit between an arg-setup Pass and its consuming CJUMP, but
        // defensively release them here so a stale pin cannot leak
        // into the next basic block.
        self.release_arg_setup_pins();
    }

    fn clear_vregs(&mut self) {
        let to_clear: Vec<(u32, u8)> = self
            .vreg_to_phys
            .iter()
            .filter(|(&vreg, _)| !self.permanent_vregs.contains(&vreg))
            .map(|(&vreg, &phys)| (vreg, phys))
            .collect();
        for (vreg, phys) in to_clear {
            self.vreg_to_phys.remove(&vreg);
            self.phys_to_vreg.remove(&phys);
            self.pinned.remove(&phys);
        }
        self.release_arg_setup_pins();
    }

    /// Release any in-flight arg-setup pins, unpinning their physical
    /// registers. Called at every basic-block boundary so a pin taken by an
    /// arg-setup `Pass` cannot leak past the boundary if (defensively) a
    /// label or branch ever lands between the Pass and its consuming CJUMP.
    fn release_arg_setup_pins(&mut self) {
        for p in self.arg_setup_pins.drain(..) {
            self.pinned.remove(&p);
        }
    }

    /// Return a free callee-saved physical register, if any. A register
    /// is free when it is neither mapped to a vreg nor pinned.
    fn free_callee_saved(&self) -> Option<u8> {
        target::CALLEE_SAVED
            .iter()
            .find(|&&phys| !self.phys_to_vreg.contains_key(&phys) && !self.pinned.contains(&phys))
            .copied()
    }

    /// Release all transient pins taken during the current rewrite.
    fn clear_transient_pins(&mut self) {
        for p in self.transient_pins.drain(..) {
            self.pinned.remove(&p);
        }
    }

    /// Emit a spill reload instruction for `vreg` into `phys`, if it was
    /// previously spilled. Uses positive offsets to match the spill
    /// store convention (see `spill_caller_saved` for the rationale).
    fn emit_reload(&self, vreg: u32, phys: u8, spill_instrs: &mut Vec<MachInstr>) {
        if let Some(&slot) = self.spill_map.get(&vreg) {
            self.check_stretch(vreg);
            emit_spill_access(spill_instrs, slot, phys as u32, false);
        }
    }

    /// Get or assign a physical register for a virtual register.
    ///
    /// Allocation order: caller-saved first, then callee-saved. This minimises the number of callee-saved registers that
    /// must be saved/restored in the prologue/epilogue and keeps the frame
    /// size small, avoiding 6-bit signed offset overflows in
    /// ComputeLoadStore instructions.
    ///
    /// Every returned physical register is transiently pinned for the
    /// duration of the current `rewrite` call, so a later `get_phys` in
    /// the same multi-operand op cannot evict it and leave a stale
    /// physical in the op's earlier operand slot.
    /// Convenience wrapper returning the physical register as u32, since
    /// every `MachInstr` register field carries u16 vreg ids pre-regalloc
    /// and u16-encoded machine codes post-regalloc.
    fn get_phys(&mut self, vreg: u32, spill_instrs: &mut Vec<MachInstr>) -> u32 {
        self.get_phys_u8(vreg, spill_instrs) as u32
    }

    fn get_phys_u8(&mut self, vreg: u32, spill_instrs: &mut Vec<MachInstr>) -> u8 {
        if let Some(&phys) = self.vreg_to_phys.get(&vreg) {
            self.transient_pin(phys);
            return phys;
        }

        // Try caller-saved registers first. Pinned registers are
        // reserved for their owning vreg and must not be handed out to
        // anyone else even when they appear "free" in phys_to_vreg.
        for &candidate in target::CALLER_SAVED {
            if self.pinned.contains(&candidate) {
                continue;
            }
            if !self.phys_to_vreg.contains_key(&candidate) {
                self.vreg_to_phys.insert(vreg, candidate);
                self.phys_to_vreg.insert(candidate, vreg);
                self.emit_reload(vreg, candidate, spill_instrs);
                self.transient_pin(candidate);
                return candidate;
            }
        }

        // Then try callee-saved registers.
        for &candidate in target::CALLEE_SAVED {
            if self.pinned.contains(&candidate) {
                continue;
            }
            if !self.phys_to_vreg.contains_key(&candidate) {
                self.vreg_to_phys.insert(vreg, candidate);
                self.phys_to_vreg.insert(candidate, vreg);
                self.emit_reload(vreg, candidate, spill_instrs);
                self.transient_pin(candidate);
                return candidate;
            }
        }

        // All registers occupied -- must spill.  Prefer evicting a
        // caller-saved register to avoid unnecessary callee-saved usage.
        let evict_phys = self.pick_evict_candidate();

        let evicted_vreg = self.phys_to_vreg[&evict_phys];

        // Allocate or reuse a spill slot for the evicted vreg.
        let slot = self.spill_slot_for(evicted_vreg);

        // Emit store of evicted register. Uses a *positive* offset
        // so `adjust_frame_offsets` reroutes the slot into the spill
        // region (positive offsets) rather than the local-variable
        // region (negative offsets). The matching reload in
        // `emit_reload` uses the same positive convention, so the
        // store and load address the same memory cell.
        emit_spill_access(spill_instrs, slot, evict_phys as u32, true);

        // Remove old mapping.
        self.vreg_to_phys.remove(&evicted_vreg);

        // Assign the freed register to the new vreg.
        self.vreg_to_phys.insert(vreg, evict_phys);
        self.phys_to_vreg.insert(evict_phys, vreg);

        // Reload if previously spilled.
        self.emit_reload(vreg, evict_phys, spill_instrs);

        self.transient_pin(evict_phys);
        evict_phys
    }

    /// Distance to the next use of `vreg` at or after the current source
    /// instruction (`cur_index`), used to score eviction candidates.
    /// `None` means the vreg has no remaining use (dead) and is the cheapest
    /// possible eviction target; `Some(d)` is the index of its next use, so a
    /// larger `d` is a better (furthest-next-use) candidate. When
    /// `use_positions` is empty (direct-`rewrite` callers) every vreg scores
    /// as "next use at cur_index", collapsing the tie-break to the caller's
    /// register-class preference + round-robin fallback.
    fn next_use_distance(&self, vreg: u32) -> Option<usize> {
        let uses = self.use_positions.get(&vreg)?;
        // First recorded use index >= cur_index. The vectors are built in
        // ascending order by `compute_use_positions`, so a binary search is
        // valid. `partition_point` returns the count of elements < cur_index.
        let idx = uses.partition_point(|&p| p < self.cur_index);
        uses.get(idx).copied()
    }

    /// Pick a physical register to evict (Stage 2: Belady furthest-next-use).
    /// Among the currently-occupied, unpinned registers, prefer caller-saved
    /// over callee-saved (evicting a caller-saved costs no
    /// prologue/epilogue), and within each class evict the vreg whose NEXT
    /// use lies furthest in the future --- a dead vreg (no remaining use)
    /// wins outright, since reloading it is never needed. Ties keep the
    /// round-robin `next_evict` cursor as a deterministic fallback so the
    /// behaviour with no next-use information (unit tests) is unchanged.
    /// Pinned registers (e.g. R0 aliased to vreg 0) are never candidates.
    ///
    /// This is a pure allocation-quality choice: WHICH resident vreg to spill.
    /// Whatever is chosen is stored to its spill slot and reloaded on next
    /// use, so it cannot affect cross-block correctness.
    fn pick_evict_candidate(&mut self) -> u8 {
        // Score: dead vregs (None next use) are best (use usize::MAX);
        // otherwise the next-use index (larger = evict sooner is better).
        let score = |this: &Self, phys: u8| -> usize {
            match this.phys_to_vreg.get(&phys) {
                Some(&vreg) => this.next_use_distance(vreg).unwrap_or(usize::MAX),
                None => 0,
            }
        };

        // Caller-saved class: iterate starting at the round-robin cursor so
        // that when all scores tie (no next-use information --- the unit-test
        // path) the chosen register and cursor advance match the original
        // round-robin picker exactly. A strictly-greater comparison keeps the
        // first (round-robin-earliest) candidate among equals.
        let n_caller = target::CALLER_SAVED.len();
        let mut best: Option<(u8, usize)> = None;
        for k in 0..n_caller {
            let idx = (self.next_evict as usize + k) % n_caller;
            let candidate = target::CALLER_SAVED[idx];
            if self.pinned.contains(&candidate) || !self.phys_to_vreg.contains_key(&candidate) {
                continue;
            }
            let s = score(self, candidate);
            let better = match best {
                None => true,
                Some((_, bs)) => s > bs,
            };
            if better {
                best = Some((candidate, s));
            }
        }
        if let Some((phys, _)) = best {
            if let Some(pos) = target::CALLER_SAVED.iter().position(|&p| p == phys) {
                self.next_evict = ((pos + 1) % n_caller) as u8;
            }
            return phys;
        }

        // No caller-saved register is evictable: fall back to callee-saved,
        // again preferring the furthest next use.
        let mut best: Option<(u8, usize)> = None;
        for &candidate in target::CALLEE_SAVED {
            if self.pinned.contains(&candidate) || !self.phys_to_vreg.contains_key(&candidate) {
                continue;
            }
            let s = score(self, candidate);
            let better = match best {
                None => true,
                Some((_, bs)) => s > bs,
            };
            if better {
                best = Some((candidate, s));
            }
        }
        best.map(|(phys, _)| phys).unwrap_or(0)
    }

    /// Ahead of an `asm` statement's first instruction: its inputs are in
    /// place, so their reservations end; every value held in a register the
    /// statement changes moves to a free register it leaves alone, or to
    /// its spill slot; and the output registers are reserved until copied.
    fn enter_asm(&mut self, clobbers: u16, outputs: u16, spill: &mut Vec<MachInstr>) {
        // The registers the moves before the statement loaded with its
        // inputs: no refuge for a value it clobbers, or the move there
        // overwrites an input (`F5:4 = ...` lost R5 to the R4 it saved).
        let inputs = self.arg_setup_pins.iter().fold(0u16, |m, &r| m | 1 << r);
        self.release_arg_setup_pins();
        let clobbered = |phys: u8| clobbers & (1 << phys) != 0;
        let resident: Vec<(u32, u8)> = self
            .vreg_to_phys
            .iter()
            .filter(|(&vreg, &phys)| {
                clobbered(phys)
                    && vreg != target::RETURN_REG_VREG
                    && vreg != target::RETURN_REG_HI_VREG
            })
            .map(|(&vreg, &phys)| (vreg, phys))
            .collect();
        for (vreg, phys) in resident {
            self.vreg_to_phys.remove(&vreg);
            self.phys_to_vreg.remove(&phys);
            self.pinned.remove(&phys);
            if self.liveness.as_ref().is_some_and(|l| !l.live_out(self.cur_index, vreg)) {
                continue;
            }
            let refuge = target::CALLER_SAVED
                .iter()
                .chain(target::CALLEE_SAVED)
                .copied()
                .find(|&r| {
                    !clobbered(r)
                        && inputs & (1 << r) == 0
                        && !self.phys_to_vreg.contains_key(&r)
                        && !self.pinned.contains(&r)
                });
            if let Some(r) = refuge {
                spill.push(MachInstr::compute_pass(r as u32, phys as u32));
                self.vreg_to_phys.insert(vreg, r);
                self.phys_to_vreg.insert(r, vreg);
            } else {
                let slot = self.spill_slot_for(vreg);
                emit_spill_access(spill, slot, phys as u32, true);
            }
        }
        for r in 0..target::NUM_REGS {
            if outputs & (1 << r) != 0 && self.pinned.insert(r) {
                self.asm_out_pins.push(r);
            }
        }
    }

    fn rewrite(&mut self, mi: &MachInstr, out: &mut Vec<MachInstr>) {
        self.clear_transient_pins();
        let mut spill_pre = Vec::new();

        if let Some((first, clobbers, outputs)) = mi.asm_marker() {
            if first {
                self.enter_asm(clobbers, outputs, &mut spill_pre);
            }
            out.extend(spill_pre);
            out.push(mi.clone());
            return;
        }

        let new_instr = match mi.instr {
            // Assembly-only: selcc emits no PC-relative CJUMP.
            Instruction::CJumpPc { .. } => mi.instr,
            Instruction::LoadImm { ureg, value } => {
                // Two coexisting ureg conventions reach this rewrite:
                //
                //  - Pre-allocated I/M-register encodings (e.g. I12 =
                //    0x1C for the indirect-call sequence, M12 = 0x24,
                //    the SCRATCH_I reload in `ReadGlobal64`). isel sets
                //    the `UREG_FIXED_TAG` bit on these; the underlying
                //    encoding always lives in groups 1..2 (I/M).
                //
                //  - Raw R-vreg ids that must be mapped through
                //    `get_phys` to a physical R-register encoding
                //    0x00..0x0F. Vregs are u8 (0..255), so a vreg
                //    `>= 128` already has bit 7 set — we cannot use
                //    bit 7 alone to detect the tag. Combine the tag
                //    bit with a check that the underlying encoding
                //    lies in the I/M group nibble ranges (0x10..0x2F).
                //    Anything else is treated as a raw vreg.
                let tag_set = ureg & target::UREG_FIXED_TAG != 0;
                let group = ureg & 0x70;
                if tag_set && (group == 0x10 || group == 0x20) {
                    Instruction::LoadImm {
                        ureg: ureg & !target::UREG_FIXED_TAG,
                        value,
                    }
                } else {
                    let vreg = ureg;
                    let phys = self.get_phys(vreg, &mut spill_pre);
                    Instruction::LoadImm {
                        ureg: target::ureg_r(phys),
                        value,
                    }
                }
            }

            Instruction::Compute { cond, compute } => {
                let new_compute = self.rewrite_compute(&compute, &mut spill_pre);
                Instruction::Compute {
                    cond,
                    compute: new_compute,
                }
            }

            Instruction::Return {
                interrupt,
                cond,
                delayed,
                lr,
                els,
                compute,
            } => {
                let new_compute = compute.map(|c| self.rewrite_compute(&c, &mut spill_pre));
                Instruction::Return {
                    interrupt,
                    cond,
                    delayed,
                    lr,
                    els,
                    compute: new_compute,
                }
            }

            Instruction::Branch {
                call,
                cond,
                target,
                delayed,
                la,
                ci,
            } => {
                // Jump-source flush: a Branch ends the current basic
                // block, so every vreg live across the outgoing edge
                // must be in its spill slot before control transfers.
                // The matching label-landing flush in `allocate` handles
                // the fall-through side of the merge.
                //
                // Only vregs live-out of this branch need storing: a
                // mapped vreg dead after the branch is never reloaded on
                // any successor path, so its boundary store is wasted.
                // `liveness` carries that liveness when `allocate`
                // drives the rewrite; direct-`rewrite` callers leave it
                // `None` and fall back to flushing every mapped vreg.
                // The handle is taken out so the flush can borrow `self`
                // mutably.
                let (liveness, at) = (self.liveness.clone(), self.cur_index);
                let live = |v: u32| liveness.as_ref().is_none_or(|l| l.live_out(at, v));
                // The boundary flush emits only data-memory spill STORES
                // (`DM(slot,I6)=Rn`, ComputeLoadStore with no compute).
                // On SHARC+ the ASTAT condition flags (AZ/AN/AC/...) that
                // a conditional branch consumes are written only by ALU
                // operations --- "the [ASTAT] flags ... reflect the
                // status of the most recent ALU operation" (SHARC+ Core
                // Programming Reference). A data move to memory is not an
                // ALU operation and leaves those flags unchanged, so the
                // flush stores cannot clobber the condition codes set by
                // the compare that precedes the conditional branch. No
                // ASTAT save/restore wrapper is therefore needed; the
                // previous wrapper spent two extra memory accesses per
                // conditional-branch flush preserving flags that the
                // stores never touched. `flush_vregs` already releases
                // any lingering arg-setup pins, so a single call handles
                // every branch condition.
                self.flush_vregs(&mut spill_pre, Some(&live));
                Instruction::Branch {
                    call,
                    cond,
                    target,
                    delayed,
                    la,
                    ci,
                }
            }

            Instruction::BranchCompute {
                call,
                cond,
                offset,
                delayed,
                la,
                ci,
                compute,
            } => {
                // Ends a basic block exactly as `Instruction::Branch`
                // does, so it needs the same jump-source flush.  The
                // ELSE compute is rewritten first, so its operands are
                // mapped before the boundary stores are emitted.
                let new_compute = CondCompute {
                    op: self.rewrite_compute(&compute.op, &mut spill_pre),
                    els: compute.els,
                };
                let (liveness, at) = (self.liveness.clone(), self.cur_index);
                let live = |v: u32| liveness.as_ref().is_none_or(|l| l.live_out(at, v));
                self.flush_vregs(&mut spill_pre, Some(&live));
                Instruction::BranchCompute {
                    call,
                    cond,
                    offset,
                    delayed,
                    la,
                    ci,
                    compute: new_compute,
                }
            }

            Instruction::ComputeLoadStore {
                compute,
                access,
                dreg,
                offset,
                cond,
            } => {
                let new_compute = compute.map(|c| self.rewrite_compute(&c, &mut spill_pre));
                let new_dreg = self.get_phys(dreg, &mut spill_pre);
                Instruction::ComputeLoadStore {
                    compute: new_compute,
                    access,
                    dreg: new_dreg,
                    offset,
                    cond,
                }
            }

            Instruction::URegMove { dest, src } => {
                // Tag-bit + register-group-nibble combo identifies a
                // fixed R/I/M-register encoding (see LoadImm comment for
                // full discussion). Anything else is a raw R-vreg id
                // that must be mapped to a physical register. R-group
                // (0x00) is load-bearing for the CallIndirect frame-link
                // `R2 = I6` save: without it, regalloc treats the 0x82
                // as a plain vreg 2 and remaps R2 to whatever physical
                // register vreg 2 lives in, so the delay-slot push
                // `DM(I7,M7) = R2` stores an unrelated value and the
                // callee's RFRAME restores the wrong frame pointer.
                // Indirect-call frame-link setup `R2 = I6`: the very
                // next instruction will be `I6 = I7`, after which any
                // spill store written via the FRAME_PTR-relative
                // convention would land at an I7-relative address.
                // The post-call reload reads via I6 *restored to its
                // pre-call value* (RFRAME pops the saved frame
                // pointer), so a spill written at I7 base does not
                // round-trip and the reloaded vreg reads garbage. Run
                // caller-saved migration BEFORE the `I6 = I7` swap so
                // both the store and the reload share the caller's
                // frame I6 base. Direct CJUMP does not have this
                // issue: hardware preserves I6 across the call, so
                // its spill point at the CJUMP itself is fine.
                let dest_is_r2 =
                    is_fixed_ureg_ref(dest) && (dest & 0x70) == 0x00 && (dest & 0x0F) == target::ureg_r(2);
                let src_is_frame = is_fixed_ureg_ref(src)
                    && (src & 0x70) == 0x10
                    && (src & 0x0F) == (target::ureg_i(target::FRAME_PTR) & 0x0F);
                if dest_is_r2 && src_is_frame {
                    self.spill_caller_saved(&mut spill_pre, target::call_clobbers(None));
                    for p in self.arg_setup_pins.drain(..) {
                        self.pinned.remove(&p);
                    }
                }
                let new_dest = if is_fixed_ureg_ref(dest) {
                    dest & !target::UREG_FIXED_TAG
                } else {
                    target::ureg_r(self.get_phys(dest, &mut spill_pre))
                };
                let new_src = if is_fixed_ureg_ref(src) {
                    src & !target::UREG_FIXED_TAG
                } else {
                    target::ureg_r(self.get_phys(src, &mut spill_pre))
                };
                Instruction::URegMove {
                    dest: new_dest,
                    src: new_src,
                }
            }

            Instruction::ImmShift {
                shift_type,
                sub_op,
                imm,
                rn,
                rx,
                data_hi,
                cond,
            } => Instruction::ImmShift {
                shift_type,
                sub_op,
                imm,
                rn: self.get_phys(rn, &mut spill_pre),
                rx: self.get_phys(rx, &mut spill_pre),
                data_hi,
                cond,
            },

            Instruction::CJump { .. } => {
                // A call clobbers the caller-saved registers, a division
                // helper R3 and R5-R7 as well.  Spill any live vregs in
                // those registers so they can be reloaded after the call
                // returns.
                let lost = target::call_clobbers(mi.reloc.as_ref().map(|r| r.symbol.as_str()));
                self.spill_caller_saved(&mut spill_pre, lost);
                // Release the temporary pins placed on ARG_REGS by
                // arg-setup Passes; the call has consumed them.
                for p in self.arg_setup_pins.drain(..) {
                    self.pinned.remove(&p);
                }
                mi.instr
            }

            Instruction::IndirectBranch { pm_m, .. } => {
                // Two isel shapes produce IndirectBranch: the CallIndirect
                // lowering open-codes a `JUMP (M13, I12) (DB)` with
                // manual frame-link pushes (pm_m = 5, selecting M13
                // which startup.s pins to 0); the function-return
                // epilogue emits `JUMP (M14, I12) (DB)` (pm_m = 6, M14
                // which is pinned to +1 to compensate for the
                // retaddr-1 the caller pushed). Only the call shape
                // needs caller-saved spill and arg-pin release — at
                // the return epilogue no vregs are live and no pins
                // are active. Keying the branch on pm_m keeps the
                // dispatch local to this match arm instead of
                // threading a call/return marker through the whole
                // isel → regalloc pipeline.
                let table = mi.reloc.as_ref().is_some_and(|r| r.kind == crate::mach::RelocKind::JumpTable);
                if pm_m == 5 && !table {
                    self.spill_caller_saved(&mut spill_pre, target::call_clobbers(None));
                    for p in self.arg_setup_pins.drain(..) {
                        self.pinned.remove(&p);
                    }
                }
                mi.instr
            }

            Instruction::DoLoop {
                counter: LoopCounter::Ureg(ureg),
                end_pc,
            } => {
                let phys = self.get_phys(ureg as u32, &mut spill_pre);
                Instruction::DoLoop {
                    counter: LoopCounter::Ureg(phys as u32),
                    end_pc,
                }
            }

            Instruction::Nop
            | Instruction::Idle
            | Instruction::Rframe
            | Instruction::EmuIdle
            | Instruction::Sync
            | Instruction::DoLoop {
                counter: LoopCounter::Immediate(_),
                ..
            }
            | Instruction::DualMove { .. }
            | Instruction::Modify { .. }
            | Instruction::BitOp { .. }
            | Instruction::StackOp { .. }
            | Instruction::CacheOp { .. }
            | Instruction::DagModify { .. }
            | Instruction::AddrSwitch { .. }
            | Instruction::RegisterSwap { .. }
            | Instruction::ImmStore { .. }
            | Instruction::DoUntil { .. } => mi.instr,

            Instruction::UregDagMove {
                pm,
                write,
                ureg,
                i_reg,
                m_reg,
                cond,
                compute,
                post_modify,
                lw,
            } => {
                // Tag-bit + I/M-group nibble identifies a fixed
                // I/M/R-register encoding (R2 push for CJUMP delay
                // slot, I12 reload for indirect return). Other ureg
                // values are raw R-vreg ids.
                let new_compute = compute.map(|c| self.rewrite_compute(&c, &mut spill_pre));
                let tag = ureg & target::UREG_FIXED_TAG != 0;
                let group = ureg & 0x70;
                // R-group fixed encoding is 0x00..0x0F (group 0), used
                // for the CJUMP delay-slot R2 push.
                let is_r_fixed = tag && group == 0x00;
                let is_i_fixed = tag && group == 0x10;
                let is_m_fixed = tag && group == 0x20;
                let new_ureg = if is_r_fixed || is_i_fixed || is_m_fixed {
                    ureg & !target::UREG_FIXED_TAG
                } else {
                    let phys = self.get_phys(ureg, &mut spill_pre);
                    target::ureg_r(phys)
                };
                Instruction::UregDagMove {
                    pm,
                    write,
                    ureg: new_ureg,
                    i_reg,
                    m_reg,
                    cond,
                    compute: new_compute,
                    post_modify,
                    lw,
                }
            }

            Instruction::UregAbsAccess {
                pm,
                write,
                ureg,
                addr,
                lw,
            } => {
                if is_fixed_ureg_ref(ureg) {
                    Instruction::UregAbsAccess {
                        pm,
                        write,
                        ureg: ureg & !target::UREG_FIXED_TAG,
                        addr,
                        lw,
                    }
                } else {
                    let phys = self.get_phys(ureg, &mut spill_pre);
                    Instruction::UregAbsAccess {
                        pm,
                        write,
                        ureg: target::ureg_r(phys),
                        addr,
                        lw,
                    }
                }
            }

            Instruction::SubWordMove {
                width,
                write,
                ureg,
                addr,
                cond,
            } => {
                let ureg = if is_fixed_ureg_ref(ureg) {
                    ureg & !target::UREG_FIXED_TAG
                } else {
                    target::ureg_r(self.get_phys(ureg, &mut spill_pre))
                };
                Instruction::SubWordMove {
                    width,
                    write,
                    ureg,
                    addr,
                    cond,
                }
            }

            // Not emitted by selcc; an `asm` statement's, allocated as a
            // byte or short-word access is.
            Instruction::ExclusiveMove {
                width,
                write,
                ureg,
                addr,
                cond,
            } => {
                let ureg = if is_fixed_ureg_ref(ureg) {
                    ureg & !target::UREG_FIXED_TAG
                } else {
                    target::ureg_r(self.get_phys(ureg, &mut spill_pre))
                };
                Instruction::ExclusiveMove {
                    width,
                    write,
                    ureg,
                    addr,
                    cond,
                }
            }

            Instruction::UregMemAccess {
                pm,
                i_reg,
                write,
                lw,
                ureg,
                offset,
            } => {
                if is_fixed_ureg_ref(ureg) {
                    Instruction::UregMemAccess {
                        pm,
                        i_reg,
                        write,
                        lw,
                        ureg: ureg & !target::UREG_FIXED_TAG,
                        offset,
                    }
                } else {
                    let phys = self.get_phys(ureg, &mut spill_pre);
                    Instruction::UregMemAccess {
                        pm,
                        i_reg,
                        write,
                        lw,
                        ureg: target::ureg_r(phys),
                        offset,
                    }
                }
            }

            Instruction::UregTransfer {
                src_ureg,
                dst_ureg,
                cond,
                compute,
            } => {
                let new_compute = compute.map(|c| self.rewrite_compute(&c, &mut spill_pre));
                let new_src = if is_fixed_ureg_ref(src_ureg) {
                    src_ureg & !target::UREG_FIXED_TAG
                } else {
                    target::ureg_r(self.get_phys(src_ureg, &mut spill_pre))
                };
                let new_dst = if is_fixed_ureg_ref(dst_ureg) {
                    dst_ureg & !target::UREG_FIXED_TAG
                } else {
                    target::ureg_r(self.get_phys(dst_ureg, &mut spill_pre))
                };
                Instruction::UregTransfer {
                    src_ureg: new_src,
                    dst_ureg: new_dst,
                    cond,
                    compute: new_compute,
                }
            }

            // Assembly-only instruction types not produced by selcc
            Instruction::ImmShiftMem { .. } | Instruction::JumpElseMove { .. } => mi.instr,
        };

        // Emit any spill/reload instructions before the main instruction.
        //
        // isel emits a three-instruction sandwich (`Modify(I6, K);
        // <access at offset 0>; Modify(I6, -K)`) for any frame slot
        // outside the Type-4 6-bit signed range, and the same shape
        // wraps `FrameAddr` reads of large frame offsets (`Modify;
        // UregTransfer; Modify`).  Inside the sandwich, I6 is
        // temporarily offset by K, so anything that touches I6 in
        // between -- in particular `emit_spill_access` injected by
        // `get_phys` for the inner instruction's operands -- lands at
        // an offset shifted by K.  spill_pre reaches the local frame
        // at the wrong slot and the value the inner access intended
        // to load (the actual frame offset K) is read instead from
        // (K + spill_slot), trashing both the spilled value and the
        // local read.
        //
        // Detect that `out` already contains the opening Modify of
        // such a sandwich and reposition the spill_pre BEFORE it so
        // the spill access runs against an unmodified I6.  The opening
        // Modify is recognised by `i_reg == FRAME_PTR` with a non-zero
        // value and the current rewritten instruction being one of the
        // sandwich-inner shapes (frame-relative `ComputeLoadStore` or
        // `UregTransfer` reading I6) at `offset == 0`.
        let needs_pre_modify_swap = !spill_pre.is_empty()
            && matches!(
                out.last().map(|m| &m.instr),
                Some(Instruction::Modify { i_reg, dst, value, .. })
                    if *i_reg == target::FRAME_PTR && *dst == target::FRAME_PTR && *value != 0
            )
            && match &new_instr {
                Instruction::ComputeLoadStore {
                    access: MemAccess { i_reg, .. },
                    offset,
                    ..
                } => *i_reg == target::FRAME_PTR && *offset == 0,
                Instruction::UregTransfer { src_ureg, .. } => {
                    // Only the I6-as-source FrameAddr shape benefits
                    // from this swap; other UregTransfer calls do not
                    // touch I6 at all.
                    let frame_ureg = target::ureg_i(target::FRAME_PTR);
                    *src_ureg == frame_ureg
                }
                _ => false,
            };

        if needs_pre_modify_swap {
            let prev_modify = out.pop().expect("len-checked above");
            out.extend(spill_pre);
            out.push(prev_modify);
        } else {
            out.extend(spill_pre);
        }
        out.push(MachInstr {
            instr: new_instr,
            reloc: mi.reloc.clone(),
        });
    }

    fn rewrite_compute(&mut self, op: &ComputeOp, spill: &mut Vec<MachInstr>) -> ComputeOp {
        match *op {
            ComputeOp::Alu(ref alu) => ComputeOp::Alu(self.rewrite_alu(alu, spill)),
            ComputeOp::Mul(ref mul) => ComputeOp::Mul(self.rewrite_mul(mul, spill)),
            ComputeOp::Shift(ref shift) => ComputeOp::Shift(self.rewrite_shift(shift, spill)),
            ComputeOp::Falu(ref falu) => ComputeOp::Falu(self.rewrite_falu(falu, spill)),
            ComputeOp::Multi(m) => ComputeOp::Multi(m),
            ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) => *op,
        }
    }

    fn rewrite_alu(&mut self, alu: &selinstr::encode::AluOp, spill: &mut Vec<MachInstr>) -> AluOp {
        use selinstr::encode::AluOp::*;
        match *alu {
            Add { rn, rx, ry } => Add {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Sub { rn, rx, ry } => Sub {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Comp { rx, ry } => Comp {
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Pass { rn, rx } => {
                // Forced-physical arg setup: rn = 0xC000_0000 | phys (phys < 16).
                // The 0xC000_0000 prefix uniquely identifies arg-setup copies
                // without colliding with RETURN_REG_VREG (0xFF), with any
                // raw vreg id (capped at 0x7FFF), or with the
                // UREG_FIXED_TAG-tagged fixed encodings (which set bit
                // 0x8000 plus a low-nibble I/M/R group).
                if is_asm_out_src(rx) {
                    let src_phys = (rx & 0x0F) as u8;
                    if let Some(pos) = self.asm_out_pins.iter().position(|&p| p == src_phys) {
                        self.asm_out_pins.swap_remove(pos);
                        self.pinned.remove(&src_phys);
                    }
                    Pass {
                        rn: self.get_phys(rn, spill),
                        rx: src_phys as u32,
                    }
                } else if (0xC000_0000..0xC000_0010).contains(&rn) {
                    let dest_phys = (rn & 0x0F) as u8;
                    let src_phys = self.get_phys_u8(rx, spill);
                    // If the destination physical already holds a
                    // different live vreg, spill it before the forced
                    // write destroys its value. Arises when a later
                    // arg source vreg was allocated to an earlier
                    // arg's ARG_REG: without this, the sequential
                    // Pass r4=rX; Pass r8=r4 reads the just-clobbered
                    // r4 instead of the arg value.
                    let resident = self.phys_to_vreg.get(&dest_phys).copied();
                    if let Some(v) = resident {
                        if v != rx
                            && v != target::RETURN_REG_VREG
                            && v != target::RETURN_REG_HI_VREG
                            && self.vreg_to_phys.get(&v).copied() == Some(dest_phys)
                        {
                            let slot = self.spill_slot_for(v);
                            emit_spill_access(spill, slot, dest_phys as u32, true);
                            self.vreg_to_phys.remove(&v);
                            self.phys_to_vreg.remove(&dest_phys);
                        }
                    }
                    // Reserve dest_phys until the upcoming CJUMP so a
                    // later get_phys cannot re-allocate it and clobber
                    // the just-placed argument value.
                    let was_transiently_pinned = if let Some(pos) =
                        self.transient_pins.iter().position(|&p| p == dest_phys)
                    {
                        self.transient_pins.swap_remove(pos);
                        true
                    } else {
                        false
                    };
                    if (!self.pinned.contains(&dest_phys) || was_transiently_pinned)
                        && !self.arg_setup_pins.contains(&dest_phys)
                    {
                        self.pinned.insert(dest_phys);
                        self.arg_setup_pins.push(dest_phys);
                    }
                    Pass {
                        rn: dest_phys as u32,
                        rx: src_phys as u32,
                    }
                } else {
                    Pass {
                        rn: self.get_phys(rn, spill),
                        rx: self.get_phys(rx, spill),
                    }
                }
            }
            Neg { rn, rx } => Neg {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Not { rn, rx } => Not {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            And { rn, rx, ry } => And {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Or { rn, rx, ry } => Or {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Xor { rn, rx, ry } => Xor {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Inc { rn, rx } => Inc {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Dec { rn, rx } => Dec {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Abs { rn, rx } => Abs {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            AddCi { rn, rx, ry } => AddCi {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            SubCi { rn, rx, ry } => SubCi {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Avg { rn, rx, ry } => Avg {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            CompU { rx, ry } => CompU {
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            PassCi { rn, rx } => PassCi {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            PassCiMinus1 { rn, rx } => PassCiMinus1 {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Min { rn, rx, ry } => Min {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Max { rn, rx, ry } => Max {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Clip { rn, rx, ry } => Clip {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
        }
    }

    fn rewrite_mul(
        &mut self,
        mul: &selinstr::encode::MulOp,
        spill: &mut Vec<MachInstr>,
    ) -> selinstr::encode::MulOp {
        mul.map_regs(|r| self.get_phys(r, spill))
    }

    fn rewrite_falu(&mut self, falu: &FaluOp, spill: &mut Vec<MachInstr>) -> FaluOp {
        match *falu {
            FaluOp::Add { rn, rx, ry } => FaluOp::Add {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Sub { rn, rx, ry } => FaluOp::Sub {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Comp { rx, ry } => FaluOp::Comp {
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Pass { rn, rx } => FaluOp::Pass {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Neg { rn, rx } => FaluOp::Neg {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Float { rn, rx } => FaluOp::Float {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Fix { rn, rx } => FaluOp::Fix {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Abs { rn, rx } => FaluOp::Abs {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Avg { rn, rx, ry } => FaluOp::Avg {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::AbsAdd { rn, rx, ry } => FaluOp::AbsAdd {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::AbsSub { rn, rx, ry } => FaluOp::AbsSub {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Rnd { rn, rx } => FaluOp::Rnd {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Mant { rn, rx } => FaluOp::Mant {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Scalb { rn, rx, ry } => FaluOp::Scalb {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Logb { rn, rx } => FaluOp::Logb {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Recips { rn, rx } => FaluOp::Recips {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Rsqrts { rn, rx } => FaluOp::Rsqrts {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::Trunc { rn, rx } => FaluOp::Trunc {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            FaluOp::FixBy { rn, rx, ry } => FaluOp::FixBy {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::FloatBy { rn, rx, ry } => FaluOp::FloatBy {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::TruncBy { rn, rx, ry } => FaluOp::TruncBy {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Copysign { rn, rx, ry } => FaluOp::Copysign {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Min { rn, rx, ry } => FaluOp::Min {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Max { rn, rx, ry } => FaluOp::Max {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FaluOp::Clip { rn, rx, ry } => FaluOp::Clip {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
        }
    }

    fn rewrite_shift(
        &mut self,
        shift: &selinstr::encode::ShiftOp,
        spill: &mut Vec<MachInstr>,
    ) -> ShiftOp {
        use selinstr::encode::ShiftOp::*;
        match *shift {
            Lshift { rn, rx, ry } => Lshift {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Ashift { rn, rx, ry } => Ashift {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            OrLshift { rn, rx, ry } => OrLshift {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            OrAshift { rn, rx, ry } => OrAshift {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Rot { rn, rx, ry } => Rot {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Btst { rx, ry } => Btst {
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Bclr { rn, rx, ry } => Bclr {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Bset { rn, rx, ry } => Bset {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Btgl { rn, rx, ry } => Btgl {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Fext { rn, rx, ry } => Fext {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Fdep { rn, rx, ry } => Fdep {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            FextSe { rn, rx, ry } => FextSe {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
                        FdepSe { rn, rx, ry } => FdepSe {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            OrFdep { rn, rx, ry } => OrFdep {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            OrFdepSe { rn, rx, ry } => OrFdepSe {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Exp { rn, rx } => Exp {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            ExpEx { rn, rx } => ExpEx {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Leftz { rn, rx } => Leftz {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Lefto { rn, rx } => Lefto {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Fpack { rn, rx } => Fpack {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Funpack { rn, rx } => Funpack {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
            },
            Bitdep { rx, ry } => Bitdep {
                rx: self.get_phys(rx, spill),
                ry: self.get_phys(ry, spill),
            },
            Bitext { rn, rx, nu } => Bitext {
                rn: self.get_phys(rn, spill),
                rx: self.get_phys(rx, spill),
                nu,
            },
            BffwrpRead { rn } => BffwrpRead { rn: self.get_phys(rn, spill) },
            BffwrpWrite { rx } => BffwrpWrite { rx: self.get_phys(rx, spill) },
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::mach::MachInstr;

    /// A fixed register (the allocation tag on a register's own code: an
    /// R, I or M register) passes through every access and move as that
    /// register; only an untagged code is a virtual register to allocate.
    #[test]
    fn fixed_registers_pass_through_accesses_and_moves() {
        use selinstr::encode::{ExWidth, SubAddr, SubWord};
        let fixed = [target::UREG_FIXED_TAG | target::ureg_r(2), target::ureg_i_pre(4), target::UREG_FIXED_TAG | 0x24];
        for f in fixed {
            let bare = f & !target::UREG_FIXED_TAG;
            let abs = SubAddr::Abs { addr: 0x1000 };
            let cases = [
                (Instruction::UregAbsAccess { pm: false, write: true, ureg: f, addr: 0x1000, lw: false },
                 Instruction::UregAbsAccess { pm: false, write: true, ureg: bare, addr: 0x1000, lw: false }),
                (Instruction::SubWordMove { width: SubWord::Bw, write: true, ureg: f, addr: abs, cond: target::COND_TRUE },
                 Instruction::SubWordMove { width: SubWord::Bw, write: true, ureg: bare, addr: abs, cond: target::COND_TRUE }),
                (Instruction::ExclusiveMove { width: ExWidth::Nw, write: true, ureg: f, addr: abs, cond: target::COND_TRUE },
                 Instruction::ExclusiveMove { width: ExWidth::Nw, write: true, ureg: bare, addr: abs, cond: target::COND_TRUE }),
                (Instruction::UregMemAccess { pm: false, i_reg: 6, write: true, lw: false, ureg: f, offset: -40 },
                 Instruction::UregMemAccess { pm: false, i_reg: 6, write: true, lw: false, ureg: bare, offset: -40 }),
                (Instruction::UregTransfer { src_ureg: f, dst_ureg: target::ureg_i_pre(5), cond: target::COND_TRUE, compute: None },
                 Instruction::UregTransfer { src_ureg: bare, dst_ureg: target::ureg_i(5), cond: target::COND_TRUE, compute: None }),
            ];
            for (instr, want) in cases {
                let instrs = [MachInstr { instr: instr.clone(), reloc: None }];
                let (out, _, _) = allocate(&instrs, 0, false, &[]);
                assert!(out.iter().any(|m| m.instr == want), "{instr:?} -> {out:?}");
            }
        }
    }

    /// A multiply-and-add compute names each operand by two bits within
    /// its register bank, Rxm R0-R3, Rym R4-R7, Rxa R8-R11 and Rya
    /// R12-R15: the registers read are the banks' bases plus those bits.
    #[test]
    fn a_multifunction_reads_its_operands_in_their_banks() {
        use selinstr::encode::MultiOp;
        let ops = [
            MultiOp::MulAlu { fp: false, mul_sel: 0, alu_sel: 0, rm: 2, ra: 9, rxm: 1, rym: 2, rxa: 3, rya: 0 },
            MultiOp::MulDualAddSub { fp: false, rm: 2, ra: 9, rs: 10, rxm: 1, rym: 2, rxa: 3, rya: 0 },
        ];
        for op in ops {
            let mut uses = instr_uses(&Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Multi(op) });
            uses.sort_unstable();
            assert_eq!(uses, [1, 6, 11, 12], "{op:?}");
        }
    }

    /// `SELCC_VERIFY`'s check has teeth: a loop whose body expects a
    /// vreg in one register while its last instruction leaves it in
    /// another is a violation, found over the back edge the stream does
    /// not show; the same loop agreeing is not.
    #[test]
    fn the_map_check_follows_a_loop_back_edge() {
        let nop = || MachInstr {
            instr: Instruction::Nop,
            reloc: None,
        };
        let instrs = vec![
            MachInstr {
                instr: Instruction::DoLoop {
                    counter: LoopCounter::Immediate(4),
                    end_pc: 7,
                },
                reloc: None,
            },
            nop(),
            nop(),
            nop(),
        ];
        let labels = [(7, 3)];
        let entering = BTreeMap::from([(5, 2)]);
        let map_in = vec![BTreeMap::new(), entering.clone(), entering.clone(), BTreeMap::new()];
        let live_in = |_: usize, v: u32| v == 5;
        let check = |leaving: BTreeMap<u32, u8>| {
            let map_out = vec![entering.clone(), entering.clone(), leaving, BTreeMap::new()];
            std::panic::catch_unwind(|| verify_map_confluence(&instrs, &labels, &map_in, &map_out, &live_in))
        };
        assert!(check(entering.clone()).is_ok());
        let err = check(BTreeMap::from([(5, 3)])).expect_err("a moved vreg on the back edge");
        let msg = err.downcast_ref::<String>().expect("a formatted message");
        assert!(msg.contains("edge 2 -> 1") && msg.contains("loop back edge"), "{msg}");
    }

    /// The linear allocator stores a parameter, which it never lets go
    /// of, at any call after its last use, so a parameter gets no stretch
    /// and keeps a slot of its own; a value it lets go of when dead is
    /// wanted from its first mention to its last.  With a parameter
    /// sharing, a yarpgen program stored its first argument at a divide's
    /// call over a value another branch had left in the slot.
    #[test]
    fn a_parameter_gets_no_spill_stretch() {
        let pass = |rn: u32, rx: u32| plain(alu(AluOp::Pass { rn, rx }));
        let instrs = vec![pass(5, 0), load(6, 1), pass(7, 5), pass(8, 6), pass(target::RETURN_REG_VREG, 7)];
        let st = spill_stretches(&instrs, 1, &[]);
        assert_eq!(st.get(&0), None);
        assert_eq!(st.get(&target::RETURN_REG_VREG), None);
        assert_eq!(st.get(&5), Some(&(0, 2)));
        assert_eq!(st.get(&6), Some(&(1, 3)));
        let mut alloc = Allocator::new(1, false, false);
        alloc.share_spills = true;
        alloc.stretch = st;
        let a = alloc.spill_slot_for(5);
        alloc.cur_index = 3;
        assert_ne!(alloc.spill_slot_for(0), a, "a parameter shares no slot");
        assert_eq!(alloc.spill_slot_for(7), alloc.spill_slot_for(7));
        alloc.verify_stretches = true;
        alloc.cur_index = 4;
        let caught = std::panic::catch_unwind(std::panic::AssertUnwindSafe(|| alloc.check_stretch(5)));
        assert!(caught.is_err(), "SELCC_VERIFY catches a slot reached past its stretch");
    }

    #[test]
    fn allocate_simple() {
        let instrs = vec![
            MachInstr {
                instr: Instruction::LoadImm {
                    ureg: target::ureg_r(0),
                    value: 42,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::Return {
                    interrupt: false,
                    cond: target::COND_TRUE,
                    delayed: false,
                    lr: false,
                    els: false,
                    compute: None,
                },
                reloc: None,
            },
        ];
        let (out, spills, _) = allocate(&instrs, 0, false, &[]);
        assert_eq!(spills, 0);
        // Should still have a LoadImm and Return.
        assert!(out
            .iter()
            .any(|m| matches!(m.instr, Instruction::LoadImm { .. })));
        assert!(out
            .iter()
            .any(|m| matches!(m.instr, Instruction::Return { .. })));
    }

    #[test]
    fn label_landing_flush_skips_dead_vregs() {
        // Two vregs (10, 20) are materialized and held in registers when
        // control reaches a label landing. vreg 10 is used after the label
        // (live across the fall-through edge); vreg 20 is never used again
        // (dead). The fall-through flush at the label must store ONLY the
        // live vreg 10 --- storing the dead vreg 20 is pure waste because
        // nothing reloads it. Before the liveness filter was applied to the
        // label-landing flush this emitted two spill stores; it must now emit
        // exactly one.
        //
        // The label here is a TRUE MERGE (a conditional Branch at index 0
        // targets it, and index 3 also falls into it), so the Stage-1
        // register-retention gate still flushes at the landing --- this test
        // continues to exercise the liveness-filtered flush path rather than
        // the single-fall-through skip path.
        let instrs = vec![
            // 0: conditional Branch to the label (jump-source predecessor);
            //    keeps the fall-through edge to index 1 as well.
            MachInstr {
                instr: Instruction::Branch {
                    call: false,
                    cond: 1,
                    target: BranchTarget::PcRelative(99),
                    delayed: false,
                    la: false,
                    ci: false,
                },
                reloc: None,
            },
            // 1: def vreg 10
            MachInstr {
                instr: Instruction::LoadImm {
                    ureg: target::ureg_r(10),
                    value: 1,
                },
                reloc: None,
            },
            // 2: def vreg 20 (dead from index 3 onward)
            MachInstr {
                instr: Instruction::LoadImm {
                    ureg: target::ureg_r(20),
                    value: 2,
                },
                reloc: None,
            },
            // 3: label landing (label id 99); uses vreg 10, defines vreg 11
            MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Alu(AluOp::Pass { rn: 11, rx: 10 }),
                },
                reloc: None,
            },
            // 4: uses vreg 11
            MachInstr {
                instr: Instruction::Return {
                    interrupt: false,
                    cond: target::COND_TRUE,
                    delayed: false,
                    lr: false,
                    els: false,
                    compute: Some(ComputeOp::Alu(AluOp::Pass { rn: 0, rx: 11 })),
                },
                reloc: None,
            },
        ];
        // Label lands at instruction index 3.
        let (out, _, index_map) = allocate(&instrs, 0, false, &[(99, 3)]);
        // Spill stores inserted by the label-landing flush appear in the
        // output between the fall-through predecessor (index 2) and the
        // rewritten label-landing instruction --- this window excludes the
        // Branch jump-source flush at index 0.
        let fallthrough_pred = index_map[2];
        let landing = index_map[3];
        let flush_stores = out[fallthrough_pred..landing]
            .iter()
            .filter(|m| {
                matches!(
                    m.instr,
                    Instruction::ComputeLoadStore { access, .. } if access.write
                )
            })
            .count();
        assert_eq!(
            flush_stores, 1,
            "label-landing flush must store only the live vreg, not the \
             dead one: {out:#?}"
        );
    }

    #[test]
    fn single_pred_fallthrough_retains_map_but_merge_flushes() {
        // Stage-1 register retention. A vreg (10) is materialized, then a
        // label lands whose ONLY predecessor is the immediately-preceding
        // fall-through instruction (no Branch targets it). vreg 10 is live
        // across the label. Because the label has exactly one fall-through
        // predecessor, the register map must carry straight through: NO spill
        // store may be emitted at the landing. Before the merge-detection
        // gate, the label-landing flush stored vreg 10 unconditionally, so
        // this asserted-zero count was 1 --- the test fails pre-change.
        //
        // The same stream with a Branch added that targets the label turns it
        // into a >= 2-predecessor merge, which MUST still flush (one spill
        // store), proving the gate is not blanket-disabling the flush.
        let mk_loadimm = |vreg: u32, value: u32| MachInstr {
            instr: Instruction::LoadImm {
                ureg: target::ureg_r(vreg),
                value,
            },
            reloc: None,
        };
        let use_vreg10 = || MachInstr {
            // label landing: uses vreg 10, defines vreg 11.
            instr: Instruction::Compute {
                cond: target::COND_TRUE,
                compute: ComputeOp::Alu(AluOp::Pass { rn: 11, rx: 10 }),
            },
            reloc: None,
        };
        let ret_vreg11 = || MachInstr {
            instr: Instruction::Return {
                interrupt: false,
                cond: target::COND_TRUE,
                delayed: false,
                lr: false,
                els: false,
                compute: Some(ComputeOp::Alu(AluOp::Pass { rn: 0, rx: 11 })),
            },
            reloc: None,
        };

        let count_flush_stores = |out: &[MachInstr], landing: usize| {
            out[..landing]
                .iter()
                .filter(|m| {
                    matches!(
                        m.instr,
                        Instruction::ComputeLoadStore { access, .. } if access.write
                    )
                })
                .count()
        };

        // Case A: single fall-through predecessor. Label at index 1.
        //   0: def vreg 10
        //   1: label landing, uses vreg 10
        //   2: return vreg 11
        let single_pred = vec![mk_loadimm(10, 1), use_vreg10(), ret_vreg11()];
        let (out_a, _, map_a) = allocate(&single_pred, 0, false, &[(0, 1)]);
        assert_eq!(
            count_flush_stores(&out_a, map_a[1]),
            0,
            "single fall-through predecessor must retain the register map \
             (no spill store at the landing): {out_a:#?}"
        );

        // Case B: the label at index 3 is BOTH fallen-into (from index 2,
        // which is a non-Branch that keeps vreg 10 mapped) AND the target of
        // a Branch at index 0 --- a >= 2-predecessor merge. The landing must
        // flush the still-mapped, still-live vreg 10 to its spill slot so the
        // jump-source path reads a coherent value. Count only stores emitted
        // between the fall-through predecessor (index 2) and the landing, so
        // the assertion isolates the LANDING flush rather than any earlier
        // branch jump-source flush.
        //   0: Branch to label (PcRelative 7), cond --- jump-source predecessor
        //   1: def vreg 10
        //   2: def vreg 12 (non-Branch fall-through; keeps vreg 10 mapped)
        //   3: label landing (label id 7), uses vreg 10
        //   4: return vreg 11
        let merge = vec![
            MachInstr {
                instr: Instruction::Branch {
                    call: false,
                    cond: 1, // conditional: keeps the fall-through edge too
                    target: BranchTarget::PcRelative(7),
                    delayed: false,
                    la: false,
                    ci: false,
                },
                reloc: None,
            },
            mk_loadimm(10, 1),
            mk_loadimm(12, 2),
            use_vreg10(),
            ret_vreg11(),
        ];
        let (out_b, _, map_b) = allocate(&merge, 0, false, &[(7, 3)]);
        let fallthrough_pred = map_b[2];
        let landing = map_b[3];
        let landing_stores = out_b[fallthrough_pred..landing]
            .iter()
            .filter(|m| {
                matches!(
                    m.instr,
                    Instruction::ComputeLoadStore { access, .. } if access.write
                )
            })
            .count();
        assert!(
            landing_stores >= 1,
            "a label that is a Branch target is a real merge and MUST flush \
             the live register map to its spill slot at the landing: {out_b:#?}"
        );
    }

    #[test]
    fn allocate_maps_vregs() {
        // Two vregs added then summed.
        let instrs = vec![
            MachInstr {
                instr: Instruction::LoadImm {
                    ureg: target::ureg_r(0),
                    value: 1,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::LoadImm {
                    ureg: target::ureg_r(1),
                    value: 2,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Alu(AluOp::Add {
                        rn: 2,
                        rx: 0,
                        ry: 1,
                    }),
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::Return {
                    interrupt: false,
                    cond: target::COND_TRUE,
                    delayed: false,
                    lr: false,
                    els: false,
                    compute: None,
                },
                reloc: None,
            },
        ];
        let (out, _, _) = allocate(&instrs, 0, false, &[]);
        // Verify all registers in the Add are in 0-15 range.
        for mi in &out {
            if let Instruction::Compute {
                compute: ComputeOp::Alu(AluOp::Add { rn, rx, ry }),
                ..
            } = mi.instr
            {
                assert!(rn < target::NUM_REGS as u32);
                assert!(rx < target::NUM_REGS as u32);
                assert!(ry < target::NUM_REGS as u32);
            }
        }
    }

    #[test]
    fn prefer_caller_saved_registers() {
        // Allocate several vregs and verify that caller-saved registers
        // are used before any callee-saved register.
        let mut instrs = Vec::new();
        for i in 0..9u32 {
            instrs.push(MachInstr {
                instr: Instruction::LoadImm {
                    ureg: target::ureg_r(i),
                    value: i as u32,
                },
                reloc: None,
            });
        }
        instrs.push(MachInstr {
            instr: Instruction::Return {
                interrupt: false,
                cond: target::COND_TRUE,
                delayed: false,
                lr: false,
                els: false,
                compute: None,
            },
            reloc: None,
        });
        let (out, _, _) = allocate(&instrs, 0, false, &[]);
        // Collect the physical registers assigned to LoadImm instructions.
        let mut assigned = Vec::new();
        for mi in &out {
            if let Instruction::LoadImm { ureg, .. } = mi.instr {
                let group = ureg >> 4;
                if group == 0 {
                    assigned.push(ureg & 0xF);
                }
            }
        }
        // With 9 simultaneously live vregs and 5 caller-saved
        // registers (R0, R1, R4, R8, R12; R2 reserved), at most 5 can
        // land in the caller-saved pool. The majority should be
        // caller-saved.
        let caller_set: crate::det_hash::HashSet<u32> =
            target::CALLER_SAVED.iter().map(|&r| r as u32).collect();
        let n_caller = assigned.iter().filter(|r| caller_set.contains(r)).count();
        let n_callee = assigned.iter().filter(|r| !caller_set.contains(r)).count();
        assert!(
            n_caller >= n_callee,
            "expected more caller-saved than callee-saved, got {n_caller} vs {n_callee}"
        );
    }

    #[test]
    fn arg_setup_pin_survives_dead_source_release() {
        let mut alloc = Allocator::new(0, false, false);
        alloc.vreg_to_phys.insert(10, 3);
        alloc.phys_to_vreg.insert(3, 10);
        alloc.vreg_to_phys.insert(20, 8);
        alloc.phys_to_vreg.insert(8, 20);

        let mut out = Vec::new();
        alloc.rewrite(
            &MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Alu(AluOp::Pass {
                        rn: 0xC000_0000 | target::ARG_REGS[1] as u32,
                        rx: 20,
                    }),
                },
                reloc: None,
            },
            &mut out,
        );
        assert!(matches!(
            out.last().map(|m| &m.instr),
            Some(Instruction::Compute {
                compute: ComputeOp::Alu(AluOp::Pass { rn: 8, rx: 8 }),
                ..
            })
        ));

        let mut live_after_arg = BTreeSet::new();
        live_after_arg.insert(10);
        alloc.release_dead_vregs(|v| live_after_arg.contains(&v));

        let mut call_out = Vec::new();
        alloc.rewrite(
            &MachInstr {
                instr: Instruction::CJump {
                    addr: 0,
                    delayed: true,
                },
                reloc: None,
            },
            &mut call_out,
        );

        let cjump_pos = call_out
            .iter()
            .position(|m| matches!(m.instr, Instruction::CJump { .. }))
            .expect("call emitted");
        assert!(
            !call_out[..cjump_pos].iter().any(|m| matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::Pass { rn: 8, .. }),
                    ..
                }
            )),
            "caller-saved migration clobbered the pinned R8 argument: {call_out:#?}"
        );
    }

    #[test]
    fn dead_vreg_release_keeps_spill_slot_stable() {
        let mut alloc = Allocator::new(0, false, false);
        let slot = alloc.spill_slot_for(10);
        alloc.vreg_to_phys.insert(10, 3);
        alloc.phys_to_vreg.insert(3, 10);

        alloc.release_dead_vregs(|_| false);

        assert_eq!(
            alloc.spill_map.get(&10).copied(),
            Some(slot),
            "dead release must not recycle canonical spill slots"
        );
        assert_ne!(
            alloc.spill_slot_for(11),
            slot,
            "new spills must not reuse a slot that may still satisfy inserted reloads"
        );
    }

    #[test]
    fn indirect_call_has_return_continuation_for_liveness() {
        let instrs = vec![
            MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Alu(AluOp::Pass { rn: 11, rx: 0 }),
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::IndirectBranch {
                    call: false,
                    cond: target::COND_TRUE,
                    pm_i: 4,
                    pm_m: DAG_M_ZERO,
                    delayed: true,
                    la: false,
                    ci: false,
                    compute: None,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::UregDagMove {
                    pm: false,
                    write: true,
                    ureg: target::ureg_r(2),
                    i_reg: target::STACK_PTR,
                    m_reg: 7,
                    cond: target::COND_TRUE,
                    compute: None,
                    post_modify: true,
                    lw: false,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::ImmStore {
                    pm: false,
                    i_reg: target::STACK_PTR,
                    m_reg: 7,
                    value: 0,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Alu(AluOp::Add {
                        rn: 17,
                        rx: 11,
                        ry: 16,
                    }),
                },
                reloc: None,
            },
        ];
        assert!(
            Liveness::new(&instrs, &[]).live_out(1, 11),
            "indirect call must keep post-return vregs live"
        );
    }

    #[test]
    fn evict_picks_furthest_next_use() {
        // Stage 2: when a physical register must be freed, the picker must
        // evict the resident vreg whose NEXT use is furthest in the future
        // (Belady), not the naive round-robin victim. Fill the caller-saved
        // pool with vregs and give each a distinct next-use index. The
        // round-robin cursor starts at 0, so the OLD picker would evict the
        // vreg in CALLER_SAVED[0]; the new picker must instead evict the vreg
        // whose use is furthest out. Constructed so those two differ ---
        // CALLER_SAVED[0]'s vreg is used SOONEST, another's is used latest ---
        // so this asserts the Belady choice and fails under round-robin.
        let mut alloc = Allocator::new(0, false, false);
        alloc.cur_index = 100;
        // Occupy every caller-saved register with a unique vreg, and record a
        // next-use index for each: the register at CALLER_SAVED[0] is used
        // almost immediately (small index), the LAST caller-saved register's
        // vreg is used furthest in the future (large index).
        let n = target::CALLER_SAVED.len();
        let mut expected_phys = target::CALLER_SAVED[0];
        let mut max_use = 0usize;
        for (k, &phys) in target::CALLER_SAVED.iter().enumerate() {
            let vreg = 1000 + k as u32;
            alloc.vreg_to_phys.insert(vreg, phys);
            alloc.phys_to_vreg.insert(phys, vreg);
            // Use index increases with k, so CALLER_SAVED[0] is soonest and
            // CALLER_SAVED[n-1] is furthest.
            let use_at = 200 + k * 10;
            alloc.use_positions.insert(vreg, vec![use_at]);
            if use_at > max_use {
                max_use = use_at;
                expected_phys = phys;
            }
        }
        assert_eq!(expected_phys, target::CALLER_SAVED[n - 1]);
        let chosen = alloc.pick_evict_candidate();
        assert_eq!(
            chosen,
            expected_phys,
            "eviction must pick the furthest-next-use vreg's register \
             (R{expected_phys}), not the round-robin victim R{}",
            target::CALLER_SAVED[0]
        );
    }

    #[test]
    fn spill_access_above_i8_max_keeps_positive_slot_marker() {
        let mut out = Vec::new();
        emit_spill_access(&mut out, 128, 3, true);
        assert_eq!(out.len(), 3);
        assert!(matches!(
            out[0].instr,
            Instruction::Modify {
                i_reg: target::FRAME_PTR,
                dst: target::FRAME_PTR,
                value: 128,
                width: MemWidth::Nw,
                ..
            }
        ));
        assert!(matches!(
            out[1].instr,
            Instruction::ComputeLoadStore {
                access: MemAccess { write: true, i_reg, .. },
                dreg: 3,
                offset: 0,
                ..
            } if i_reg == target::FRAME_PTR
        ));
        assert!(matches!(
            out[2].instr,
            Instruction::Modify {
                i_reg: target::FRAME_PTR,
                dst: target::FRAME_PTR,
                value: -128,
                width: MemWidth::Nw,
                ..
            }
        ));
    }

    fn plain(instr: Instruction) -> MachInstr {
        MachInstr { instr, reloc: None }
    }

    fn load(ureg: u32, value: u32) -> MachInstr {
        plain(Instruction::LoadImm { ureg, value })
    }

    fn alu(op: AluOp) -> Instruction {
        Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(op),
        }
    }

    fn asm(instr: Instruction, first: bool, clobbers: u16, outputs: u16) -> MachInstr {
        MachInstr {
            instr,
            reloc: Some(crate::mach::Reloc {
                symbol: crate::mach::ASM_MARKER_SYMBOL.to_string(),
                kind: crate::mach::RelocKind::Asm { first, clobbers, outputs },
            }),
        }
    }

    fn ret() -> MachInstr {
        plain(Instruction::Return {
            interrupt: false,
            cond: target::COND_TRUE,
            delayed: false,
            lr: false,
            els: false,
            compute: None,
        })
    }

    /// Runs allocated straight-line code and returns R0.  A register an
    /// `asm` statement clobbers holds nothing until written again.
    fn run(out: &[MachInstr]) -> Option<u32> {
        let mut regs: [Option<u32>; 16] = [None; 16];
        let mut frame: BTreeMap<i8, Option<u32>> = BTreeMap::new();
        for mi in out {
            if let Some((true, clobbers, _)) = mi.asm_marker() {
                for (r, reg) in regs.iter_mut().enumerate() {
                    if clobbers & (1 << r) != 0 {
                        *reg = None;
                    }
                }
            }
            match mi.instr {
                Instruction::LoadImm { ureg, value } if ureg < 16 => regs[ureg as usize] = Some(value),
                Instruction::Compute { compute: ComputeOp::Alu(op), .. } => match op {
                    AluOp::Pass { rn, rx } => regs[rn as usize] = regs[rx as usize],
                    AluOp::Add { rn, rx, ry } => {
                        regs[rn as usize] = regs[rx as usize]
                            .zip(regs[ry as usize])
                            .map(|(a, b)| a.wrapping_add(b))
                    }
                    AluOp::Sub { rn, rx, ry } => {
                        regs[rn as usize] = regs[rx as usize]
                            .zip(regs[ry as usize])
                            .map(|(a, b)| a.wrapping_sub(b))
                    }
                    other => panic!("unexpected {other:?}"),
                },
                Instruction::ComputeLoadStore { access, dreg, offset, compute: None, .. }
                    if access.i_reg == target::FRAME_PTR =>
                {
                    if access.write {
                        frame.insert(offset, regs[dreg as usize]);
                    } else {
                        regs[dreg as usize] = frame.get(&offset).copied().flatten();
                    }
                }
                Instruction::Return { .. } => {}
                ref other => panic!("unexpected {other:?}"),
            }
        }
        regs[0]
    }

    #[test]
    fn values_in_registers_an_asm_clobbers_survive_it() {
        let mut instrs: Vec<MachInstr> = (0..10).map(|k| load(20 + k, 1 << k)).collect();
        instrs.push(asm(Instruction::LoadImm { ureg: 3, value: 0 }, true, 0xFFFB, 0));
        instrs.push(asm(Instruction::LoadImm { ureg: 9, value: 0 }, false, 0xFFFB, 0));
        let mut acc = 20;
        for k in 1..10 {
            instrs.push(plain(alu(AluOp::Add { rn: 40 + k, rx: acc, ry: 20 + k })));
            acc = 40 + k;
        }
        instrs.push(plain(alu(AluOp::Pass { rn: target::RETURN_REG_VREG, rx: acc })));
        instrs.push(ret());
        let (out, _, _) = allocate(&instrs, 0, false, &[]);
        assert_eq!(run(&out), Some(0x3FF), "{out:#?}");
    }

    #[test]
    fn asm_inputs_arrive_and_outputs_leave_in_their_registers() {
        let instrs = vec![
            load(20, 5),
            load(21, 6),
            load(22, 100),
            plain(alu(AluOp::Pass { rn: 0xC000_0000 | 3, rx: 20 })),
            plain(alu(AluOp::Pass { rn: 0xC000_0000 | 4, rx: 21 })),
            asm(alu(AluOp::Add { rn: 5, rx: 3, ry: 4 }), true, 1 << 5 | 1 << 6, 1 << 5 | 1 << 6),
            asm(alu(AluOp::Sub { rn: 6, rx: 3, ry: 4 }), false, 1 << 5 | 1 << 6, 1 << 5 | 1 << 6),
            plain(alu(AluOp::Pass { rn: 30, rx: target::ASM_OUT_SRC | 5 })),
            plain(alu(AluOp::Pass { rn: 31, rx: target::ASM_OUT_SRC | 6 })),
            plain(alu(AluOp::Add { rn: 32, rx: 30, ry: 31 })),
            plain(alu(AluOp::Add { rn: 33, rx: 32, ry: 22 })),
            plain(alu(AluOp::Pass { rn: target::RETURN_REG_VREG, rx: 33 })),
            ret(),
        ];
        let (out, _, _) = allocate(&instrs, 0, false, &[]);
        assert_eq!(run(&out), Some(110), "{out:#?}");
    }

    #[test]
    fn a_value_the_asm_clobbers_is_not_saved_in_one_of_its_inputs() {
        // Five live values fill R1, R4, R8, R12 and R3, so the first free
        // register to save R3's value from the clobber in is R5: the
        // second input, loaded already (a `double` conversion's `F5:4`
        // lost R5 so, a callmix fuzz case).
        let mut instrs: Vec<MachInstr> = (0..5).map(|k| load(20 + k, 1 << k)).collect();
        instrs.push(plain(alu(AluOp::Pass { rn: 0xC000_0000 | 4, rx: 21 })));
        instrs.push(plain(alu(AluOp::Pass { rn: 0xC000_0000 | 5, rx: 22 })));
        instrs.push(asm(alu(AluOp::Add { rn: 3, rx: 4, ry: 5 }), true, 1 << 3, 1 << 3));
        instrs.push(plain(alu(AluOp::Pass { rn: 30, rx: target::ASM_OUT_SRC | 3 })));
        let mut acc = 30;
        for k in 0..5 {
            instrs.push(plain(alu(AluOp::Add { rn: 40 + k, rx: acc, ry: 20 + k })));
            acc = 40 + k;
        }
        instrs.push(plain(alu(AluOp::Pass { rn: target::RETURN_REG_VREG, rx: acc })));
        instrs.push(ret());
        let (out, _, _) = allocate(&instrs, 0, false, &[]);
        assert_eq!(run(&out), Some(2 + 4 + 31), "{out:#?}");
    }

    #[test]
    fn an_asm_output_is_not_overwritten_before_it_is_copied() {
        // Twelve live values leave only the two output registers free, and
        // the outputs are copied in the order that would hand R14 to the
        // first copy if it were not reserved.
        let mut instrs: Vec<MachInstr> = (0..12).map(|k| load(20 + k, 1 << k)).collect();
        let outs = 1 << 14 | 1 << 15;
        instrs.push(asm(Instruction::LoadImm { ureg: 14, value: 0x1000 }, true, outs, outs));
        instrs.push(asm(Instruction::LoadImm { ureg: 15, value: 0x3000 }, false, outs, outs));
        instrs.push(plain(alu(AluOp::Pass { rn: 60, rx: target::ASM_OUT_SRC | 15 })));
        instrs.push(plain(alu(AluOp::Pass { rn: 61, rx: target::ASM_OUT_SRC | 14 })));
        let mut acc = 20;
        for k in 1..12 {
            instrs.push(plain(alu(AluOp::Add { rn: 40 + k, rx: acc, ry: 20 + k })));
            acc = 40 + k;
        }
        instrs.push(plain(alu(AluOp::Add { rn: 62, rx: acc, ry: 60 })));
        instrs.push(plain(alu(AluOp::Sub { rn: 63, rx: 62, ry: 61 })));
        instrs.push(plain(alu(AluOp::Pass { rn: target::RETURN_REG_VREG, rx: 63 })));
        instrs.push(ret());
        let (out, _, _) = allocate(&instrs, 0, false, &[]);
        assert_eq!(run(&out), Some(0xFFF + 0x2000), "{out:#?}");
    }
}
