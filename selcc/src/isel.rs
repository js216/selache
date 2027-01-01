// SPDX-License-Identifier: GPL-3.0
// isel.rs --- Instruction selection: IR to SHARC+ machine instructions
// Copyright (c) 2026 Jakob Kastelic

//! Instruction selection: IR to SHARC+ machine instructions.
//!
//! Converts each [`IrOp`] into one or more [`MachInstr`]s using the
//! `selinstr::encode` instruction types. Virtual register numbers are
//! passed through verbatim -- the register allocator resolves them later.

use crate::ir::{Cond, IrOp, Label, VReg};
use crate::mach::{MachInstr, Reloc, RelocKind};
use crate::target;

use selinstr::encode::{
    AluOp, BranchTarget, ComputeOp, DfaluOp, DmulOp, FaluOp, Instruction, MemAccess, MemWidth, MulOp,
    ShiftOp, SubAddr, SubWord,
};

/// Result of instruction selection for one function.
pub struct IselResult {
    /// Machine instructions with virtual register references.
    pub instrs: Vec<MachInstr>,
    /// Map from IR label to instruction index in `instrs`.
    pub label_positions: Vec<(Label, usize)>,
    /// Call-return labels: (instruction_index, label_name). Each entry
    /// marks a position immediately after a CJUMP's delay slots where
    /// the return-address ImmStore's relocation should resolve.
    pub call_return_labels: Vec<(usize, String)>,
    /// The loads `IrOp::SameAs` made copies: each copy's destination and
    /// source, and the instructions of the load it stands for, which read
    /// the same value where the copy is.
    pub reloads: Vec<crate::gra::Reload>,
}

thread_local! {
    /// The jump tables of the function selected last: each table's symbol,
    /// which the jump through it carries, and the labels it holds.  The
    /// passes after selection read a table jump's successors here.
    static JUMP_TABLES: std::cell::RefCell<Vec<(String, Vec<Label>)>> = const { std::cell::RefCell::new(Vec::new()) };
}

/// The label a call in function `func` returns to, the `n`-th call of
/// the function: `.L_ret_FUNC.CALLEE.N`, or `.L_ret_FUNC.N` for a call
/// through a pointer.  The parts are joined by `.`, which is in no C
/// identifier, so no two functions' labels are spelled the same: with
/// `_` a call of `b` in `f_a` and of `a_b` in `f` were both
/// `.L_ret_f_a_b_0`, which the assembler refused.
pub fn ret_label(func: &str, callee: Option<&str>, n: u32) -> String {
    match callee {
        Some(c) => format!(".L_ret_{func}.{c}.{n}"),
        None => format!(".L_ret_{func}.{n}"),
    }
}

/// The labels the table named `symbol` holds, of the function selected
/// last.
pub fn jump_table_targets(symbol: &str) -> Option<Vec<Label>> {
    JUMP_TABLES.with(|t| t.borrow().iter().find(|(s, _)| s == symbol).map(|(_, l)| l.clone()))
}

/// The jump tables of the function selected last.
pub fn jump_tables() -> Vec<(String, Vec<Label>)> {
    JUMP_TABLES.with(|t| t.borrow().clone())
}

/// libsel's float division, `float ___fdiv(float, float)` (support/fdiv.c).
pub const FDIV_HELPER: &str = "___fdiv";

/// Select instructions for a list of IR ops.
///
/// Virtual register numbers are preserved as physical register indices;
/// the register allocator will rewrite them to valid physical registers.
pub fn select(ir: &[IrOp]) -> IselResult {
    select_with_name(
        ir,
        "anon",
        &crate::det_hash::HashSet::default(),
        &crate::det_hash::HashMap::default(),
        &crate::det_hash::HashMap::default(),
        &[],
    )
}

pub fn select_with_name(
    ir: &[IrOp],
    func_name: &str,
    variadic_callees: &crate::det_hash::HashSet<String>,
    variadic_reg_slots: &crate::det_hash::HashMap<String, usize>,
    complex_arg_callees: &crate::det_hash::HashMap<String, usize>,
    asm_blocks: &[crate::ir::AsmBlock],
) -> IselResult {
    let mut instrs = Vec::new();
    let mut label_positions = Vec::new();
    let mut call_return_labels: Vec<(usize, String)> = Vec::new();
    JUMP_TABLES.with(|t| t.borrow_mut().clear());
    let mut call_site_counter = 0u32;

    // Reserve seven scratch vregs for the inline FDiv expansion. The
    // RECIPS / Newton-Raphson / Markstein sequence uses fixed vreg
    // ids 0..6 internally as scratch slots; if any of those happens to
    // alias a live IR vreg the regalloc may map both names to the same
    // physical register and the FDiv silently overwrites the live
    // value. Picking a base above the IR's own max vreg guarantees no
    // collision with live IR-vreg ids. The pre-isel compression pass
    // caps the vreg id space at `UREG_FIXED_TAG`, so the scratch slots
    // have to land below it too.
    let max_ir_vreg = max_ir_vreg(ir);
    let fdiv_scratch_base: u32 = {
        let base = max_ir_vreg.saturating_add(1);
        assert!(
            base + 6 < crate::target::UREG_FIXED_TAG,
            "function uses too many vregs to fit FDiv scratch slots; \
             max_ir_vreg={max_ir_vreg}",
        );
        base as u32
    };
    // Convenience: scratch_vreg(i) gives the i-th FDiv scratch vreg
    // id, replacing the old hardcoded literals 0..6.
    let s = |i: u32| -> u32 { fdiv_scratch_base + i };
    let shift64_scratch_base: u32 = fdiv_scratch_base + 7;
    assert!(
        shift64_scratch_base + 7 < crate::target::UREG_FIXED_TAG,
        "function uses too many vregs to fit 64-bit shift scratch slots; \
         max_ir_vreg={max_ir_vreg}",
    );
    // The inline 64-bit multiply needs 7 scratch registers. Like the
    // FDiv and shift helpers it must use reserved vreg ids above the
    // function's own max vreg; using hardcoded low ids (0..6) aliases
    // live IR vregs (e.g. a 64-bit accumulator that is live across the
    // multiply), which the regalloc then maps to the same physical
    // register and the multiply silently clobbers.
    let mul64_scratch_base: u32 = shift64_scratch_base + 7;
    assert!(
        mul64_scratch_base + 7 < crate::target::UREG_FIXED_TAG,
        "function uses too many vregs to fit 64-bit multiply scratch slots; \
         max_ir_vreg={max_ir_vreg}",
    );

    // Fresh label allocator for isel-internal skip branches (e.g. the
    // 64-bit compare lowers `IF NE skip` over the lo half compare). The
    // base sits above any label id used by the IR so synthetic labels
    // never collide with IR labels in `label_positions` / `label_map`.
    // Without this, a `BranchTarget::PcRelative(N)` carrying a literal
    // skip distance would be interpreted by `resolve_branches` as a
    // reference to IR label N and rerouted to whatever block holds that
    // id (e.g. the false arm of a `?:`), producing bogus control flow
    // for any 64-bit comparison.
    let mut next_fresh_label: Label = max_ir_label(ir).saturating_add(1);
    let loop_depth = crate::frame_layout::loop_depth(ir);
    let mut region_bits = target::MODE1_PEYEN;
    let mut held_bits = 0u32;

    let mut reloads: Vec<crate::gra::Reload> = Vec::new();
    let far_counts = FarCounts::new(ir);
    let (sunk, sunk_at) = sunk_arg_loads(ir);
    let (arg_bases, arg_addrs_unused) = stack_arg_bases(ir);
    // A call argument loaded where it is pushed (`sunk_arg_loads`).
    let sink = |instrs: &mut Vec<MachInstr>, arg: VReg| match sunk.get(&arg) {
        Some(&IrOp::Load(d, b, off)) if b != 0 && off >= 0 && off % 4 == 0 && arg_bases.contains_key(&b) => {
            emit_arg_access(instrs, d, arg_bases[&b], off, false)
        }
        Some(op) => emit_sunk_load(instrs, op),
        None => {}
    };
    // Where the instructions of the operation before began.
    let mut op_start = 0usize;
    for (ir_idx, op) in ir.iter().enumerate() {
        let prev_start = std::mem::replace(&mut op_start, instrs.len());
        if sunk_at.contains(&ir_idx) {
            continue;
        }
        // A word read or written in a stack argument's area, straight
        // through the frame pointer (`stack_arg_bases`).
        match *op {
            IrOp::Load(d, b, off) | IrOp::Store(d, b, off) if b != 0 && d != b && off >= 0 && off % 4 == 0 => {
                if let Some(&k) = arg_bases.get(&b) {
                    emit_arg_access(&mut instrs, d, k, off, matches!(op, IrOp::Store(..)));
                    continue;
                }
            }
            IrOp::Load64(d, b, off) | IrOp::Store64(d, b, off) if b != 0 && b != d && b != d + 1 && off >= 0 => {
                if let Some(&k) = arg_bases.get(&b) {
                    let write = matches!(op, IrOp::Store64(..));
                    for w in 0..2 {
                        emit_arg_access(&mut instrs, d + w, k, 4 * (off + w as i32), write);
                    }
                    continue;
                }
            }
            IrOp::StackArgAddr(d, _) | IrOp::Copy(d, _) | IrOp::Add(d, ..) if arg_addrs_unused.contains(&d) => continue,
            _ => {}
        }
        match op {
            // A DCE anchor only: the load it pins was already emitted.
            IrOp::KeepAlive(_) => {}

            // The load before, into `d`, reads what `v` holds: copy `v`
            // instead, and keep the load for the allocator to put back.
            IrOp::SameAs(d, v) => {
                let loaded = ir_idx > 0
                    && match &ir[ir_idx - 1] {
                        IrOp::Load(x, ..) | IrOp::LoadSub(x, ..) | IrOp::ReadGlobal(x, _) | IrOp::Load64(x, ..) => x == d,
                        _ => false,
                    };
                let labelled = label_positions.iter().any(|&(_, at)| at > prev_start);
                if loaded && !labelled && prev_start < instrs.len() {
                    let load: Vec<MachInstr> = instrs.drain(prev_start..).collect();
                    if let IrOp::Load64(_, base, offset) = &ir[ir_idx - 1] {
                        // A word each, loaded on its own where put back.
                        for w in 0..2 {
                            let mut load = Vec::new();
                            match arg_bases.get(base) {
                                Some(&k) => emit_arg_access(&mut load, *d + w, k, 4 * (*offset + w as i32), false),
                                None => load64_word(&mut load, *base, *offset, *d as u32 + w, w == 1),
                            }
                            instrs.push(MachInstr::compute_pass(*d as u32 + w, *v as u32 + w));
                            reloads.push(crate::gra::Reload { dst: *d as u32 + w, src: *v as u32 + w, load });
                        }
                    } else {
                        instrs.push(MachInstr::compute_pass(*d as u32, *v as u32));
                        reloads.push(crate::gra::Reload { dst: *d as u32, src: *v as u32, load });
                    }
                }
            }

            IrOp::Dag(d) => select_dag(&mut instrs, d),

            IrOp::LoadBcast(..) => panic!("a broadcast load past settle_broadcasts: {op:?}"),

            // A mode change takes effect an instruction late
            // (Programming Reference, Alternate Data Registers).
            // The region's broadcast loads switch broadcasting on and off
            // with it, unless it is held around the region already.
            IrOp::Simd(on) => {
                if *on {
                    region_bits = target::MODE1_PEYEN;
                    for op in ir[ir_idx + 1..].iter().take_while(|op| **op != IrOp::Simd(false)) {
                        if let IrOp::Dag(crate::ir::DagOp::Load { i, bcast: true, .. }) = op {
                            region_bits |= if *i == 1 { target::MODE1_BDCST1 } else { target::MODE1_BDCST9 };
                        }
                    }
                    region_bits &= !held_bits;
                }
                instrs.push(MachInstr {
                    instr: Instruction::BitOp {
                        op: if *on { 0 } else { 1 },
                        sreg: 0x02,
                        data: region_bits,
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Nop,
                    reloc: None,
                });
            }

            IrOp::Mode1(on, bits) => {
                if *on {
                    held_bits |= bits;
                } else {
                    held_bits &= !bits;
                }
                instrs.push(MachInstr {
                    instr: Instruction::BitOp { op: if *on { 0 } else { 1 }, sreg: 0x02, data: *bits },
                    reloc: None,
                });
                // The instruction right after a MODE1 write runs under the
                // old MODE1: a load through I1 or I9 there would broadcast,
                // or not, against the change (the board, 2026-12-07:
                // `BIT SET MODE1 BDCST1` and a load right after it does not
                // broadcast, one a NOP later does).
                instrs.push(MachInstr {
                    instr: Instruction::Nop,
                    reloc: None,
                });
            }

            IrOp::SetTwin(a, b) => instrs.push(MachInstr {
                instr: Instruction::URegMove {
                    dest: target::TWIN_TAG | *a,
                    src: *b,
                },
                reloc: None,
            }),

            IrOp::GetTwin(b, a) => instrs.push(MachInstr {
                instr: Instruction::URegMove {
                    dest: *b,
                    src: target::TWIN_TAG | *a,
                },
                reloc: None,
            }),

            // Passing x through the ALU sets AZ as comparing it with zero
            // does (Programming Reference, table 3-2).
            IrOp::Test(v) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Pass {
                            rn: *v as u32,
                            rx: *v as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::CondArith { dst, a, b, cond, op } => {
                let (rn, rx, ry) = (*dst as u32, *a as u32, *b as u32);
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: ir_cond_to_sharc(*cond),
                        compute: ComputeOp::Alu(match op {
                            crate::ir::CondOp::Add => AluOp::Add { rn, rx, ry },
                            crate::ir::CondOp::Sub => AluOp::Sub { rn, rx, ry },
                            crate::ir::CondOp::And => AluOp::And { rn, rx, ry },
                            crate::ir::CondOp::Or => AluOp::Or { rn, rx, ry },
                            crate::ir::CondOp::Xor => AluOp::Xor { rn, rx, ry },
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Falu2(f, dst, lhs, rhs) => {
                let (rn, rx, ry) = (*dst as u32, *lhs as u32, *rhs as u32);
                let op = match f {
                    crate::ir::Falu2::Clip => FaluOp::Clip { rn, rx, ry },
                    crate::ir::Falu2::Copysign => FaluOp::Copysign { rn, rx, ry },
                    crate::ir::Falu2::Min => FaluOp::Min { rn, rx, ry },
                    crate::ir::Falu2::Max => FaluOp::Max { rn, rx, ry },
                };
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Falu(op),
                    },
                    reloc: None,
                });
            }

            IrOp::AsmOut(dst, reg) => {
                instrs.push(MachInstr::compute_pass(
                    *dst,
                    target::ASM_OUT_SRC | *reg as u32,
                ));
            }

            IrOp::BitFieldExtract {
                dst,
                src,
                pos,
                len,
                signed,
            } => {
                // sub_op bit 1 is the sign-extending form; see
                // `imm_shift_op_field` in selinstr.
                instrs.push(MachInstr {
                    instr: Instruction::ImmShift {
                        shift_type: 1,
                        sub_op: if *signed { 0x2 } else { 0x0 },
                        imm: (*pos & 0x3F) | ((*len & 0x3) << 6),
                        rn: *dst as u32,
                        rx: *src as u32,
                        data_hi: (*len >> 2) & 0x1F,
                        cond: target::COND_TRUE,
                    },
                    reloc: None,
                });
            }

            IrOp::BitFieldDeposit {
                dst,
                base,
                src,
                pos,
                len,
            } => {
                // `Rn = Rn OR FDEP Rx` reads its destination, so the
                // base has to be in `dst` before the deposit runs.
                if *dst != *base {
                    instrs.push(MachInstr::compute_pass(*dst as u32, *base as u32));
                }
                instrs.push(MachInstr {
                    instr: Instruction::ImmShift {
                        shift_type: 1,
                        sub_op: 0x9, // OR FDEP
                        imm: (*pos & 0x3F) | ((*len & 0x3) << 6),
                        rn: *dst as u32,
                        rx: *src as u32,
                        data_hi: (*len >> 2) & 0x1F,
                        cond: target::COND_TRUE,
                    },
                    reloc: None,
                });
            }
            IrOp::LoadImm(dst, val) => {
                // Store the raw vreg number in the `ureg` field. The
                // register allocator's rewrite will translate it to
                // `ureg_r(phys)` once the vreg has been mapped to a
                // physical register. Masking the vreg here (via
                // `ureg_r`, which is `& 0xF`) silently collapses
                // vregs above 15 onto their low-nibble twins and
                // desynchronises them from the un-masked 8-bit vregs
                // that other compute ops carry, which miscompiles
                // any high-pressure function.
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: *dst as u32,
                        value: *val as u32,
                    },
                    reloc: None,
                });
            }

            IrOp::Copy(dst, src) | IrOp::Restrict(dst, src) => {
                // PASS Rx -> Rn
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Pass {
                            rn: *dst as u32,
                            rx: *src as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Add(dst, lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Add {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Sub(dst, lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Sub {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Mul(dst, lhs, rhs) => {
                // Signed-integer 32-bit multiply: Rn = Rx * Ry (SSI).
                // Produces the low 32 bits of the 64-bit product, which
                // matches C's `int * int` semantics (mod 2^32).
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Mul(selinstr::encode::MulOp::mul_ssi(*dst as u32, *lhs as u32, *rhs as u32)),
                    },
                    reloc: None,
                });
            }

            IrOp::MulUH(dst, lhs, rhs) => {
                // Unsigned multiply-high: MRF = lhs * rhs (UUI) puts the
                // full 64-bit product in MRF; dst = MR1F reads the high
                // 32 bits. Used by magic-number constant division.
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Mul(selinstr::encode::MulOp::mrf_mul_uui(*lhs as u32, *rhs as u32)),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Mul(selinstr::encode::MulOp::ReadMr1f {
                            rn: *dst as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Div(dst, lhs, rhs) => {
                // Signed 32-bit integer divide: runtime call to the
                // hand-written `___div32` core (tail-jumps `__sel_divrem_s32`,
                // a single hardware DO-loop with a non-negative fast path).
                // Its scratch is confined to caller-saved registers, so it
                // honours selcc's CALLEE_SAVED set -- far cheaper than the
                // C `__sel_div32_c`, which made three nested helper calls
                // around a software loop. (The earlier inline
                // float-reciprocal path was wrong: TRUNC rounded
                // 100000/1000 down to 99 -- this integer core avoids that.)
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_32_divmod(&mut instrs, "___div32", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::UDiv(dst, lhs, rhs) => {
                // Unsigned 32-bit integer divide: runtime call to the
                // `___udiv32` asm core (tail-jumps `__sel_divrem_u32`).
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_32_divmod(&mut instrs, "___udiv32", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::Mod(dst, lhs, rhs) => {
                // Signed 32-bit integer modulo: runtime call to the
                // `___mod32` asm core (inlined divrem + sign fixup).
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_32_divmod(&mut instrs, "___mod32", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::UMod(dst, lhs, rhs) => {
                // Unsigned 32-bit integer modulo: runtime call to the
                // `___umod32` asm core (inlined divrem, remainder in R0).
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_32_divmod(&mut instrs, "___umod32", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::BitAnd(dst, lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::And {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::BitOr(dst, lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Or {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::BitXor(dst, lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Xor {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Shl(dst, lhs, rhs) => {
                // LSHIFT Rx BY Ry -> Rn
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Shift(ShiftOp::Lshift {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Shr(dst, lhs, rhs) => {
                // ASHIFT Rx BY Ry: positive Ry = left shift,
                // negative Ry = arithmetic right shift. The caller
                // (lower.rs) is responsible for ensuring rhs is
                // negative when a right shift is intended.
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Shift(ShiftOp::Ashift {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Lshr(dst, lhs, rhs) => {
                // LSHIFT Rx BY Ry: positive = left, negative = logical
                // right (zero-fill). Lower.rs negates rhs for right
                // shifts, so emitting LSHIFT here gives the unsigned
                // semantics required by C `>>` on unsigned operands.
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Shift(ShiftOp::Lshift {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Neg(dst, src) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Neg {
                            rn: *dst as u32,
                            rx: *src as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::BitNot(dst, src) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Not {
                            rn: *dst as u32,
                            rx: *src as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Cmp(lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Comp {
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::UCmp(lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::CompU {
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Ret(val) => {
                // Move the return value into R0 via the pinned
                // pseudo-vreg `target::RETURN_REG_VREG`, which regalloc
                // resolves to physical R0 regardless of the parameter
                // register layout.
                if let Some(vreg) = val {
                    instrs.push(MachInstr {
                        instr: Instruction::Compute {
                            cond: target::COND_TRUE,
                            compute: ComputeOp::Alu(AluOp::Pass {
                                rn: target::RETURN_REG_VREG,
                                rx: *vreg as u32,
                            }),
                        },
                        reloc: None,
                    });
                }

                // SHARC+ C-ABI return sequence. A C caller issues a
                // delayed CALL whose delay slot stores PC+2 into the
                // callee's frame at DM(M7, I6), and the callee hands
                // control back by reloading that slot into I12 and
                // doing an indirect delayed JUMP through (M14, I12).
                // A plain Type 11a RTS would pop the PC stack, which
                // the C-ABI does not push to, so a selcc-compiled
                // function that returns via RTS jumps into garbage
                // on the first return and the board hangs.
                //
                // For non-leaf functions, the prologue saves I12 into
                // frame slot DM(-2,I6) and the return sequence reads
                // it back from there instead of DM(M7,I6). This is
                // handled in emit_asm.rs (build_prologue / return
                // sequence rewrite) transparently after isel, so isel
                // always emits the leaf form here.

                // I12 = DM(M7, I6) -- reload the saved return PC into
                // the DAG2 index register that the indirect jump uses.
                // ureg 0x1C = I12 (group 1 = I registers, reg 12).
                // Tag with UREG_FIXED_TAG so regalloc passes the
                // encoding through without remapping (vregs in the
                // same numeric range would otherwise collide).
                instrs.push(MachInstr {
                    instr: Instruction::UregDagMove {
                        pm: false,
                        write: false,
                        ureg: target::UREG_FIXED_TAG | 0x1C,
                        i_reg: 6,
                        m_reg: 7,
                        cond: target::COND_TRUE,
                        compute: None,
                        post_modify: false,
                        lw: false,
                    },
                    reloc: None,
                });
                // JUMP (M14, I12) (DB) -- indirect delayed jump
                // through the DAG2 register pair. pm_i and pm_m are
                // DAG2-relative (I8-I15, M8-M15) encoded as 0-7, so
                // I12 -> 4 and M14 -> 6.
                instrs.push(MachInstr {
                    instr: Instruction::IndirectBranch {
                        call: false,
                        cond: target::COND_TRUE,
                        pm_i: 4,
                        pm_m: 6,
                        delayed: true,
                        la: false,
                        ci: false,
                        compute: None,
                    },
                    reloc: None,
                });
                // Delay slot 1: RFRAME pops the caller's frame pointer
                // (which the caller's delayed CALL pushed on the frame
                // stack) back into I6. Without this the caller resumes
                // execution with the callee's I6 still in place and
                // the very next frame-relative access in the caller
                // faults the core.
                instrs.push(MachInstr {
                    instr: Instruction::Rframe,
                    reloc: None,
                });
                // Delay slot 2: NOP. Nothing useful to place here.
                instrs.push(MachInstr {
                    instr: Instruction::Nop,
                    reloc: None,
                });
            }

            IrOp::LoadStructRetPtr(dst) => {
                // The caller passed the hidden struct-return buffer
                // pointer in R1 at entry. Copy it out through the
                // pinned `RETURN_REG_HI_VREG` (which regalloc resolves
                // to physical R1) so it survives into a data-vreg the
                // frontend can then stash in a frame slot.
                instrs.push(MachInstr::compute_pass(
                    *dst as u32,
                    target::RETURN_REG_HI_VREG,
                ));
            }

            IrOp::RetStruct {
                src_addr,
                dst_addr,
                num_words,
            } => {
                // Struct-by-value return. Three cases keyed on size:
                //   nw == 1   -> R0 = mem[src_addr + 0]; return.
                //   nw == 2   -> R0 = mem[src_addr + 0];
                //                R1 = mem[src_addr + 4]; return.
                //   nw > 2    -> byte-copy nw words from src_addr to
                //                *(hidden_ret_ptr) (recorded at entry
                //                by LoadStructRetPtr + Store), then
                //                R0 = hidden_ret_ptr; return.
                //
                // For the in-register cases we read through the pinned
                // RETURN_REG_VREG / RETURN_REG_HI_VREG pseudo-vregs so
                // regalloc resolves the destination to the physical
                // R0/R1 pair the caller reads back from.
                if *num_words <= target::STRUCT_RET_MAX_REGS {
                    // Load word 0 into R0 (ureg_r = 0 -> RETURN_REG_VREG).
                    emit_indirect_access(
                        &mut instrs,
                        *src_addr as u32,
                        target::RETURN_REG_VREG,
                        0,
                        false,
                    );
                    if *num_words == 2 {
                        emit_indirect_access(
                            &mut instrs,
                            *src_addr as u32,
                            target::RETURN_REG_HI_VREG,
                            4,
                            false,
                        );
                    }
                } else {
                    // Large struct: the frontend reloaded the hidden
                    // struct-return pointer (originally passed by the
                    // caller in R1) from its saved frame slot into
                    // `dst_addr` just before emitting this IR op.
                    // Copy the `num_words` words through that pointer
                    // into the caller's buffer, then set R0 = dst_addr
                    // per the ABI so the caller can chain-reuse it.
                    let dst_vreg =
                        dst_addr.expect("RetStruct nw > STRUCT_RET_MAX_REGS without dst_addr");
                    for w in 0..*num_words {
                        let byte_off = (w * 4) as i32;
                        // scratch vreg held in R0 transiently; the
                        // final R0 = dst_vreg pass overwrites it.
                        emit_indirect_access(
                            &mut instrs,
                            *src_addr as u32,
                            target::RETURN_REG_VREG,
                            byte_off,
                            false,
                        );
                        emit_indirect_access(
                            &mut instrs,
                            dst_vreg as u32,
                            target::RETURN_REG_VREG,
                            byte_off,
                            true,
                        );
                    }
                    instrs.push(MachInstr::compute_pass(
                        target::RETURN_REG_VREG,
                        dst_vreg as u32,
                    ));
                }

                // Reuse the normal return sequence: I12 = DM(M7,I6);
                // JUMP (M14,I12) (DB); RFRAME; NOP. This matches the
                // non-struct `IrOp::Ret` path above verbatim.
                instrs.push(MachInstr {
                    instr: Instruction::UregDagMove {
                        pm: false,
                        write: false,
                        ureg: target::UREG_FIXED_TAG | 0x1C,
                        i_reg: 6,
                        m_reg: 7,
                        cond: target::COND_TRUE,
                        compute: None,
                        post_modify: false,
                        lw: false,
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::IndirectBranch {
                        call: false,
                        cond: target::COND_TRUE,
                        pm_i: 4,
                        pm_m: 6,
                        delayed: true,
                        la: false,
                        ci: false,
                        compute: None,
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Rframe,
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Nop,
                    reloc: None,
                });
            }

            IrOp::Call(_, name, args) if name.starts_with(crate::ast::ASM_CALL_PREFIX) => {
                let block = name[crate::ast::ASM_CALL_PREFIX.len()..]
                    .parse::<usize>()
                    .ok()
                    .and_then(|k| asm_blocks.get(k))
                    .expect("asm statement without its lowered block");
                for (&reg, &arg) in block.inputs.iter().zip(args) {
                    instrs.push(MachInstr::compute_pass(0xC000_0000 | reg as u32, arg));
                }
                let outputs = block.outputs.iter().fold(0u16, |m, &r| m | 1 << r);
                let body = if block.body.is_empty() {
                    std::slice::from_ref(&Instruction::Nop)
                } else {
                    &block.body[..]
                };
                for (k, instr) in body.iter().enumerate() {
                    let named = |at: usize| -> Vec<String> {
                        block.labels.iter().filter(|(i, _)| *i == at).map(|(_, n)| n.clone()).collect()
                    };
                    let after = if k + 1 == body.len() { named(body.len()) } else { Vec::new() };
                    let target = block.targets.get(k).cloned().flatten();
                    let instr = match *instr {
                        // An F1-active loop's bit 23, `(F)`, stays.
                        Instruction::DoLoop { counter, end_pc } if target.is_some() => Instruction::DoLoop {
                            counter,
                            end_pc: crate::mach::ASM_LOOP_END | (end_pc & 1 << 23),
                        },
                        Instruction::DoUntil { term, .. } if target.is_some() => Instruction::DoUntil {
                            addr: crate::mach::ASM_LOOP_END,
                            term,
                        },
                        other => other,
                    };
                    instrs.push(MachInstr {
                        instr,
                        reloc: Some(Reloc {
                            symbol: crate::mach::asm_marker_symbol(&named(k), &after, target.as_deref()),
                            kind: RelocKind::Asm {
                                first: k == 0,
                                clobbers: block.clobbers,
                                outputs,
                            },
                        }),
                    });
                }
            }

            IrOp::Call(dst, name, args) => {
                let is_variadic = variadic_callees.contains(name);
                let complex_reg_slots = complex_arg_callees.get(name).copied();
                let is_complex_args = complex_reg_slots.is_some();
                let stack_arg_count = if is_variadic || is_complex_args {
                    // SHARC+ variadic call ABI: the *last* named
                    // argument (and every variadic argument after
                    // it) is always pushed on the caller's stack so
                    // the callee has a fixed anchor for the va_list.
                    // The words of the *preceding* named args fit
                    // into `ARG_REGS` as far as they go
                    // (`target::variadic_reg_slots`); any beyond
                    // that overflow onto the stack as well. The
                    // count comes from the callee's signature, in
                    // `variadic_reg_slots`; when missing (e.g. an
                    // unknown extern), fall back to treating the
                    // entire arg list as named one-word args so the
                    // call still lays out a valid sequence. Pushes
                    // happen in reverse so that the
                    // lowest-indexed stack-passed arg ends up at the
                    // lowest address; CJUMP(DB) then captures
                    // I6 = I7 right after the pushes (before the
                    // delay-slot pushes of R2 and the return
                    // address), so in the callee's view stack-arg
                    // `k` lives at `DM(I6 + k + 1)`.
                    // For a complex-arg callee the map
                    // holds the number of argument slots that still
                    // travel in `ARG_REGS`: the ones ahead of the first
                    // `_Complex` parameter.  From that parameter on --
                    // both its halves and every later argument -- the
                    // convention pushes onto the caller's frame.  For
                    // variadic callees we use the existing named-count
                    // rule.
                    let reg_count = if let Some(n) = complex_reg_slots {
                        n
                    } else {
                        variadic_reg_slots
                            .get(name)
                            .copied()
                            .unwrap_or_else(|| target::variadic_reg_slots(&vec![1; args.len()]))
                    };
                    let stack_arg_count = args.len().saturating_sub(reg_count);
                    for (i, arg) in args.iter().enumerate().rev() {
                        if i >= reg_count {
                            sink(&mut instrs, *arg);
                            instrs.push(MachInstr {
                                instr: Instruction::UregDagMove {
                                    pm: false,
                                    write: true,
                                    ureg: *arg as u32,
                                    i_reg: target::STACK_PTR,
                                    m_reg: 7, // M7 = -1
                                    cond: target::COND_TRUE,
                                    compute: None,
                                    post_modify: true,
                                    lw: false,
                                },
                                reloc: None,
                            });
                        }
                    }
                    for (i, arg) in args.iter().enumerate() {
                        if i >= reg_count {
                            break;
                        }
                        let phys = target::ARG_REGS[i];
                        sink(&mut instrs, *arg);
                        instrs.push(MachInstr::compute_pass(
                            0xC000_0000u32 | phys as u32,
                            *arg as u32,
                        ));
                    }
                    stack_arg_count
                } else {
                    // Stack arguments (args ARG_REGS.len()+): push in
                    // reverse order via post-modify `DM(I7, M7) = Rn`
                    // (store at DM(I7), then I7 -= 1 through M7 = -1).
                    // After the last push, I7 sits just below arg 0 of
                    // the stack-passed region; CJUMP(DB) then captures
                    // I6 = I7 at that point, so in the callee's view
                    // arg `k` (k = i - ARG_REGS.len()) lives at
                    // DM(I6 + k + 1). A fixed-offset write through
                    // `DM(I7 + k)` without decrementing I7 leaves the
                    // stored args in the range CJUMP's own delay-slot
                    // pushes (R2 link and return address) overwrite,
                    // silently trampling the first stack-passed arg.
                    let stack_arg_count = args.len().saturating_sub(target::ARG_REGS.len());
                    for (i, arg) in args.iter().enumerate().rev() {
                        if i >= target::ARG_REGS.len() {
                            sink(&mut instrs, *arg);
                            instrs.push(MachInstr {
                                instr: Instruction::UregDagMove {
                                    pm: false,
                                    write: true,
                                    ureg: *arg as u32,
                                    i_reg: target::STACK_PTR,
                                    m_reg: 7, // M7 = -1
                                    cond: target::COND_TRUE,
                                    compute: None,
                                    post_modify: true,
                                    lw: false,
                                },
                                reloc: None,
                            });
                        }
                    }
                    // Register arguments: use forced-physical markers
                    // (0x80 | phys) so regalloc knows not to remap the
                    // destination. The source vreg IS remapped normally.
                    for (i, arg) in args.iter().enumerate() {
                        if i >= target::ARG_REGS.len() {
                            break;
                        }
                        let phys = target::ARG_REGS[i];
                        sink(&mut instrs, *arg);
                        instrs.push(MachInstr::compute_pass(
                            0xC000_0000u32 | phys as u32,
                            *arg as u32,
                        ));
                    }
                    stack_arg_count
                };
                // Save this frame pointer into R2 for the callee's
                // frame-link slot. Direct CJUMP updates I6 from I7, but
                // it does not synthesize R2 = old I6 for the delay-slot
                // push below.
                emit_frame_link_save(&mut instrs);
                // CJUMP (DB) target: the SHARC+ C-ABI call. The two
                // delay slots execute before the branch takes effect:
                //   slot 1: DM(I7,M7) = R2  — push R2 onto frame stack
                //           (I7 post-decrements by M7 = -1)
                //   slot 2: DM(I7,M7) = return_addr — push the return
                //           address (I7 decrements again)
                // The callee reads the return address back with
                // `I12 = DM(M7,I6)` where I6 = old I7 after RFRAME.
                instrs.push(MachInstr {
                    instr: Instruction::CJump {
                        addr: 0,
                        delayed: true,
                    },
                    reloc: Some(Reloc {
                        symbol: name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
                // Delay slot 1: DM(I7, M7) = R2 (push R2).
                // R2 is a fixed physical register (the frame link slot
                // for the SHARC+ CJUMP convention); tag with
                // UREG_FIXED_TAG so regalloc passes it through as the
                // bare R2 encoding instead of treating `2` as a vreg id.
                instrs.push(MachInstr {
                    instr: Instruction::UregDagMove {
                        pm: false,
                        write: true,
                        ureg: target::UREG_FIXED_TAG | target::ureg_r(2),
                        i_reg: target::STACK_PTR,
                        m_reg: 7, // M7
                        cond: target::COND_TRUE,
                        compute: None,
                        post_modify: true,
                        lw: false,
                    },
                    reloc: None,
                });
                // Delay slot 2: DM(I7, M7) = return_label (push PC).
                // The return label is the instruction immediately after
                // these delay slots; emit_asm will insert a synthetic
                // label and resolve it via relocation.
                let ret_label_name = ret_label(func_name, Some(name), call_site_counter);
                call_site_counter += 1;
                instrs.push(MachInstr {
                    instr: Instruction::ImmStore {
                        pm: false,
                        i_reg: target::STACK_PTR,
                        m_reg: 7,
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: ret_label_name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
                // Mark the instruction after the delay slots with the
                // return label so selas can resolve the relocation.
                call_return_labels.push((instrs.len(), ret_label_name));
                if stack_arg_count > 0 {
                    // Stack-passed arguments are caller-owned. RFRAME
                    // restores I7 to the value captured by CJUMP after
                    // those argument pushes, so reclaim them explicitly
                    // before the next call or frame access.
                    instrs.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::STACK_PTR,
                            dst: target::STACK_PTR,
                            value: stack_arg_count as i32,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                }
                // Result in R0. Use the pinned `RETURN_REG_VREG`
                // as the source so regalloc reads physical R0 (where
                // the callee placed the value) instead of whatever
                // vreg happens to have the number `RETURN_REG` in it.
                instrs.push(MachInstr::compute_pass(
                    *dst as u32,
                    target::RETURN_REG_VREG,
                ));
            }

            IrOp::CallIndirect(dst, addr, args, reg_args) => {
                // Indirect call through a function pointer held in a
                // data-register vreg. SHARC+ has no single-instruction
                // indirect CJUMP, so this path open-codes the frame-link
                // magic that CJUMP performs implicitly for direct calls:
                // save I6 into R2, set I6 = I7 (new frame pointer), then
                // issue a delayed `JUMP (M13, I12) (DB)` with two delay
                // slots that push R2 and the return-address-minus-one,
                // matching exactly what the callee's prologue/epilogue
                // (`RFRAME`, `I12 = DM(M7,I6); JUMP (M14,I12) (DB)`)
                // expects on the frame stack. M13 is initialized to 0
                // by startup.s so the post-modify of I12 through M13
                // leaves the address-generator in a defined state.
                //
                // The previous version emitted a plain `CALL (M12,I12)`
                // with I12 loaded via `LoadImm { value: *addr }` — where
                // *addr was the VREG number, not its runtime contents —
                // and skipped the frame-link bookkeeping entirely, so
                // the callee's RFRAME popped uninitialised memory into
                // I6 and control never returned.

                // Stack arguments (args 3+): push in reverse order via
                // post-modify `DM(I7, M7) = Rn` so each push decrements
                // I7. A fixed-offset write without decrementing I7
                // leaves the stored args in the range the indirect
                // branch's own delay-slot pushes (R2 link and return
                // address) overwrite, silently trampling the first
                // stack-passed arg.
                // A variadic callee reads its arguments off the caller's
                // stack from a fixed anchor, and a `_Complex` parameter
                // pushes itself and everything after it; `reg_args`
                // carries whichever cut the pointer's type implies.
                let reg_count = reg_args.unwrap_or(target::ARG_REGS.len());
                for (i, arg) in args.iter().enumerate().rev() {
                    if i >= reg_count {
                        sink(&mut instrs, *arg);
                        instrs.push(MachInstr {
                            instr: Instruction::UregDagMove {
                                pm: false,
                                write: true,
                                ureg: *arg as u32,
                                i_reg: target::STACK_PTR,
                                m_reg: 7, // M7 = -1
                                cond: target::COND_TRUE,
                                compute: None,
                                post_modify: true,
                                lw: false,
                            },
                            reloc: None,
                        });
                    }
                }
                // Register arguments (args 0-2). Tag the destination
                // ureg with `(0xC000_0000u32 | phys as u32)` (UREG_FIXED_TAG | phys) so
                // regalloc treats it as a fixed physical register
                // instead of a raw vreg id; without the tag, regalloc
                // remaps the phys number (e.g. 4) through its pinning
                // table and the argument ends up in a different
                // register than the callee reads from.
                for (i, arg) in args.iter().enumerate() {
                    if i >= reg_count {
                        break;
                    }
                    let phys = target::ARG_REGS[i];
                    sink(&mut instrs, *arg);
                    instrs.push(MachInstr::compute_pass(
                        0xC000_0000u32 | phys as u32,
                        *arg as u32,
                    ));
                }
                // Move the function address (held in a data-register
                // vreg) into I12. `URegMove` with the src tagged as a
                // raw vreg lets regalloc rewrite it to the physical
                // register the fp actually ended up in; the dest is
                // tagged fixed so I12 passes through unchanged.
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::ureg_i_pre(12),
                        src: *addr as u32,
                    },
                    reloc: None,
                });
                // Save caller's frame pointer into R2, set I6 = I7 so
                // the delay-slot pushes below land at the top of the
                // new frame. These two ureg transfers also double as
                // the SHARC+ DAG-latch delay between writing I12 and
                // using it as the address-generator source of the
                // indirect branch -- without at least one cycle of
                // separation the AG reads a stale I12 and the branch
                // lands on whatever address I12 previously held.
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::UREG_FIXED_TAG | target::ureg_r(2),
                        src: target::UREG_FIXED_TAG | target::ureg_i(target::FRAME_PTR),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::UREG_FIXED_TAG | target::ureg_i(target::FRAME_PTR),
                        src: target::UREG_FIXED_TAG | target::ureg_i(target::STACK_PTR),
                    },
                    reloc: None,
                });
                // JUMP (M13, I12) (DB): delayed indirect branch; the
                // two delay slots push R2 and the return address onto
                // the frame stack, which is exactly what a direct
                // CJUMP (DB) would do automatically. M13 = 0 from
                // startup leaves the I12 post-modify a no-op.
                // `pm_i = 4` selects I12 (DAG2 offset), `pm_m = 5`
                // selects M13 (DAG2 offset).
                instrs.push(MachInstr {
                    instr: Instruction::IndirectBranch {
                        call: false,
                        cond: target::COND_TRUE,
                        pm_i: 4,
                        pm_m: 5,
                        delayed: true,
                        la: false,
                        ci: false,
                        compute: None,
                    },
                    reloc: None,
                });
                // Delay slot 1: push R2 (the saved caller frame ptr).
                instrs.push(MachInstr {
                    instr: Instruction::UregDagMove {
                        pm: false,
                        write: true,
                        ureg: target::UREG_FIXED_TAG | target::ureg_r(2),
                        i_reg: target::STACK_PTR,
                        m_reg: 7, // M7 = -1
                        cond: target::COND_TRUE,
                        compute: None,
                        post_modify: true,
                        lw: false,
                    },
                    reloc: None,
                });
                // Delay slot 2: push (return_label - 1). The callee's
                // epilogue does `JUMP (M14, I12) (DB)` with M14 = +1,
                // so the pushed value must be label-1 for control to
                // land on the instruction immediately after the
                // indirect branch sequence. The `.L_ret_` prefix tells
                // emit_asm to (a) place the label at the following
                // instruction and (b) append `-1` to the symbol in the
                // emitted text so the linker produces the right
                // relocation addend.
                let ret_label_name = ret_label(func_name, None, call_site_counter);
                call_site_counter += 1;
                instrs.push(MachInstr {
                    instr: Instruction::ImmStore {
                        pm: false,
                        i_reg: target::STACK_PTR,
                        m_reg: 7,
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: ret_label_name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
                call_return_labels.push((instrs.len(), ret_label_name));
                let stack_arg_count = args.len().saturating_sub(reg_count);
                if stack_arg_count > 0 {
                    // Stack-passed arguments are caller-owned, and the
                    // callee's RFRAME restores I7 to the value captured
                    // after those pushes, so reclaim them here the way the
                    // direct-call path does.
                    instrs.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::STACK_PTR,
                            dst: target::STACK_PTR,
                            value: stack_arg_count as i32,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                }
                // Result in R0, via the pinned `RETURN_REG_VREG`.
                instrs.push(MachInstr::compute_pass(
                    *dst as u32,
                    target::RETURN_REG_VREG,
                ));
            }

            IrOp::CallStruct {
                name,
                args,
                dst_addr,
                num_words,
            } => {
                // Struct-returning direct call. Three ABI branches,
                // keyed on the returned size in words, mirror the
                // callee-side split in `RetStruct`:
                //   nw <= 2   -> scalar args in ARG_REGS, result read
                //                from R0 (and R1 when nw == 2) into
                //                DM(dst_addr + 0) / DM(dst_addr + 4).
                //   nw  > 2   -> `dst_addr` is passed as a hidden arg
                //                in R1 alongside scalar args in
                //                ARG_REGS; after return the callee has
                //                written through that pointer, so
                //                nothing further to copy.
                let is_hidden_ptr = *num_words > target::STRUCT_RET_MAX_REGS;
                // For complex-arg callees, the args from the
                // first `_Complex` parameter on go on the stack — see
                // `IrOp::Call` for the full rationale.
                let complex_reg_slots = complex_arg_callees.get(name).copied();
                // A variadic callee reads its stack-passed args off a fixed
                // anchor, so the named-count rule `IrOp::Call` applies has to
                // apply here too.  Returning 64 bits or a struct routes the
                // call through this arm, and without the rule every argument
                // went out in ARG_REGS while the callee read the stack.
                let is_variadic = variadic_callees.contains(name);
                let reg_count = if let Some(n) = complex_reg_slots {
                    n
                } else if is_variadic {
                    variadic_reg_slots
                        .get(name)
                        .copied()
                        .unwrap_or_else(|| target::variadic_reg_slots(&vec![1; args.len()]))
                } else {
                    target::ARG_REGS.len()
                };
                let stack_arg_count = args.len().saturating_sub(reg_count);
                // Stack args (beyond reg_count): push in reverse order.
                for (i, arg) in args.iter().enumerate().rev() {
                    if i >= reg_count {
                        sink(&mut instrs, *arg);
                        instrs.push(MachInstr {
                            instr: Instruction::UregDagMove {
                                pm: false,
                                write: true,
                                ureg: *arg as u32,
                                i_reg: target::STACK_PTR,
                                m_reg: 7,
                                cond: target::COND_TRUE,
                                compute: None,
                                post_modify: true,
                                lw: false,
                            },
                            reloc: None,
                        });
                    }
                }
                // Register args (0..reg_count).
                for (i, arg) in args.iter().enumerate() {
                    if i >= reg_count {
                        break;
                    }
                    let phys = target::ARG_REGS[i];
                    sink(&mut instrs, *arg);
                    instrs.push(MachInstr::compute_pass(
                        0xC000_0000u32 | phys as u32,
                        *arg as u32,
                    ));
                }
                // Hidden ret-pointer in R1 for the large-struct path.
                // Emitted AFTER the scalar arg moves so that a scalar
                // arg accidentally scheduled into R1 (not actually
                // possible given the current `pinned` set, but the
                // order is defensive against future regalloc changes)
                // gets its value locked in first.
                if is_hidden_ptr {
                    instrs.push(MachInstr::compute_pass(
                        target::RETURN_REG_HI_VREG,
                        *dst_addr as u32,
                    ));
                }
                // CJUMP to callee: identical to IrOp::Call.
                emit_frame_link_save(&mut instrs);
                instrs.push(MachInstr {
                    instr: Instruction::CJump {
                        addr: 0,
                        delayed: true,
                    },
                    reloc: Some(Reloc {
                        symbol: name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
                instrs.push(MachInstr {
                    instr: Instruction::UregDagMove {
                        pm: false,
                        write: true,
                        ureg: target::UREG_FIXED_TAG | target::ureg_r(2),
                        i_reg: target::STACK_PTR,
                        m_reg: 7,
                        cond: target::COND_TRUE,
                        compute: None,
                        post_modify: true,
                        lw: false,
                    },
                    reloc: None,
                });
                let ret_label_name =
                    ret_label(func_name, Some(name), call_site_counter);
                call_site_counter += 1;
                instrs.push(MachInstr {
                    instr: Instruction::ImmStore {
                        pm: false,
                        i_reg: target::STACK_PTR,
                        m_reg: 7,
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: ret_label_name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
                call_return_labels.push((instrs.len(), ret_label_name));
                if stack_arg_count > 0 {
                    instrs.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::STACK_PTR,
                            dst: target::STACK_PTR,
                            value: stack_arg_count as i32,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                }
                // Unpack the returned struct into *dst_addr. For the
                // hidden-ptr path the callee already wrote through
                // R1 (aliased to our dst_addr), so nothing to do.
                if !is_hidden_ptr {
                    // Read R0 into mem[dst_addr + 0].
                    emit_indirect_access(
                        &mut instrs,
                        *dst_addr as u32,
                        target::RETURN_REG_VREG,
                        0,
                        true,
                    );
                    if *num_words == 2 {
                        emit_indirect_access(
                            &mut instrs,
                            *dst_addr as u32,
                            target::RETURN_REG_HI_VREG,
                            4,
                            true,
                        );
                    }
                }
            }

            IrOp::CallIndirectStruct {
                addr,
                args,
                dst_addr,
                num_words,
                reg_args,
            } => {
                // Indirect variant of CallStruct. Structurally mirrors
                // IrOp::CallIndirect with the same ABI additions as
                // `CallStruct` for the direct form. See those comments
                // for the full frame-link / delay-slot rationale.
                let is_hidden_ptr = *num_words > target::STRUCT_RET_MAX_REGS;
                // See `IrOp::CallIndirect`: a variadic callee reads its
                // arguments off the caller's stack, so the named-count
                // rule decides how many go in registers.
                let reg_count = reg_args.unwrap_or(target::ARG_REGS.len());
                for (i, arg) in args.iter().enumerate().rev() {
                    if i >= reg_count {
                        sink(&mut instrs, *arg);
                        instrs.push(MachInstr {
                            instr: Instruction::UregDagMove {
                                pm: false,
                                write: true,
                                ureg: *arg as u32,
                                i_reg: target::STACK_PTR,
                                m_reg: 7,
                                cond: target::COND_TRUE,
                                compute: None,
                                post_modify: true,
                                lw: false,
                            },
                            reloc: None,
                        });
                    }
                }
                for (i, arg) in args.iter().enumerate() {
                    if i >= reg_count {
                        break;
                    }
                    let phys = target::ARG_REGS[i];
                    sink(&mut instrs, *arg);
                    instrs.push(MachInstr::compute_pass(
                        0xC000_0000u32 | phys as u32,
                        *arg as u32,
                    ));
                }
                if is_hidden_ptr {
                    instrs.push(MachInstr::compute_pass(
                        target::RETURN_REG_HI_VREG,
                        *dst_addr as u32,
                    ));
                }
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::ureg_i_pre(12),
                        src: *addr as u32,
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::UREG_FIXED_TAG | target::ureg_r(2),
                        src: target::UREG_FIXED_TAG | target::ureg_i(target::FRAME_PTR),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::UREG_FIXED_TAG | target::ureg_i(target::FRAME_PTR),
                        src: target::UREG_FIXED_TAG | target::ureg_i(target::STACK_PTR),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::IndirectBranch {
                        call: false,
                        cond: target::COND_TRUE,
                        pm_i: 4,
                        pm_m: 5,
                        delayed: true,
                        la: false,
                        ci: false,
                        compute: None,
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::UregDagMove {
                        pm: false,
                        write: true,
                        ureg: target::UREG_FIXED_TAG | target::ureg_r(2),
                        i_reg: target::STACK_PTR,
                        m_reg: 7,
                        cond: target::COND_TRUE,
                        compute: None,
                        post_modify: true,
                        lw: false,
                    },
                    reloc: None,
                });
                let ret_label_name =
                    ret_label(func_name, None, call_site_counter);
                call_site_counter += 1;
                instrs.push(MachInstr {
                    instr: Instruction::ImmStore {
                        pm: false,
                        i_reg: target::STACK_PTR,
                        m_reg: 7,
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: ret_label_name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
                call_return_labels.push((instrs.len(), ret_label_name));
                let stack_arg_count = args.len().saturating_sub(reg_count);
                if stack_arg_count > 0 {
                    // Reclaim the caller-owned stack arguments, as the
                    // direct-call path does.
                    instrs.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::STACK_PTR,
                            dst: target::STACK_PTR,
                            value: stack_arg_count as i32,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                }
                if !is_hidden_ptr {
                    emit_indirect_access(
                        &mut instrs,
                        *dst_addr as u32,
                        target::RETURN_REG_VREG,
                        0,
                        true,
                    );
                    if *num_words == 2 {
                        emit_indirect_access(
                            &mut instrs,
                            *dst_addr as u32,
                            target::RETURN_REG_HI_VREG,
                            4,
                            true,
                        );
                    }
                }
            }

            IrOp::Branch(label) => {
                // PC-relative jump, offset resolved later.
                instrs.push(MachInstr {
                    instr: Instruction::Branch {
                        call: false,
                        cond: target::COND_TRUE,
                        delayed: false,
                        la: false,
                        ci: false,
                        target: BranchTarget::PcRelative(*label as i32),
                    },
                    reloc: None,
                });
            }

            // I4 at the table, M4 the index, I12 the word there, and a jump
            // through it.  No hardware loop is running here (loops with a
            // table in them never become one), so the DAG walks' M
            // registers are free.
            IrOp::JumpTable(index, targets) => {
                let symbol = JUMP_TABLES.with(|t| {
                    let mut t = t.borrow_mut();
                    let symbol = format!(".L_jt_{func_name}_{}", t.len());
                    t.push((symbol.clone(), targets.to_vec()));
                    symbol
                });
                let fixed = |group: u32, n: u32| target::UREG_FIXED_TAG | group | n;
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm { ureg: fixed(0x10, 4), value: 0 },
                    reloc: Some(Reloc { symbol: symbol.clone(), kind: RelocKind::Addr24 }),
                });
                instrs.push(MachInstr { instr: Instruction::URegMove { dest: fixed(0x20, 4), src: *index }, reloc: None });
                instrs.push(MachInstr {
                    instr: Instruction::UregDagMove {
                        pm: false,
                        write: false,
                        ureg: fixed(0x10, 12),
                        i_reg: 4,
                        m_reg: 4,
                        cond: target::COND_TRUE,
                        compute: None,
                        post_modify: false,
                        lw: false,
                    },
                    reloc: None,
                });
                // JUMP (M13, I12): M13 is 0 from startup.
                instrs.push(MachInstr {
                    instr: Instruction::IndirectBranch {
                        call: false,
                        cond: target::COND_TRUE,
                        pm_i: 4,
                        pm_m: 5,
                        delayed: false,
                        la: false,
                        ci: false,
                        compute: None,
                    },
                    reloc: Some(Reloc { symbol, kind: RelocKind::JumpTable }),
                });
            }

            IrOp::BranchCond(cond, label) => {
                let cond_code = ir_cond_to_sharc(*cond);
                instrs.push(MachInstr {
                    instr: Instruction::Branch {
                        call: false,
                        cond: cond_code,
                        delayed: false,
                        la: false,
                        ci: false,
                        target: BranchTarget::PcRelative(*label as i32),
                    },
                    reloc: None,
                });
            }

            IrOp::CondMove(dst, src, cond) => {
                // IF cond Rn = Rx: branchless conditional move. The condition
                // tests the flags left by the preceding Cmp/UCmp.
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: ir_cond_to_sharc(*cond),
                        compute: ComputeOp::Alu(AluOp::Pass {
                            rn: *dst as u32,
                            rx: *src as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Label(label) => {
                label_positions.push((*label, instrs.len()));
            }

            IrOp::Load(dst, base, offset) => {
                if *base == 0 {
                    // Frame-relative load: DM(I6 + offset) -> dreg.
                    // The offset field carries the frame slot index directly.
                    // The emit pass will adjust by the callee-saved reserve.
                    let frame_offset = -*offset - 1;
                    emit_frame_access(
                        &mut instrs,
                        frame_offset,
                        *dst as u32,
                        false, // read
                    );
                } else {
                    // Indirect load through pointer in a data register.
                    emit_indirect_access(
                        &mut instrs,
                        *base as u32,
                        *dst as u32,
                        *offset,
                        false,
                    );
                }
            }

            IrOp::Store(val, base, offset) => {
                if *base == 0 {
                    // Frame-relative store: dreg -> DM(I6 + offset).
                    let frame_offset = -*offset - 1;
                    emit_frame_access(
                        &mut instrs,
                        frame_offset,
                        *val as u32,
                        true, // write
                    );
                } else {
                    // Indirect store through pointer in a data register.
                    emit_indirect_access(
                        &mut instrs,
                        *base as u32,
                        *val as u32,
                        *offset,
                        true,
                    );
                }
            }

            IrOp::LoadSub(reg, base, offset, w) | IrOp::StoreSub(reg, base, offset, w) => {
                let write = matches!(op, IrOp::StoreSub(..));
                let width = match (w.bytes, w.signed && !write) {
                    (1, false) => SubWord::Bw,
                    (1, true) => SubWord::Bwse,
                    (_, false) => SubWord::Sw,
                    (_, true) => SubWord::Swse,
                };
                emit_sub_word_access(&mut instrs, *base as u32, *reg as u32, *offset, width, write);
            }

            IrOp::LoadGlobal(dst, name) => {
                // Load the address of a global symbol into a register.
                // This emits a LoadImm with a relocation against the symbol.
                // Pass the raw vreg as `ureg`; the regalloc rewrites it
                // through `ureg_r(phys)`. Masking with `ureg_r` here would
                // collapse vregs above 15 onto their low-nibble twins.
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: *dst as u32,
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
            }

            IrOp::StoreGlobal(val, name) => {
                // Type 14 absolute DM store: DM(addr) = Rn.
                // selas resolves the symbol and emits a relocation.
                instrs.push(MachInstr {
                    instr: Instruction::UregAbsAccess {
                        pm: false,
                        write: true,
                        ureg: *val as u32,
                        addr: 0,
                        lw: false,
                    },
                    reloc: Some(Reloc {
                        symbol: name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
            }

            IrOp::ReadGlobal(dst, name) => {
                // Type 14 absolute DM read: Rn = DM(addr).
                instrs.push(MachInstr {
                    instr: Instruction::UregAbsAccess {
                        pm: false,
                        write: false,
                        ureg: *dst as u32,
                        addr: 0,
                        lw: false,
                    },
                    reloc: Some(Reloc {
                        symbol: name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
            }

            IrOp::ReadGlobal64(dst, name) => {
                // Read a 64-bit value from a global symbol. Two words:
                // lo at address, hi at address+1.
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: target::ureg_i_pre(target::SCRATCH_I),
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
                instrs.push(MachInstr {
                    instr: Instruction::UregMemAccess {
                        pm: false,
                        i_reg: target::SCRATCH_I,
                        write: false,
                        lw: false,
                        ureg: dst_lo,
                        offset: 0,
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::UregMemAccess {
                        pm: false,
                        i_reg: target::SCRATCH_I,
                        write: false,
                        lw: false,
                        ureg: dst_hi,
                        offset: 1,
                    },
                    reloc: None,
                });
            }

            IrOp::WriteGlobal64(src, name) => {
                // Write a 64-bit value to a global symbol. Two words:
                // lo at address, hi at address+1.
                let src_lo = *src as u32;
                let src_hi = (*src + 1) as u32;
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: target::ureg_i_pre(target::SCRATCH_I),
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: name.clone(),
                        kind: RelocKind::Addr24,
                    }),
                });
                instrs.push(MachInstr {
                    instr: Instruction::UregMemAccess {
                        pm: false,
                        i_reg: target::SCRATCH_I,
                        write: true,
                        lw: false,
                        ureg: src_lo,
                        offset: 0,
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::UregMemAccess {
                        pm: false,
                        i_reg: target::SCRATCH_I,
                        write: true,
                        lw: false,
                        ureg: src_hi,
                        offset: 1,
                    },
                    reloc: None,
                });
            }

            IrOp::LoadString(dst, idx) => {
                // Load the address of string-literal slot `.strN`. The
                // string payload is emitted in the data section during
                // module emission; the link-time relocation patches this
                // LoadImm with the resolved address. Without the reloc
                // the register holds 0 and the downstream call hands
                // printf a null format pointer.
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: *dst as u32,
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: format!(".str{idx}"),
                        kind: RelocKind::Addr24,
                    }),
                });
            }

            IrOp::LoadWideString(dst, idx) => {
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: *dst as u32,
                        value: 0,
                    },
                    reloc: Some(Reloc {
                        symbol: format!(".wstr{idx}"),
                        kind: RelocKind::Addr24,
                    }),
                });
            }

            IrOp::FAdd(dst, lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Falu(FaluOp::Add {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::FSub(dst, lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Falu(FaluOp::Sub {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::FMul(dst, lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Mul(MulOp::FMul {
                            rn: *dst as u32,
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            // A division outside a loop calls libsel's one copy of the
            // sequence below, some 70 instructions; one in a loop, and the
            // copy itself, have it in place.
            IrOp::FDiv(dst, lhs, rhs) if loop_depth[ir_idx] == 0 && func_name != FDIV_HELPER => {
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_32_divmod(&mut instrs, FDIV_HELPER, *dst, *lhs, *rhs, &mut ctx);
            }
            IrOp::FDiv(dst, lhs, rhs) => {
                // a / b: a RECIPS seed refined by two Newton-Raphson steps,
                // y' = y * (2 - b*y), then q0 = a*y and the Markstein
                // correction q = q0 + (a - b*q0) * y.  That q is faithful,
                // not correctly rounded (of 3000 random pairs on the board
                // 394 were an ulp off): the residual is itself rounded, the
                // part having no single-precision fused multiply-add.  An
                // exact integer test below settles the last bit, so the
                // quotient is IEEE 754's, as the constant folder's is.
                //
                // The iteration runs on the operands scaled into [1, 2)
                // by their exponents (LOGB, SCALB) and the quotient is
                // scaled back by their difference.  Unscaled, b*q0
                // flushed for a dividend at FLT_MIN and overflowed for
                // one near FLT_MAX, and a residual times y flushed for
                // a divisor past 2^100: twice the quotient, an infinity
                // of the wrong sign, two ulps off (TestFloat f32_div).
                //
                // What the board does at the edges (probes, ADSP-21565,
                // cctest_scalb_logb_edges): LOGB is 0xff800000 for a zero,
                // 0x7f800000 for an infinity, all ones for a NaN, so SCALB
                // keeps a zero, an infinity or a NaN, and saturates the
                // final scaling to an infinity or a zero.  RECIPS gives 0
                // for +-inf and +-inf for +-0.  A product keeps the sign
                // of a zero, and an ALU NaN is all ones.  So, without a
                // branch:
                //
                // - when the residual is exactly zero (a zero dividend, or
                //   an exact quotient) it is multiplied by q0 instead of y,
                //   which makes the correction a zero of the quotient's sign;
                // - when the quotient comes out a NaN it is replaced by
                //   2 * a * y0: x / inf is 0, x / 0 inf, inf / x inf, 0 / 0,
                //   inf / inf and a NaN operand NaN.
                let s_a = s(0);
                let s_b = s(1);
                let s_two = s(2);
                let s_y = s(3);
                let s_t = s(4);
                let s_q = s(5);
                let s_d = s(6);
                let op = |cond: u8, compute: ComputeOp| MachInstr {
                    instr: Instruction::Compute { cond, compute },
                    reloc: None,
                };
                let imm = |ureg: u32, value: u32| MachInstr {
                    instr: Instruction::LoadImm { ureg, value },
                    reloc: None,
                };
                let t = target::COND_TRUE;
                let fmul = |rn: u32, rx: u32, ry: u32| op(t, ComputeOp::Mul(MulOp::FMul { rn, rx, ry }));
                let fsub = |rn: u32, rx: u32, ry: u32| op(t, ComputeOp::Falu(FaluOp::Sub { rn, rx, ry }));
                let fadd = |rn: u32, rx: u32, ry: u32| op(t, ComputeOp::Falu(FaluOp::Add { rn, rx, ry }));
                let recips = |rn: u32, rx: u32| op(t, ComputeOp::Falu(FaluOp::Recips { rn, rx }));
                let logb = |rn: u32, rx: u32| op(t, ComputeOp::Falu(FaluOp::Logb { rn, rx }));
                let scalb = |rn: u32, rx: u32, ry: u32| op(t, ComputeOp::Falu(FaluOp::Scalb { rn, rx, ry }));
                let neg = |rn: u32, rx: u32| op(t, ComputeOp::Alu(AluOp::Neg { rn, rx }));
                let sub = |rn: u32, rx: u32, ry: u32| op(t, ComputeOp::Alu(AluOp::Sub { rn, rx, ry }));
                let pass_if = |cond: u8, rn: u32, rx: u32| op(cond, ComputeOp::Alu(AluOp::Pass { rn, rx }));
                let alu = |cond: u8, a: AluOp| op(cond, ComputeOp::Alu(a));
                let lshift = |rn: u32, rx: u32, ry: u32| op(t, ComputeOp::Shift(ShiftOp::Lshift { rn, rx, ry }));
                let imul = |rn: u32, rx: u32, ry: u32| op(t, ComputeOp::Mul(MulOp::mul_ssi(rn, rx, ry)));
                let ishift = |shift_type: u8, imm: u8, data_hi: u8, rn: u32, rx: u32| MachInstr {
                    instr: Instruction::ImmShift { shift_type, sub_op: 0, imm, rn, rx, data_hi, cond: t },
                    reloc: None,
                };
                // FEXT Rx BY pos:len and LSHIFT Rx BY n.
                let fext = |rn: u32, rx: u32, pos: u8, len: u8| ishift(1, pos | ((len & 3) << 6), len >> 2, rn, rx);
                let lsh = |rn: u32, rx: u32, n: i8| ishift(0, n as u8, 0, rn, rx);
                let (s_mb, s_k, s_frac, s_dz, s_dn, s_ma) = (s(8), s(9), s(10), s(11), s(12), s(13));
                if *lhs as u32 != s_a {
                    instrs.push(MachInstr::compute_pass(s_a, *lhs as u32));
                }
                if *rhs as u32 != s_b {
                    instrs.push(MachInstr::compute_pass(s_b, *rhs as u32));
                }
                // The divisor's register turns into the NaN replacement
                // once its last product is formed.
                instrs.extend([
                    logb(s_d, s_a),
                    logb(s_y, s_b),
                    neg(s_t, s_d),
                    scalb(s_a, s_a, s_t),
                    neg(s_t, s_y),
                    scalb(s_b, s_b, s_t),
                    fext(s_mb, s_b, 0, 23),
                    sub(s_d, s_d, s_y),
                    imm(s_two, 0x4000_0000),
                    recips(s_y, s_b),
                    fmul(s_t, s_b, s_y),
                    fsub(s_t, s_two, s_t),
                    fmul(s_y, s_y, s_t),
                    fmul(s_t, s_b, s_y),
                    fsub(s_t, s_two, s_t),
                    fmul(s_y, s_y, s_t),
                    fmul(s_q, s_a, s_y),
                    fmul(s_t, s_b, s_q),
                    recips(s_b, s_b),
                    fsub(s_t, s_a, s_t),
                    pass_if(target::COND_EQ, s_y, s_q),
                    fmul(s_b, s_a, s_b),
                    fmul(s_t, s_t, s_y),
                    fadd(s_b, s_b, s_b),
                    fadd(s_q, s_q, s_t),
                ]);
                // q, the operands scaled into [1, 2), is within an ulp u
                // of their quotient; which of q - u, q, q + u is the
                // correctly rounded one an integer test of the midpoints
                // settles.  With A and B the operands' mantissas as
                // integers, Q q's, and k = 24 for q in [1, 2) or 25 below,
                // the quotient is above q + u/2 when A 2^k - B (2Q + 1) >
                // 0, below q - u/2 when A 2^k - B (2Q - 1) < 0, and below
                // the midpoint under a power of two, half an ulp down,
                // when 2 (A 2^k - 2QB) + B < 0 -- unless the result is
                // FLT_MIN, whose neighbour below, a subnormal, is a whole
                // ulp down (and flushes to zero).  q being faithful, each
                // difference is under 3 B, so its low 32 bits are exact.
                // q is moved by one in its bits, which carries into the
                // exponent; only a q of exponent 126 or 127, the operands
                // finite and not zero, is touched.
                instrs.extend([
                    fext(s_ma, s_a, 0, 23),
                    fext(s_y, s_q, 23, 8),
                    fext(s_frac, s_q, 0, 23),
                    imm(s_k, 0x80_0000),
                    alu(t, AluOp::Or { rn: s_ma, rx: s_ma, ry: s_k }),
                    alu(t, AluOp::Or { rn: s_mb, rx: s_mb, ry: s_k }),
                    alu(t, AluOp::Or { rn: s_dz, rx: s_frac, ry: s_k }),
                    imm(s_k, 151),
                    sub(s_k, s_k, s_y),
                    lshift(s_t, s_ma, s_k),
                    alu(t, AluOp::Add { rn: s_dz, rx: s_dz, ry: s_dz }),
                    imul(s_dz, s_mb, s_dz),
                    sub(s_dz, s_t, s_dz),
                    sub(s_t, s_mb, s_dz),
                    lsh(s_t, s_t, -31),
                    alu(t, AluOp::Add { rn: s_dn, rx: s_dz, ry: s_mb }),
                    alu(t, AluOp::Add { rn: s_two, rx: s_y, ry: s_d }),
                    alu(t, AluOp::Dec { rn: s_two, rx: s_two }),
                    alu(target::COND_EQ, AluOp::Sub { rn: s_dz, rx: s_dz, ry: s_dz }),
                    alu(t, AluOp::Pass { rn: s_frac, rx: s_frac }),
                    alu(target::COND_NE, AluOp::Sub { rn: s_dz, rx: s_dz, ry: s_dz }),
                    alu(t, AluOp::Add { rn: s_dn, rx: s_dn, ry: s_dz }),
                    lsh(s_dn, s_dn, -31),
                    sub(s_t, s_t, s_dn),
                    imm(s_k, 126),
                    sub(s_y, s_y, s_k),
                    lsh(s_y, s_y, -1),
                    alu(target::COND_NOT_SZ, AluOp::Sub { rn: s_t, rx: s_t, ry: s_t }),
                    alu(t, AluOp::Add { rn: s_q, rx: s_q, ry: s_t }),
                ]);
                // A quotient at the bottom of the normal range, the
                // exponents 126 apart: SCALB rounds the scaled q onto the
                // subnormal grid, where 1 - 2^-24 is a tie that goes to
                // FLT_MIN, before it flushes.  IEEE 754 rounds the exact
                // quotient there instead, so a q at that tie whose
                // quotient lies below it, A 2^25 - 2 (2^24 - 1) B < 0, is
                // stepped down to 1 - 2^-23, which SCALB flushes to a zero
                // of its sign.
                instrs.extend([
                    lsh(s_ma, s_ma, 25),
                    imm(s_k, 0x1FF_FFFE),
                    imul(s_k, s_mb, s_k),
                    sub(s_ma, s_ma, s_k),
                    lsh(s_ma, s_ma, -31),
                    fext(s_frac, s_q, 0, 31),
                    imm(s_k, 0x3F7F_FFFF),
                    alu(t, AluOp::Xor { rn: s_frac, rx: s_frac, ry: s_k }),
                    imm(s_k, 126),
                    alu(t, AluOp::Add { rn: s_k, rx: s_d, ry: s_k }),
                    alu(t, AluOp::Or { rn: s_frac, rx: s_frac, ry: s_k }),
                    alu(target::COND_NE, AluOp::Sub { rn: s_ma, rx: s_ma, ry: s_ma }),
                    sub(s_q, s_q, s_ma),
                ]);
                instrs.extend([
                    op(t, ComputeOp::Falu(FaluOp::Comp { rx: s_q, ry: s_q })),
                    pass_if(target::COND_NE, s_q, s_b),
                    scalb(s_q, s_q, s_d),
                ]);
                if *dst as u32 != s_q {
                    instrs.push(MachInstr::compute_pass(*dst as u32, s_q));
                }
            }

            IrOp::FNeg(dst, src) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Falu(FaluOp::Neg {
                            rn: *dst as u32,
                            rx: *src as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::IntToFloat(dst, src) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Falu(FaluOp::Float {
                            rn: *dst as u32,
                            rx: *src as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::FloatToInt(dst, src) => {
                // C99 6.3.1.4p1: float-to-int conversion truncates toward
                // zero. SHARC+ `FIX` rounds by the current MODE1 rounding
                // mode (power-on default is round-to-nearest-even), which
                // would round 3.75 -> 4 instead of 3. `TRUNC` always
                // truncates toward zero and so matches C semantics.
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Falu(FaluOp::Trunc {
                            rn: *dst as u32,
                            rx: *src as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::HardwareLoop { count, end_label } => {
                // LCNTR = count, DO end_label UNTIL LCE.
                // The end_pc is stored as the label number; it will be
                // resolved to an absolute address during the fixup pass.
                instrs.push(MachInstr {
                    instr: Instruction::DoLoop {
                        counter: selinstr::encode::LoopCounter::Immediate(
                            u16::try_from(*count).unwrap_or_else(|_| panic!("a loop count past LCNTR's 16 bits: {count}")),
                        ),
                        end_pc: *end_label,
                    },
                    reloc: None,
                });
            }
            IrOp::HardwareLoopReg { count, end_label } => {
                instrs.push(MachInstr {
                    instr: Instruction::DoLoop {
                        counter: selinstr::encode::LoopCounter::Ureg(*count as u32),
                        end_pc: *end_label,
                    },
                    reloc: None,
                });
            }

            IrOp::FCmp(lhs, rhs) => {
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Falu(FaluOp::Comp {
                            rx: *lhs as u32,
                            ry: *rhs as u32,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::StackSave(dst) => {
                // Rn = I7 (Type 5a universal register transfer).
                // `dest` carries the raw vreg; regalloc encodes through
                // `ureg_r(phys)` after mapping. Masking here would
                // alias vregs > 15 onto their low-nibble twins.
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: *dst as u32,
                        src: target::ureg_i_pre(target::STACK_PTR),
                    },
                    reloc: None,
                });
            }

            IrOp::StackRestore(src) => {
                // I7 = Rn
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::ureg_i_pre(target::STACK_PTR),
                        src: *src as u32,
                    },
                    reloc: None,
                });
            }

            IrOp::StackAlloc(dst, count) => {
                // Allocate `count` words on the stack (SP -= count).
                // Strategy: read I7 into Rn, subtract count, write back.
                //   Rn = I7        (UReg transfer)
                //   Rn = Rn - Ry   (ALU subtract)
                //   I7 = Rn        (UReg transfer)
                let tmp = *dst as u32;

                // Rn = I7
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: tmp,
                        src: target::ureg_i_pre(target::STACK_PTR),
                    },
                    reloc: None,
                });
                // Rn = Rn - Ry
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Sub {
                            rn: tmp,
                            rx: tmp,
                            ry: *count as u32,
                        }),
                    },
                    reloc: None,
                });
                // I7 = Rn
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::ureg_i_pre(target::STACK_PTR),
                        src: tmp,
                    },
                    reloc: None,
                });
                // dst already holds the new SP (the VLA base address).
            }

            // Only the pipeliner reads it.
            IrOp::RestrictEnd(_) => {}
            IrOp::Nop => {
                instrs.push(MachInstr {
                    instr: Instruction::Nop,
                    reloc: None,
                });
            }

            IrOp::FrameAddr(dst, offset) => {
                // Compute absolute address of a frame slot: dst = I6 + offset.
                // Temporarily modify I6 by the frame-relative offset, transfer
                // the adjusted I6 value into the destination data register,
                // then restore I6. The Modify instructions use I6 as target,
                // so adjust_frame_offsets in the emit pass will account for
                // the callee-saved shift automatically.
                let frame_offset = -*offset - 1;
                if frame_offset == 0 {
                    instrs.push(MachInstr {
                        instr: Instruction::UregTransfer {
                            src_ureg: target::ureg_i_pre(target::FRAME_PTR),
                            dst_ureg: *dst as u32,
                            cond: 31,
                            compute: None,
                        },
                        reloc: None,
                    });
                } else {
                    // Word-scaled (NW) modify: `frame_offset` is in
                    // word units (same unit `DM(offset, I6)` uses),
                    // so the FRAME_PTR modify must also use word units.
                    instrs.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::FRAME_PTR,
                            dst: target::FRAME_PTR,
                            value: frame_offset,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                    instrs.push(MachInstr {
                        instr: Instruction::UregTransfer {
                            src_ureg: target::ureg_i_pre(target::FRAME_PTR),
                            dst_ureg: *dst as u32,
                            cond: 31,
                            compute: None,
                        },
                        reloc: None,
                    });
                    instrs.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::FRAME_PTR,
                            dst: target::FRAME_PTR,
                            value: -frame_offset,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                }
            }

            IrOp::StackArgAddr(dst, k) => {
                // Compute &caller_stack_arg[k] = I6 + k + 1 into `dst`.
                // Same `I6 + k + 1` arithmetic as `LoadStackArg`, but
                // produces the address rather than dereferencing it.
                // Used by `__builtin_va_start_sel` to anchor a `va_list`
                // at the first variadic argument, which lives just past
                // the last named-arg slot in the caller's pushed-args
                // region.
                //
                // Route through SCRATCH_I so `adjust_frame_offsets` does
                // not rewrite the positive offset into a frame-spill
                // negative.
                let offset = (*k as i32) + 1;
                instrs.push(MachInstr {
                    instr: Instruction::URegMove {
                        dest: target::ureg_i_pre(target::SCRATCH_I),
                        src: target::ureg_i_pre(target::FRAME_PTR),
                    },
                    reloc: None,
                });
                if offset != 0 {
                    instrs.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::SCRATCH_I,
                            dst: target::SCRATCH_I,
                            value: offset,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                }
                instrs.push(MachInstr {
                    instr: Instruction::UregTransfer {
                        src_ureg: target::ureg_i_pre(target::SCRATCH_I),
                        dst_ureg: *dst as u32,
                        cond: 31,
                        compute: None,
                    },
                    reloc: None,
                });
            }

            IrOp::LoadStackArg(dst, k) => {
                // Caller-pushed stack argument `k` lives at DM(I6 + k + 1):
                // the caller pushes args via post-modify `DM(I7, M7) = Rn`
                // in reverse order. The call frame reserves the return
                // in reverse order; CJUMP(DB) then captures I6 = I7 at
                // call time (before delay slots), so arg 0 of the
                // stack-passed region ends up one word above I6 and
                // higher-indexed args step further up.
                //
                // `adjust_frame_offsets` rewrites the FRAME_PTR accesses of
                // the compute-and-move form, positive offsets into
                // spill-slot negatives; the plain move it leaves as it
                // is.  SELCC_NO=stack_args: by way of SCRATCH_I.
                let offset = (*k as i32) + 1;
                if !crate::switches::off("stack_args") {
                    instrs.push(MachInstr {
                        instr: Instruction::UregMemAccess {
                            pm: false,
                            i_reg: target::FRAME_PTR,
                            write: false,
                            lw: false,
                            ureg: *dst as u32,
                            offset,
                        },
                        reloc: None,
                    });
                } else {
                    instrs.push(MachInstr {
                        instr: Instruction::URegMove {
                            dest: target::ureg_i_pre(target::SCRATCH_I),
                            src: target::ureg_i_pre(target::FRAME_PTR),
                        },
                        reloc: None,
                    });
                    // Word-scaled (NW) modify: stack-arg addresses are in
                    // the same word-stepped frame world as `DM(±N, I6)`.
                    if offset != 0 {
                        instrs.push(MachInstr {
                            instr: Instruction::Modify {
                                i_reg: target::SCRATCH_I,
                                dst: target::SCRATCH_I,
                                value: offset,
                                width: MemWidth::Nw,
                                bitrev: false,
                            },
                            reloc: None,
                        });
                    }
                    // Read at DM(I4, 0). Use a zero-offset post-modify via
                    // M5 (= 0 at startup, same convention as
                    // `emit_indirect_access`) so the instruction encodes
                    // as a Type-3 post-modify form that tolerates
                    // byte-addressable data memory.
                    instrs.push(MachInstr {
                        instr: Instruction::UregDagMove {
                            pm: false,
                            write: false,
                            ureg: *dst as u32,
                            i_reg: target::SCRATCH_I,
                            m_reg: 5,
                            cond: target::COND_TRUE,
                            compute: None,
                            post_modify: true,
                            lw: false,
                        },
                        reloc: None,
                    });
                }
            }

            // ---- 64-bit instruction selection ----
            // Each 64-bit vreg V occupies two physical registers: V (lo) and V+1 (hi).
            IrOp::LoadImm64(dst, val) => {
                let lo = *dst as u32;
                let hi = (*dst + 1) as u32;
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: lo,
                        value: *val as u32,
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: hi,
                        value: (*val >> 32) as u32,
                    },
                    reloc: None,
                });
            }

            IrOp::Copy64(dst, src) => {
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let src_lo = *src as u32;
                let src_hi = (*src + 1) as u32;
                instrs.push(MachInstr::compute_pass(dst_lo, src_lo));
                instrs.push(MachInstr::compute_pass(dst_hi, src_hi));
            }

            IrOp::Add64(dst, lhs, rhs) => {
                // 64-bit add: lo = lhs_lo + rhs_lo, then
                // hi = lhs_hi + rhs_hi + carry.
                // SHARC ADD sets the carry flag (AC bit in ASTAT).
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let lhs_lo = *lhs as u32;
                let lhs_hi = (*lhs + 1) as u32;
                let rhs_lo = *rhs as u32;
                let rhs_hi = (*rhs + 1) as u32;
                // dst_lo = lhs_lo + rhs_lo (sets carry)
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Add {
                            rn: dst_lo,
                            rx: lhs_lo,
                            ry: rhs_lo,
                        }),
                    },
                    reloc: None,
                });
                // dst_hi = lhs_hi + rhs_hi + CI (add with carry-in)
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::AddCi {
                            rn: dst_hi,
                            rx: lhs_hi,
                            ry: rhs_hi,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Sub64(dst, lhs, rhs) => {
                // 64-bit subtract: lo = lhs_lo - rhs_lo, then
                // hi = lhs_hi - rhs_hi - borrow.
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let lhs_lo = *lhs as u32;
                let lhs_hi = (*lhs + 1) as u32;
                let rhs_lo = *rhs as u32;
                let rhs_hi = (*rhs + 1) as u32;
                // dst_lo = lhs_lo - rhs_lo (sets borrow)
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Sub {
                            rn: dst_lo,
                            rx: lhs_lo,
                            ry: rhs_lo,
                        }),
                    },
                    reloc: None,
                });
                // dst_hi = lhs_hi - rhs_hi + CI - 1 (subtract with borrow)
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::SubCi {
                            rn: dst_hi,
                            rx: lhs_hi,
                            ry: rhs_hi,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Mul64(dst, lhs, rhs) => {
                // Inline 64-bit multiply (low 64 bits of product).
                emit_inline_mul_64(&mut instrs, *dst, *lhs, *rhs, mul64_scratch_base);
            }

            IrOp::Div64(dst, lhs, rhs) => {
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_64_divmod(&mut instrs, "___div64", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::UDiv64(dst, lhs, rhs) => {
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_64_divmod(&mut instrs, "___udiv64", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::Mod64(dst, lhs, rhs) => {
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_64_divmod(&mut instrs, "___mod64", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::UMod64(dst, lhs, rhs) => {
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_64_divmod(&mut instrs, "___umod64", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::BitAnd64(dst, lhs, rhs) => {
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let lhs_lo = *lhs as u32;
                let lhs_hi = (*lhs + 1) as u32;
                let rhs_lo = *rhs as u32;
                let rhs_hi = (*rhs + 1) as u32;
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::And {
                            rn: dst_lo,
                            rx: lhs_lo,
                            ry: rhs_lo,
                        }),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::And {
                            rn: dst_hi,
                            rx: lhs_hi,
                            ry: rhs_hi,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::BitOr64(dst, lhs, rhs) => {
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let lhs_lo = *lhs as u32;
                let lhs_hi = (*lhs + 1) as u32;
                let rhs_lo = *rhs as u32;
                let rhs_hi = (*rhs + 1) as u32;
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Or {
                            rn: dst_lo,
                            rx: lhs_lo,
                            ry: rhs_lo,
                        }),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Or {
                            rn: dst_hi,
                            rx: lhs_hi,
                            ry: rhs_hi,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::BitXor64(dst, lhs, rhs) => {
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let lhs_lo = *lhs as u32;
                let lhs_hi = (*lhs + 1) as u32;
                let rhs_lo = *rhs as u32;
                let rhs_hi = (*rhs + 1) as u32;
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Xor {
                            rn: dst_lo,
                            rx: lhs_lo,
                            ry: rhs_lo,
                        }),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Xor {
                            rn: dst_hi,
                            rx: lhs_hi,
                            ry: rhs_hi,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Shl64(dst, lhs, rhs) => {
                // Inline 64-bit left shift. The inline expansion mirrors
                // `emit_inline_shr_64` but in the opposite direction so
                // the helper stays self-contained (no cross-function
                // register-ABI dependency).
                match const_shift_distance(ir, ir_idx, *rhs, &far_counts) {
                    Some(n) => emit_inline_shl_64_const(
                        &mut instrs,
                        *dst,
                        *lhs,
                        n,
                        shift64_scratch_base,
                    ),
                    None => {
                        emit_inline_shl_64(&mut instrs, *dst, *lhs, *rhs, shift64_scratch_base)
                    }
                }
            }

            IrOp::Shr64(dst, lhs, rhs) => {
                // Inline 64-bit arithmetic right shift.
                match const_shift_distance(ir, ir_idx, *rhs, &far_counts) {
                    Some(n) => emit_inline_shr_64_const(
                        &mut instrs,
                        *dst,
                        *lhs,
                        n,
                        shift64_scratch_base,
                        true,
                    ),
                    None => emit_inline_shr_64(
                        &mut instrs,
                        *dst,
                        *lhs,
                        *rhs,
                        shift64_scratch_base,
                        true,
                    ),
                }
            }

            IrOp::UShr64(dst, lhs, rhs) => {
                // Inline 64-bit logical right shift.
                match const_shift_distance(ir, ir_idx, *rhs, &far_counts) {
                    Some(n) => emit_inline_shr_64_const(
                        &mut instrs,
                        *dst,
                        *lhs,
                        n,
                        shift64_scratch_base,
                        false,
                    ),
                    None => emit_inline_shr_64(
                        &mut instrs,
                        *dst,
                        *lhs,
                        *rhs,
                        shift64_scratch_base,
                        false,
                    ),
                }
            }

            // SELCC_NO=extract_byte: the mask-and-shift sequence.
            IrOp::ExtractByte64(dst, src, byte_index) if !crate::switches::off("extract_byte") => {
                emit_extract_byte_field(&mut instrs, *dst, *src, *byte_index, shift64_scratch_base);
            }
            IrOp::ExtractByte64(dst, src, byte_index) => {
                emit_extract_byte_64(&mut instrs, *dst, *src, *byte_index, shift64_scratch_base);
            }

            IrOp::Neg64(dst, src) => {
                // -x = ~x + 1 for 64-bit.
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let src_lo = *src as u32;
                let src_hi = (*src + 1) as u32;
                // NOT lo, NOT hi
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Not {
                            rn: dst_lo,
                            rx: src_lo,
                        }),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Not {
                            rn: dst_hi,
                            rx: src_hi,
                        }),
                    },
                    reloc: None,
                });
                // Increment the 64-bit ~x by 1: dst_lo += 1 (sets carry),
                // dst_hi += 0 + carry.
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Inc {
                            rn: dst_lo,
                            rx: dst_lo,
                        }),
                    },
                    reloc: None,
                });
                // Add carry to hi: if lo overflowed (lo was 0xFFFFFFFF),
                // carry is set and hi needs +1.
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::PassCi {
                            rn: dst_hi,
                            rx: dst_hi,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::BitNot64(dst, src) => {
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let src_lo = *src as u32;
                let src_hi = (*src + 1) as u32;
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Not {
                            rn: dst_lo,
                            rx: src_lo,
                        }),
                    },
                    reloc: None,
                });
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(AluOp::Not {
                            rn: dst_hi,
                            rx: src_hi,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::Cmp64(lhs, rhs) | IrOp::UCmp64(lhs, rhs) => {
                // 64-bit compare: compare hi words first, then the lo
                // words only where the hi words are equal, so the hi flags
                // decide the outcome when they differ.
                //
                // The hi comparison signedness matches the operation
                // (signed COMP for `Cmp64`, unsigned CompU for `UCmp64`),
                // so the LT/GT flags reflect the correct ordering when the
                // hi halves differ. The lo comparison is *always* unsigned:
                // once the hi halves are known equal, only the magnitude of
                // the lo bits decides ordering, and the lo bits are pure
                // bit patterns with no sign of their own. Using signed COMP
                // on the lo halves gave wrong results whenever the lo half
                // had its top bit set (e.g. `-1LL` has lo = 0xFFFFFFFF,
                // which signed-compares as `-1` but must order *above* a
                // value with lo = 0 once the hi halves are equal).
                //
                // The skip uses a freshly-allocated label rather than a
                // raw `BranchTarget::PcRelative(N)` literal: the asm
                // emitter routes every same-function PC-relative branch
                // through `label_map`, so a literal `PcRelative(2)` would
                // be resolved as a reference to IR label `2` and silently
                // rerouted to whatever block carries that id.
                let lhs_hi = (*lhs + 1) as u32;
                let rhs_hi = (*rhs + 1) as u32;
                let lhs_lo = *lhs as u32;
                let rhs_lo = *rhs as u32;
                let signed = matches!(op, IrOp::Cmp64(..));
                let hi_alu = if signed {
                    AluOp::Comp {
                        rx: lhs_hi,
                        ry: rhs_hi,
                    }
                } else {
                    AluOp::CompU {
                        rx: lhs_hi,
                        ry: rhs_hi,
                    }
                };
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Alu(hi_alu),
                    },
                    reloc: None,
                });
                // The lo compare runs only where the hi words are equal:
                // under that condition, where a taken branch past it
                // would empty the pipeline.  SELCC_NO=cond_compares: the
                // branch.
                let branch = crate::switches::off("cond_compares");
                let skip_label: Label = next_fresh_label;
                if branch {
                    next_fresh_label += 1;
                    instrs.push(MachInstr {
                        instr: Instruction::Branch {
                            call: false,
                            cond: target::COND_NE,
                            delayed: false,
                            la: false,
                            ci: false,
                            target: BranchTarget::PcRelative(skip_label as i32),
                        },
                        reloc: None,
                    });
                }
                // Compare lo words (only reached when hi halves are equal).
                // Lo compare is unsigned for both `Cmp64` and `UCmp64`.
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: if branch { target::COND_TRUE } else { target::COND_EQ },
                        compute: ComputeOp::Alu(AluOp::CompU {
                            rx: lhs_lo,
                            ry: rhs_lo,
                        }),
                    },
                    reloc: None,
                });
                if branch {
                    label_positions.push((skip_label, instrs.len()));
                }
            }

            IrOp::Load64(dst, base, offset) => {
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                // Load lo word at [base + offset].
                if *base == 0 {
                    // Frame-relative load.  Every producer of a 64-bit
                    // frame slot records the pair's *deepest* word, its
                    // lowest memory address, so the halves read low word
                    // first walking upward -- the order a global's `.VAR`
                    // pair, an indirect `Load64` and `RetStruct` all use.
                    // After mapping with `-slot - 1`, shallower is less
                    // negative, so hi sits at frame_offset_lo + 1, inside
                    // the two words the slot reserves.
                    let frame_offset_lo = -*offset - 1;
                    emit_frame_access(&mut instrs, frame_offset_lo, dst_lo, false);
                    let frame_offset_hi = frame_offset_lo + 1;
                    emit_frame_access(&mut instrs, frame_offset_hi, dst_hi, false);
                } else {
                    // Indirect load through base register.
                    // Transfer address from data register to I4.
                    instrs.push(MachInstr {
                        instr: Instruction::UregTransfer {
                            src_ureg: *base as u32,
                            dst_ureg: target::ureg_i_pre(target::SCRATCH_I),
                            cond: 31,
                            compute: None,
                        },
                        reloc: None,
                    });
                    assert!((-32..31).contains(offset), "Load64 word offset {offset} past DM(k, I4)'s field");
                    // Load lo from DM(I4, offset).
                    instrs.push(MachInstr {
                        instr: Instruction::ComputeLoadStore {
                            compute: None,
                            access: MemAccess {
                                pm: false,
                                write: false,
                                i_reg: target::SCRATCH_I,
                                post_modify: false,
                            },
                            dreg: dst_lo,
                            offset: *offset as i8,
                            cond: target::COND_TRUE,
                        },
                        reloc: None,
                    });
                    // Load hi from DM(I4, offset+1).
                    instrs.push(MachInstr {
                        instr: Instruction::ComputeLoadStore {
                            compute: None,
                            access: MemAccess {
                                pm: false,
                                write: false,
                                i_reg: target::SCRATCH_I,
                                post_modify: false,
                            },
                            dreg: dst_hi,
                            offset: (*offset + 1) as i8,
                            cond: target::COND_TRUE,
                        },
                        reloc: None,
                    });
                }
            }

            IrOp::Store64(src, base, offset) => {
                let src_lo = *src as u32;
                let src_hi = (*src + 1) as u32;
                if *base == 0 {
                    // Frame-relative store: the hi half goes one slot
                    // shallower, one word higher in memory.  See the
                    // matching note in Load64.
                    let frame_offset_lo = -*offset - 1;
                    emit_frame_access(&mut instrs, frame_offset_lo, src_lo, true);
                    let frame_offset_hi = frame_offset_lo + 1;
                    emit_frame_access(&mut instrs, frame_offset_hi, src_hi, true);
                } else {
                    assert!((-32..31).contains(offset), "Store64 word offset {offset} past DM(k, I4)'s field");
                    // Indirect store through base register.
                    // Transfer address from data register to I4.
                    instrs.push(MachInstr {
                        instr: Instruction::UregTransfer {
                            src_ureg: *base as u32,
                            dst_ureg: target::ureg_i_pre(target::SCRATCH_I),
                            cond: 31,
                            compute: None,
                        },
                        reloc: None,
                    });
                    instrs.push(MachInstr {
                        instr: Instruction::ComputeLoadStore {
                            compute: None,
                            access: MemAccess {
                                pm: false,
                                write: true,
                                i_reg: target::SCRATCH_I,
                                post_modify: false,
                            },
                            dreg: src_lo,
                            offset: *offset as i8,
                            cond: target::COND_TRUE,
                        },
                        reloc: None,
                    });
                    instrs.push(MachInstr {
                        instr: Instruction::ComputeLoadStore {
                            compute: None,
                            access: MemAccess {
                                pm: false,
                                write: true,
                                i_reg: target::SCRATCH_I,
                                post_modify: false,
                            },
                            dreg: src_hi,
                            offset: (*offset + 1) as i8,
                            cond: target::COND_TRUE,
                        },
                        reloc: None,
                    });
                }
            }

            IrOp::IntToLongLong(dst, src) => {
                // Zero-extend: lo = src, hi = 0.
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                instrs.push(MachInstr::compute_pass(dst_lo, *src as u32));
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: dst_hi,
                        value: 0,
                    },
                    reloc: None,
                });
            }

            IrOp::SExtToLongLong(dst, src) => {
                // Sign-extend: lo = src, hi = src >> 31 (arithmetic).
                let dst_lo = *dst as u32;
                let dst_hi = (*dst + 1) as u32;
                let src_r = *src as u32;
                instrs.push(MachInstr::compute_pass(dst_lo, src_r));
                // Load shift amount -31 for arithmetic right shift by 31.
                // SHARC ASHIFT uses negative values for right shift.
                instrs.push(MachInstr {
                    instr: Instruction::LoadImm {
                        ureg: dst_hi,
                        value: (-31_i32) as u32,
                    },
                    reloc: None,
                });
                // ASHIFT src BY dst_hi -> dst_hi
                instrs.push(MachInstr {
                    instr: Instruction::Compute {
                        cond: target::COND_TRUE,
                        compute: ComputeOp::Shift(ShiftOp::Ashift {
                            rn: dst_hi,
                            rx: src_r,
                            ry: dst_hi,
                        }),
                    },
                    reloc: None,
                });
            }

            IrOp::DAdd(dst, lhs, rhs) | IrOp::DSub(dst, lhs, rhs) | IrOp::DMul(dst, lhs, rhs) => {
                let (rn, rx, ry) = (DP_A, DP_A, DP_B);
                let compute = match op {
                    IrOp::DAdd(..) => ComputeOp::Dfalu(DfaluOp::Add { rn, rx, ry }),
                    IrOp::DSub(..) => ComputeOp::Dfalu(DfaluOp::Sub { rn, rx, ry }),
                    _ => ComputeOp::Dmul(DmulOp::Mul { rn, rx, ry }),
                };
                emit_double_island(&mut instrs, &[pair_in(DP_A, *lhs), pair_in(DP_B, *rhs)], compute, &[pair_out(*dst, DP_A)]);
            }

            IrOp::DNeg(dst, src) => {
                let compute = ComputeOp::Dfalu(DfaluOp::Neg { rn: DP_A, rx: DP_A });
                emit_double_island(&mut instrs, &[pair_in(DP_A, *src)], compute, &[pair_out(*dst, DP_A)]);
            }

            IrOp::DCmp(lhs, rhs) => {
                let compute = ComputeOp::Dfalu(DfaluOp::Comp { rx: DP_A, ry: DP_B });
                emit_double_island(&mut instrs, &[pair_in(DP_A, *lhs), pair_in(DP_B, *rhs)], compute, &[]);
            }

            // A single-word operand or result shares the pair's low
            // register: the operand is read before the result is written.
            IrOp::FloatToDouble(dst, src) | IrOp::IntToDouble(dst, src) => {
                let compute = if matches!(op, IrOp::FloatToDouble(..)) {
                    DfaluOp::CvtFromSingle { rn: DP_A, rx: DP_A }
                } else {
                    DfaluOp::Float { rn: DP_A, rx: DP_A }
                };
                emit_double_island(
                    &mut instrs,
                    &[vec![(DP_A, *src)]],
                    ComputeOp::Dfalu(compute),
                    &[pair_out(*dst, DP_A)],
                );
            }

            IrOp::DoubleToFloat(dst, src) | IrOp::DoubleToInt(dst, src) => {
                // TRUNC: C99 6.3.1.4p1 truncates toward zero, whatever
                // MODE1's rounding.
                let compute = if matches!(op, IrOp::DoubleToFloat(..)) {
                    DfaluOp::CvtToSingle { rn: DP_A, rx: DP_A }
                } else {
                    DfaluOp::Trunc { rn: DP_A, rx: DP_A }
                };
                emit_double_island(
                    &mut instrs,
                    &[pair_in(DP_A, *src)],
                    ComputeOp::Dfalu(compute),
                    &[vec![(*dst, DP_A)]],
                );
            }

            IrOp::DDiv(dst, lhs, rhs) => {
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_64_c_abi(&mut instrs, "___ddiv", *dst, *lhs, *rhs, &mut ctx);
            }

            IrOp::LongLongToDouble(dst, src, unsigned) | IrOp::DoubleToLongLong(dst, src, unsigned) => {
                let name = match (op, unsigned) {
                    (IrOp::LongLongToDouble(..), false) => "___lltod",
                    (IrOp::LongLongToDouble(..), true) => "___ulltod",
                    (_, false) => "___dtoll",
                    (_, true) => "___dtoull",
                };
                let mut ctx = CallSiteCtx {
                    func_name,
                    counter: &mut call_site_counter,
                    return_labels: &mut call_return_labels,
                };
                emit_runtime_call_64_unary(&mut instrs, name, *dst, *src, &mut ctx);
            }

            IrOp::LongLongToInt(dst, src) => {
                // Truncate: just take the lo word.
                instrs.push(MachInstr::compute_pass(*dst as u32, *src as u32));
            }
        }
    }

    IselResult {
        instrs,
        label_positions,
        call_return_labels,
        reloads,
    }
}

thread_local! {
    /// Whether call arguments may be loaded where they are pushed: not in
    /// a function that touches a volatile object, whose loads keep their
    /// order, nor in one whose volatile loads are not all known.
    pub static SINK_ARGS: std::cell::Cell<bool> = const { std::cell::Cell::new(true) };
    /// The volatile loads of the function being selected, which stay
    /// where the IR has them: moved to its push, one was read after a
    /// volatile read the source made later (item 160).
    pub static SINK_VOLATILE: std::cell::RefCell<crate::det_hash::HashSet<VReg>> = std::cell::RefCell::new(crate::det_hash::HashSet::default());
}

/// The loads of call arguments made where the call pushes them, not
/// before it: each argument's vreg and its load, and where the loads
/// stood.  A call's words are all loaded before its first push, so with
/// more of them than registers every one spilled to be loaded again for
/// its push (a function passing two 24-word structures on spilled all
/// 48).  Loaded at its push, each word takes a register for one
/// instruction.  Only a load of one word (`Load`, `LoadStackArg`) that
/// the call alone reads, from a base set at most once, with nothing but
/// pure operations and other loads between it and the call in its block,
/// so that it reads the same value there; and only an argument past
/// `ARG_REGS`, which every convention pushes.  SELCC_NO=sink_args: loaded
/// where the IR has them.
fn sunk_arg_loads(ir: &[IrOp]) -> (crate::det_hash::HashMap<VReg, IrOp>, crate::det_hash::HashSet<usize>) {
    use crate::det_hash::{HashMap, HashSet};
    let mut sunk: HashMap<VReg, IrOp> = HashMap::default();
    let mut at: HashSet<usize> = HashSet::default();
    if crate::switches::off("sink_args") || !SINK_ARGS.with(|s| s.get()) {
        return (sunk, at);
    }
    let mut uses: HashMap<VReg, usize> = HashMap::default();
    let mut defs: HashMap<VReg, usize> = HashMap::default();
    let mut def_at: HashMap<VReg, usize> = HashMap::default();
    let mut same: HashSet<VReg> = HashSet::default();
    for (i, op) in ir.iter().enumerate() {
        for v in crate::ir_opt::source_vregs(op) {
            *uses.entry(v).or_insert(0) += 1;
        }
        for d in crate::ir_opt::dest_vregs(op) {
            *defs.entry(d).or_insert(0) += 1;
            def_at.insert(d, i);
        }
        if let IrOp::SameAs(d, _) = op {
            same.insert(*d);
        }
    }
    let between = |op: &IrOp| {
        crate::loops::is_pure(op)
            || matches!(
                op,
                IrOp::Load(..) | IrOp::LoadStackArg(..) | IrOp::LoadSub(..) | IrOp::Load64(..) | IrOp::ReadGlobal(..) | IrOp::ReadGlobal64(..) | IrOp::StackArgAddr(..) | IrOp::Nop
            )
    };
    for (c, op) in ir.iter().enumerate() {
        let args = match op {
            IrOp::Call(_, n, a) if !n.starts_with(crate::ast::ASM_CALL_PREFIX) => a,
            IrOp::CallIndirect(_, _, a, _) => a,
            IrOp::CallStruct { args, .. } | IrOp::CallIndirectStruct { args, .. } => args,
            _ => continue,
        };
        // How far back the call's block reaches through what may lie
        // between a load and it.
        let from = ir[..c].iter().rposition(|op| !between(op)).map_or(0, |k| k + 1);
        for &a in args.iter().skip(target::ARG_REGS.len()) {
            if uses.get(&a) != Some(&1) || defs.get(&a) != Some(&1) || same.contains(&a) || SINK_VOLATILE.with(|v| v.borrow().contains(&a)) {
                continue;
            }
            let d = def_at[&a];
            if d < from || d >= c {
                continue;
            }
            let fixed = |b: VReg| b == 0 || (defs.get(&b) == Some(&1) && def_at[&b] < d);
            let load = match &ir[d] {
                IrOp::Load(v, b, off) if fixed(*b) => {
                    // A base that is a copy made for this load alone, in
                    // the call's block: the load reads the copy's source
                    // at the push and the copy goes.  Kept, each sunk
                    // load's copy stayed live to its push, one register
                    // each, shuffled through more of them (item 160).
                    // SELCC_NO=sink_arg_copies: the copy stays.
                    let mut b = *b;
                    while let Some(&k) = def_at.get(&b).filter(|_| !crate::switches::off("sink_arg_copies")) {
                        match ir[k] {
                            IrOp::Copy(_, s)
                                if k >= from
                                    && uses.get(&b) == Some(&1)
                                    && s != 0
                                    && !same.contains(&s)
                                    && defs.get(&s) == Some(&1)
                                    && def_at[&s] < k =>
                            {
                                at.insert(k);
                                b = s;
                            }
                            _ => break,
                        }
                    }
                    IrOp::Load(*v, b, *off)
                }
                IrOp::LoadStackArg(..) if !crate::switches::off("stack_args") => ir[d].clone(),
                _ => continue,
            };
            sunk.insert(a, load);
            at.insert(d);
        }
    }
    (sunk, at)
}

/// The values that are only ever an address in a stack argument's area
/// (`ir_opt::stack_arg_addresses`), each with the stack argument whose
/// word it points at, and those of them used as nothing but the base of
/// a load or store, nor to work out one used otherwise, which
/// `DM(k, I6)` then reaches without them.  Before, each access computed
/// the address into an index register first: four instructions where
/// one does.  SELCC_NO=arg_offsets: none.
fn stack_arg_bases(ir: &[IrOp]) -> (crate::det_hash::HashMap<VReg, u32>, crate::det_hash::HashSet<VReg>) {
    use crate::det_hash::{HashMap, HashSet};
    let mut bases: HashMap<VReg, u32> = HashMap::default();
    let mut unused: HashSet<VReg> = HashSet::default();
    if crate::switches::off("arg_offsets") || crate::switches::off("stack_args") {
        return (bases, unused);
    }
    for (d, (k, off)) in crate::ir_opt::stack_arg_addresses(ir) {
        if off >= 0 && off % 4 == 0 {
            bases.insert(d, k + (off / 4) as u32);
        }
    }
    unused.extend(bases.keys().copied());
    // An address emitted is one some use of which is not an access it
    // reaches, or one an address emitted is worked out of.
    loop {
        let before = unused.len();
        for op in ir {
            if crate::ir_opt::dest_vregs(op).iter().any(|d| unused.contains(d)) {
                continue;
            }
            let folded = match *op {
                IrOp::Load(d, b, off) | IrOp::Store(d, b, off) if b != 0 && d != b && off >= 0 && off % 4 == 0 => Some(b),
                // Its two words; `off` counts words.
                IrOp::Load64(d, b, off) | IrOp::Store64(d, b, off) if b != 0 && b != d && b != d + 1 && off >= 0 => Some(b),
                _ => None,
            }
            .filter(|b| bases.contains_key(b));
            for v in crate::ir_opt::source_vregs(op) {
                if Some(v) != folded {
                    unused.remove(&v);
                }
            }
        }
        if unused.len() == before {
            break;
        }
    }
    (bases, unused)
}

/// Word `off / 4` of stack argument `k`'s area, read into or written
/// from `d`: `DM(k + 1 + off / 4, I6)`.  The plain move form, which
/// `adjust_frame_offsets` leaves as it is (see `LoadStackArg`).
fn emit_arg_access(instrs: &mut Vec<MachInstr>, d: VReg, k: u32, off: i32, write: bool) {
    instrs.push(MachInstr {
        instr: Instruction::UregMemAccess {
            pm: false,
            i_reg: target::FRAME_PTR,
            write,
            lw: false,
            ureg: d as u32,
            offset: k as i32 + 1 + off / 4,
        },
        reloc: None,
    });
}

/// A load `sunk_arg_loads` moved to its push, as its operation emits it.
fn emit_sunk_load(instrs: &mut Vec<MachInstr>, op: &IrOp) {
    match *op {
        IrOp::Load(dst, 0, slot) => emit_frame_access(instrs, -slot - 1, dst as u32, false),
        IrOp::Load(dst, base, offset) => emit_indirect_access(instrs, base as u32, dst as u32, offset, false),
        IrOp::LoadStackArg(dst, k) => instrs.push(MachInstr {
            instr: Instruction::UregMemAccess {
                pm: false,
                i_reg: target::FRAME_PTR,
                write: false,
                lw: false,
                ureg: dst as u32,
                offset: k as i32 + 1,
            },
            reloc: None,
        }),
        _ => unreachable!("only word loads are sunk: {op:?}"),
    }
}

/// Emit a frame-relative load or store. If the offset fits the 6-bit signed
/// range (-32..31) of the Type 4 instruction, emit a single instruction.
/// Otherwise, use a three-instruction sequence: MODIFY I6 to reach the slot,
/// access at offset 0, then MODIFY I6 back.
/// The low word of `Load64(_, base, offset)` into `dreg`, or its high word
/// for `hi`, as that load reads it.
fn load64_word(instrs: &mut Vec<MachInstr>, base: VReg, offset: i32, dreg: u32, hi: bool) {
    if base == 0 {
        emit_frame_access(instrs, -offset - 1 + hi as i32, dreg, false);
        return;
    }
    instrs.push(MachInstr {
        instr: Instruction::UregTransfer {
            src_ureg: base as u32,
            dst_ureg: target::ureg_i_pre(target::SCRATCH_I),
            cond: 31,
            compute: None,
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::ComputeLoadStore {
            compute: None,
            access: MemAccess { pm: false, write: false, i_reg: target::SCRATCH_I, post_modify: false },
            dreg,
            offset: (offset + hi as i32) as i8,
            cond: target::COND_TRUE,
        },
        reloc: None,
    });
}

fn emit_frame_access(instrs: &mut Vec<MachInstr>, offset: i32, dreg: u32, write: bool) {
    if (-32..=31).contains(&offset) {
        instrs.push(MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute: None,
                access: MemAccess {
                    pm: false,
                    write,
                    i_reg: target::FRAME_PTR,
                    post_modify: false,
                },
                dreg,
                offset: offset as i8,
                cond: target::COND_TRUE,
            },
            reloc: None,
        });
    } else {
        // Large offset: modify + access at 0 + un-modify. Both
        // FRAME_PTR modifies use (NW) word units to match the
        // word-scaled frame offsets in the rest of the backend.
        instrs.push(MachInstr {
            instr: Instruction::Modify {
                i_reg: target::FRAME_PTR,
                dst: target::FRAME_PTR,
                value: offset,
                width: MemWidth::Nw,
                bitrev: false,
            },
            reloc: None,
        });
        instrs.push(MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute: None,
                access: MemAccess {
                    pm: false,
                    write,
                    i_reg: target::FRAME_PTR,
                    post_modify: false,
                },
                dreg,
                offset: 0,
                cond: target::COND_TRUE,
            },
            reloc: None,
        });
        instrs.push(MachInstr {
            instr: Instruction::Modify {
                i_reg: target::FRAME_PTR,
                dst: target::FRAME_PTR,
                value: -offset,
                width: MemWidth::Nw,
                bitrev: false,
            },
            reloc: None,
        });
    }
}

/// Emit an indirect memory access through a pointer held in a data register.
/// Transfers the pointer to I4 (scratch index register), then accesses
/// DM(I4, offset).
/// A byte or half-word access through the pointer in `base`: I4 set to
/// it and moved by `offset` bytes around the access, as a word access
/// does, then `DM(I4, M5)` with the width's suffix.
fn emit_sub_word_access(instrs: &mut Vec<MachInstr>, base: u32, reg: u32, offset: i32, width: SubWord, write: bool) {
    instrs.push(MachInstr {
        instr: Instruction::URegMove { dest: target::ureg_i_pre(target::SCRATCH_I), src: base },
        reloc: None,
    });
    let modify = |value: i32| MachInstr {
        instr: Instruction::Modify {
            i_reg: target::SCRATCH_I,
            dst: target::SCRATCH_I,
            value,
            width: MemWidth::Normal,
            bitrev: false,
        },
        reloc: None,
    };
    // `DM(k, I4)` counts k in the access's own units, bytes or shorts (on
    // the board, xtest/cases probe 2026-10-24), six bits signed; an offset
    // that is not one moves I4 there and back.
    let unit = if matches!(width, SubWord::Bw | SubWord::Bwse) { 1 } else { 2 };
    let near = (offset % unit == 0 && (-32..32).contains(&(offset / unit))).then(|| (offset / unit) as i8);
    if near.is_none() {
        instrs.push(modify(offset));
    }
    instrs.push(MachInstr {
        instr: Instruction::SubWordMove {
            width,
            write,
            ureg: reg,
            addr: match near {
                Some(k) => SubAddr::Imm { pm: false, i_reg: target::SCRATCH_I as u8, offset: k, post_modify: false },
                None => SubAddr::Dag { pm: false, i_reg: target::SCRATCH_I as u8, m_reg: 5, post_modify: true },
            },
            cond: target::COND_TRUE,
        },
        reloc: None,
    });
    if near.is_none() {
        instrs.push(modify(-offset));
    }
}

fn emit_indirect_access(
    instrs: &mut Vec<MachInstr>,
    base: u32,
    dreg: u32,
    offset: i32,
    write: bool,
) {
    // A word offset rides in the access itself: `DM(k, I4)`, k in words
    // as the DAG counts them in byte space, as the DAG walks' offset
    // accesses and the hand-written routines use it.  SELCC_NO=
    // field_offsets: I4 moved by MODIFY first.
    if offset != 0
        && offset % 4 == 0
        && (-32..=31).contains(&(offset / 4))
        && !crate::switches::off("field_offsets")
    {
        instrs.push(MachInstr {
            instr: Instruction::URegMove {
                dest: target::ureg_i_pre(target::SCRATCH_I),
                src: base,
            },
            reloc: None,
        });
        instrs.push(MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute: None,
                access: MemAccess { pm: false, write, i_reg: target::SCRATCH_I, post_modify: false },
                dreg,
                offset: (offset / 4) as i8,
                cond: target::COND_TRUE,
            },
            reloc: None,
        });
        return;
    }
    // Use the bare URegMove form for the R-vreg → I4 transfer
    // instead of UregTransfer-with-compute=None. UregTransfer
    // packs a compute slot into bits[22:0] of the encoded word; when
    // we leave it empty the encoder writes 0, which the SHARC+
    // hardware decodes as `R0 = R0 + R0` — a *real* ALU op that
    // clobbers R0 (the return-value/4th-arg register) right between
    // the address setup and the memory access. URegMove (Type 5a
    // proper, encode_type5a) carries no compute slot and is the
    // form required for all bare ureg transfers.
    instrs.push(MachInstr {
        instr: Instruction::URegMove {
            dest: target::ureg_i_pre(target::SCRATCH_I),
            src: base,
        },
        reloc: None,
    });
    // Apply the constant offset by modifying I4 inline before the
    // access: `dm(I4, M5) = dreg` doesn't carry a literal offset, and
    // doing the offset via I4 += offset / I4 -= offset keeps the
    // emitted instruction in the byte-addressable Type-3 form that
    // required for `tab[i] = ...` patterns. The Type-4 form (the
    // previous `ComputeLoadStore` with embedded offset) silently
    // routed through the SHARC DAG's word-aligned alias of L1 SRAM,
    // so writes to a byte address went to a different physical bank
    // entirely and the chip read garbage (or faulted) on read-back.
    if offset != 0 {
        instrs.push(MachInstr {
            instr: Instruction::Modify {
                i_reg: target::SCRATCH_I,
                dst: target::SCRATCH_I,
                value: offset,
                width: MemWidth::Normal,
                bitrev: false,
            },
            reloc: None,
        });
    }
    // Use M5 (= 0 per startup) for the post-modify slot. Type 3
    // encodes the M-register in bits[39:38] as `m_reg - 4`, so the
    // valid range is M4..M7. M5 corresponds to encoded value 1.
    // Without an explicit zero modify register, the post-mod would
    // step I4 by an undefined amount and successive accesses would
    // walk into unrelated memory.
    instrs.push(MachInstr {
        instr: Instruction::UregDagMove {
            pm: false,
            write,
            ureg: dreg,
            i_reg: target::SCRATCH_I,
            m_reg: 5,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        },
        reloc: None,
    });
    if offset != 0 {
        instrs.push(MachInstr {
            instr: Instruction::Modify {
                i_reg: target::SCRATCH_I,
                dst: target::SCRATCH_I,
                value: -offset,
                width: MemWidth::Normal,
                bitrev: false,
            },
            reloc: None,
        });
    }
}

/// Emit an inline 64-bit multiply (low 64 bits of the product).
///
/// The calling convention places `lhs` in R0:R1 (lo:hi) and `rhs`
/// in R2:R3 (lo:hi).  R4..R7 are clobbered.  Result is written to
/// R0:R1 and then copied to the destination vreg pair.
///
/// Algorithm (the standard "schoolbook" 64x64 -> 64 decomposition):
///
/// ```text
///     result_lo = low32(a_lo * b_lo)
///     result_hi = high32(a_lo * b_lo)
///               + low32(a_lo * b_hi)
///               + low32(a_hi * b_lo)
/// ```
///
/// The `a_hi * b_hi` term would only contribute to bits beyond the
/// 64-bit result and is dropped.  The signed vs. unsigned distinction
/// for the low 64 bits of a 64x64 multiply is irrelevant: in two's
/// complement, multiplication truncated to `N` bits produces the same
/// bit pattern for signed and unsigned operands.
fn emit_inline_mul_64(
    instrs: &mut Vec<MachInstr>,
    dst: u32,
    lhs: u32,
    rhs: u32,
    scratch_base: u32,
) {
    let dst_lo = dst as u32;
    let dst_hi = (dst + 1) as u32;
    let lhs_lo = lhs as u32;
    let lhs_hi = (lhs + 1) as u32;
    let rhs_lo = rhs as u32;
    let rhs_hi = (rhs + 1) as u32;
    // Reserved scratch registers (above the function's max vreg) so the
    // multiply cannot alias a live IR vreg. r0:r1 hold the result.
    let r0 = scratch_base;
    let r1 = scratch_base + 1;
    let r2 = scratch_base + 2;
    let r3 = scratch_base + 3;
    let r4 = scratch_base + 4;
    let r5 = scratch_base + 5;
    let r6 = scratch_base + 6;
    // Move args into r0 = lhs_lo, r1 = lhs_hi, r2 = rhs_lo, r3 = rhs_hi.
    if lhs_lo != r0 {
        instrs.push(MachInstr::compute_pass(r0, lhs_lo));
    }
    if lhs_hi != r1 {
        instrs.push(MachInstr::compute_pass(r1, lhs_hi));
    }
    if rhs_lo != r2 {
        instrs.push(MachInstr::compute_pass(r2, rhs_lo));
    }
    if rhs_hi != r3 {
        instrs.push(MachInstr::compute_pass(r3, rhs_hi));
    }
    // r4 = a_lo * b_hi  (low 32 bits of the cross term).
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Mul(MulOp::mul_ssi(r4, r0, r3)),
        },
        reloc: None,
    });
    // r5 = a_hi * b_lo  (low 32 bits of the other cross term).
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Mul(MulOp::mul_ssi(r5, r1, r2)),
        },
        reloc: None,
    });
    // MRF = a_lo * b_lo as an unsigned-integer 32x32 product.  The low
    // words are limbs, not signed operands: `(-1LL) * 42` still needs
    // 0xffffffff * 42 to contribute 41 to the high limb, not -1.  The
    // (UUI) form (integer, not fractional) keeps the product un-shifted.
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Mul(MulOp::mrf_mul_uui(r0, r2)),
        },
        reloc: None,
    });
    // r6 = MR1F  (high 32 bits of a_lo * b_lo).
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Mul(MulOp::ReadMr1f { rn: r6 }),
        },
        reloc: None,
    });
    // r0 = MR0F  (low 32 bits of a_lo * b_lo, the final result_lo).
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Mul(MulOp::ReadMr0f { rn: r0 }),
        },
        reloc: None,
    });
    // r1 = r4 + r5  (sum of the two cross terms).
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: r1,
                rx: r4,
                ry: r5,
            }),
        },
        reloc: None,
    });
    // r1 = r1 + r6  (add the high half of the low-low product,
    // giving the final result_hi).
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: r1,
                rx: r1,
                ry: r6,
            }),
        },
        reloc: None,
    });
    // Copy result from r0:r1 to the destination vreg pair.
    if dst_lo != r0 {
        instrs.push(MachInstr::compute_pass(dst_lo, r0));
    }
    if dst_hi != r1 {
        instrs.push(MachInstr::compute_pass(dst_hi, r1));
    }
}

/// Byte `index` (0-7) of the 64-bit `src` as a field extract: the word
/// is the high one where bit 2 of the index is set (`BTST` sets SZ where
/// it is clear), the field starts at `(index & 3) * 8` and is 8 bits long
/// (`FEXT Rx BY Ry` takes the position from bits 5-0 of Ry and the
/// length from bits 11-6, Programming Reference, Shifter Operations).
fn emit_extract_byte_field(instrs: &mut Vec<MachInstr>, dst: u32, src: u32, index: u32, scratch_base: u32) {
    let (word, field) = (scratch_base, scratch_base + 1);
    let shift = |shift_type, sub_op, imm, rn, rx, data_hi, cond| MachInstr {
        instr: Instruction::ImmShift {
            shift_type,
            sub_op,
            imm,
            rn,
            rx,
            data_hi,
            cond,
        },
        reloc: None,
    };
    instrs.push(MachInstr::compute_pass(word, src));
    // BTST index BY 2: it writes no register, so its rn is 0 (the
    // allocator leaves the field alone), as selas writes it.
    instrs.push(shift(3, 3, 2, 0, index, 0, target::COND_TRUE));
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_NOT_SZ,
            compute: ComputeOp::Alu(AluOp::Pass { rn: word, rx: src + 1 }),
        },
        reloc: None,
    });
    // field = FDEP index BY 3:2, the byte's position; then BSET field BY
    // 9, a length of 8.
    instrs.push(shift(1, 0x1, 3 | (2 << 6), field, index, 0, target::COND_TRUE));
    instrs.push(shift(3, 0, 9, field, field, 0, target::COND_TRUE));
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Fext { rn: dst, rx: word, ry: field }),
        },
        reloc: None,
    });
}

fn emit_extract_byte_64(
    instrs: &mut Vec<MachInstr>,
    dst: u32,
    src: u32,
    byte_index: u32,
    scratch_base: u32,
) {
    let dst = dst as u32;
    let src_lo = src as u32;
    let src_hi = (src + 1) as u32;
    let byte_index = byte_index as u32;
    let high = scratch_base;
    let sel_mask = scratch_base + 1;
    let inv_mask = scratch_base + 2;
    let word = scratch_base + 3;
    let lane = scratch_base + 4;
    let shift = scratch_base + 5;
    let neg_shift = scratch_base + 6;
    let tmp = scratch_base + 7;

    instrs.push(MachInstr {
        instr: Instruction::LoadImm {
            ureg: tmp,
            value: (-2i32) as u32,
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: high,
                rx: byte_index,
                ry: tmp,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Neg {
                rn: sel_mask,
                rx: high,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Not {
                rn: inv_mask,
                rx: sel_mask,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::And {
                rn: lane,
                rx: src_lo,
                ry: inv_mask,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::And {
                rn: word,
                rx: src_hi,
                ry: sel_mask,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Or {
                rn: word,
                rx: lane,
                ry: word,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::LoadImm {
            ureg: tmp,
            value: 2,
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: high,
                rx: high,
                ry: tmp,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Sub {
                rn: lane,
                rx: byte_index,
                ry: high,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::LoadImm {
            ureg: tmp,
            value: 3,
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: shift,
                rx: lane,
                ry: tmp,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Neg {
                rn: neg_shift,
                rx: shift,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: dst,
                rx: word,
                ry: neg_shift,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::LoadImm {
            ureg: tmp,
            value: 0xFF,
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::And {
                rn: dst,
                rx: dst,
                ry: tmp,
            }),
        },
        reloc: None,
    });
}

/// Emit an inline 64-bit right shift (arithmetic for signed,
/// logical for unsigned) that handles any shift count in `[0, 63]`
/// branch-free, using the SHARC+ barrel-shifter trick.
///
/// The trick: the hardware `LSHIFT Rx BY Ry` / `ASHIFT Rx BY Ry`
/// instructions accept a signed shift count.  A negative count shifts
/// right; a positive count shifts left.  Counts whose magnitude is
/// greater than 31 produce zero (LSHIFT) or the sign-extension fill
/// (ASHIFT).  That means a single shift instruction can implement
/// "shift right by `n` for any `n` in `[-32, 63]`" by passing the
/// signed count verbatim, and the same sequence merges correctly in
/// all cases without a branch on whether `n < 32` or `n >= 32`.
///
/// For a 64-bit value `(hi:lo)` shifted right by `n`:
///
/// ```text
///     new_hi = hi >>  n                  (ashift for signed, lshift for unsigned)
///     new_lo = (lo >> n) | (hi >> (n-32))
/// ```
///
/// The term `hi >> (n-32)` reduces to `hi << (32-n)` when `n < 32`,
/// which is the familiar "carry-in from high word" merge.  By
/// pre-computing `-n` and `32-n` into scratch registers and using
/// `LSHIFT`/`ASHIFT` with those counts, the same instruction sequence
/// covers `n` in `[0, 63]`.
///
/// Calling convention: lhs in R0:R1 (lo:hi), rhs in R2:R3 (rhs_lo
/// holds the shift count, rhs_hi is ignored).  Scratch registers R4,
/// R5, R7 are clobbered.  Result is returned in R0:R1 and copied to
/// the destination vreg pair.
fn emit_inline_shr_64(
    instrs: &mut Vec<MachInstr>,
    dst: u32,
    lhs: u32,
    rhs: u32,
    scratch_base: u32,
    signed: bool,
) {
    let dst_lo = dst as u32;
    let dst_hi = (dst + 1) as u32;
    let lhs_lo = lhs as u32;
    let lhs_hi = (lhs + 1) as u32;
    let rhs_lo = rhs as u32;
    let r0 = scratch_base;
    let r1 = scratch_base + 1;
    let r2 = scratch_base + 2;
    let r3 = scratch_base + 3;
    let r4 = scratch_base + 4;
    let r5 = scratch_base + 5;
    let r7 = scratch_base + 7;
    // Move args into scratch lo, hi, and shift-count vregs.
    if lhs_lo != r0 {
        instrs.push(MachInstr::compute_pass(r0, lhs_lo));
    }
    if lhs_hi != r1 {
        instrs.push(MachInstr::compute_pass(r1, lhs_hi));
    }
    if rhs_lo != r2 {
        instrs.push(MachInstr::compute_pass(r2, rhs_lo));
    }
    // r3 = -r2  (the negated shift count).
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Neg { rn: r3, rx: r2 }),
        },
        reloc: None,
    });
    // r4 = 32.
    instrs.push(MachInstr {
        instr: Instruction::LoadImm {
            ureg: r4,
            value: 32,
        },
        reloc: None,
    });
    // r5 = r3 + r4 = 32 - n  (signed: positive for n < 32, negative
    // for n > 32, zero for n == 32).
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: r5,
                rx: r3,
                ry: r4,
            }),
        },
        reloc: None,
    });
    // R7 = shift(hi, R5).  For 0 < n < 32 this is `hi << (32 - n)`,
    // the carry-in from the high word into the new low word.  For
    // n == 32 it is `hi << 0 = hi`, which is exactly the new low
    // word in that case.  For 32 < n < 64 the signed count is
    // negative, so it becomes `hi >> (n - 32)`: the high word
    // shifted further right, which is the new low word when the
    // shift crosses the word boundary.  Must track the signedness
    // because for 32 < n the sign bits must propagate into the low
    // word for signed right shift.
    let hi_to_lo_shift = if signed {
        ShiftOp::Ashift {
            rn: r7,
            rx: r1,
            ry: r5,
        }
    } else {
        ShiftOp::Lshift {
            rn: r7,
            rx: r1,
            ry: r5,
        }
    };
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(hi_to_lo_shift),
        },
        reloc: None,
    });
    // R1 = shift(hi, R3) = hi >> n  (arithmetic for signed, logical
    // for unsigned).  This is the new high word; for n >= 32 it is
    // zero (unsigned) or all sign bits (signed), both correct.
    let new_hi_shift = if signed {
        ShiftOp::Ashift {
            rn: r1,
            rx: r1,
            ry: r3,
        }
    } else {
        ShiftOp::Lshift {
            rn: r1,
            rx: r1,
            ry: r3,
        }
    };
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(new_hi_shift),
        },
        reloc: None,
    });
    // R0 = lshift(lo, R3) = lo >> n  (logical, because the low word
    // never contributes sign bits).  For n >= 32 this is zero; the
    // contribution to the new low word then comes entirely from R7.
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: r0,
                rx: r0,
                ry: r3,
            }),
        },
        reloc: None,
    });
    // R0 = R0 | R7 = new low word.
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Or {
                rn: r0,
                rx: r0,
                ry: r7,
            }),
        },
        reloc: None,
    });
    // Copy result from R0:R1 to the destination vreg pair.
    if dst_lo != r0 {
        instrs.push(MachInstr::compute_pass(dst_lo, r0));
    }
    if dst_hi != r1 {
        instrs.push(MachInstr::compute_pass(dst_hi, r1));
    }
}

fn emit_inline_shr_64_const(
    instrs: &mut Vec<MachInstr>,
    dst: u32,
    lhs: u32,
    shift: u32,
    scratch_base: u32,
    signed: bool,
) {
    let dst_lo = dst as u32;
    let dst_hi = (dst + 1) as u32;
    let lhs_lo = lhs as u32;
    let lhs_hi = (lhs + 1) as u32;
    let r0 = scratch_base;
    let r1 = scratch_base + 1;
    let r2 = scratch_base + 2;
    let r3 = scratch_base + 3;
    let r4 = scratch_base + 4;

    if shift == 0 {
        if dst_lo != lhs_lo {
            instrs.push(MachInstr::compute_pass(dst_lo, lhs_lo));
        }
        if dst_hi != lhs_hi {
            instrs.push(MachInstr::compute_pass(dst_hi, lhs_hi));
        }
        return;
    }

    if shift == 32 {
        if dst_lo != lhs_hi {
            instrs.push(MachInstr::compute_pass(dst_lo, lhs_hi));
        }
        if signed {
            instrs.push(MachInstr {
                instr: Instruction::LoadImm {
                    ureg: r2,
                    value: (-31i32) as u32,
                },
                reloc: None,
            });
            instrs.push(MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Shift(ShiftOp::Ashift {
                        rn: dst_hi,
                        rx: lhs_hi,
                        ry: r2,
                    }),
                },
                reloc: None,
            });
        } else {
            instrs.push(MachInstr {
                instr: Instruction::LoadImm {
                    ureg: dst_hi,
                    value: 0,
                },
                reloc: None,
            });
        }
        return;
    }

    if shift > 32 {
        let count = -((shift - 32) as i32);
        instrs.push(MachInstr {
            instr: Instruction::LoadImm {
                ureg: r2,
                value: count as u32,
            },
            reloc: None,
        });
        let low_shift = if signed {
            ShiftOp::Ashift {
                rn: dst_lo,
                rx: lhs_hi,
                ry: r2,
            }
        } else {
            ShiftOp::Lshift {
                rn: dst_lo,
                rx: lhs_hi,
                ry: r2,
            }
        };
        instrs.push(MachInstr {
            instr: Instruction::Compute {
                cond: target::COND_TRUE,
                compute: ComputeOp::Shift(low_shift),
            },
            reloc: None,
        });
        if signed {
            instrs.push(MachInstr {
                instr: Instruction::LoadImm {
                    ureg: r3,
                    value: (-31i32) as u32,
                },
                reloc: None,
            });
            instrs.push(MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Shift(ShiftOp::Ashift {
                        rn: dst_hi,
                        rx: lhs_hi,
                        ry: r3,
                    }),
                },
                reloc: None,
            });
        } else {
            instrs.push(MachInstr {
                instr: Instruction::LoadImm {
                    ureg: dst_hi,
                    value: 0,
                },
                reloc: None,
            });
        }
        return;
    }

    instrs.push(MachInstr {
        instr: Instruction::LoadImm {
            ureg: r2,
            value: (-(shift as i32)) as u32,
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::LoadImm {
            ureg: r3,
            value: 32 - shift,
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: r0,
                rx: lhs_lo,
                ry: r2,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: r1,
                rx: lhs_hi,
                ry: r3,
            }),
        },
        reloc: None,
    });
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Or {
                rn: r4,
                rx: r0,
                ry: r1,
            }),
        },
        reloc: None,
    });
    let high_shift = if signed {
        ShiftOp::Ashift {
            rn: r1,
            rx: lhs_hi,
            ry: r2,
        }
    } else {
        ShiftOp::Lshift {
            rn: r1,
            rx: lhs_hi,
            ry: r2,
        }
    };
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(high_shift),
        },
        reloc: None,
    });
    if dst_lo != r4 {
        instrs.push(MachInstr::compute_pass(dst_lo, r4));
    }
    if dst_hi != r1 {
        instrs.push(MachInstr::compute_pass(dst_hi, r1));
    }
}

/// Emit a 64-bit left shift by a distance known at compile time, the
/// counterpart of `emit_inline_shr_64_const`. The variable-count
/// sequence costs eleven instructions even when the count is a
/// literal; here the word crossing is settled at compile time, so
/// `n == 32` is a move and a zero.
fn emit_inline_shl_64_const(
    instrs: &mut Vec<MachInstr>,
    dst: u32,
    lhs: u32,
    shift: u32,
    scratch_base: u32,
) {
    let dst_lo = dst as u32;
    let dst_hi = (dst + 1) as u32;
    let lhs_lo = lhs as u32;
    let lhs_hi = (lhs + 1) as u32;
    let r0 = scratch_base;
    let r1 = scratch_base + 1;
    let r2 = scratch_base + 2;
    let r3 = scratch_base + 3;
    let r4 = scratch_base + 4;

    let load_imm = |instrs: &mut Vec<MachInstr>, ureg: u32, value: u32| {
        instrs.push(MachInstr {
            instr: Instruction::LoadImm { ureg, value },
            reloc: None,
        });
    };
    let lshift = |instrs: &mut Vec<MachInstr>, rn: u32, rx: u32, ry: u32| {
        instrs.push(MachInstr {
            instr: Instruction::Compute {
                cond: target::COND_TRUE,
                compute: ComputeOp::Shift(ShiftOp::Lshift { rn, rx, ry }),
            },
            reloc: None,
        });
    };

    if shift == 0 {
        if dst_lo != lhs_lo {
            instrs.push(MachInstr::compute_pass(dst_lo, lhs_lo));
        }
        if dst_hi != lhs_hi {
            instrs.push(MachInstr::compute_pass(dst_hi, lhs_hi));
        }
        return;
    }

    if shift >= 32 {
        // The whole low word becomes the high word; nothing of the
        // old high word survives. Stage through scratch because `dst`
        // may alias `lhs`.
        if shift == 32 {
            instrs.push(MachInstr::compute_pass(r0, lhs_lo));
        } else {
            load_imm(instrs, r2, shift - 32);
            lshift(instrs, r0, lhs_lo, r2);
        }
        instrs.push(MachInstr::compute_pass(dst_hi, r0));
        load_imm(instrs, dst_lo, 0);
        return;
    }

    // 0 < shift < 32: the high word takes a carry-in from the low word.
    load_imm(instrs, r2, shift);
    load_imm(instrs, r3, (-((32 - shift) as i32)) as u32);
    lshift(instrs, r0, lhs_lo, r2);
    lshift(instrs, r1, lhs_hi, r2);
    lshift(instrs, r4, lhs_lo, r3);
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Or {
                rn: r1,
                rx: r1,
                ry: r4,
            }),
        },
        reloc: None,
    });
    if dst_lo != r0 {
        instrs.push(MachInstr::compute_pass(dst_lo, r0));
    }
    if dst_hi != r1 {
        instrs.push(MachInstr::compute_pass(dst_hi, r1));
    }
}

/// Emit an inline 64-bit left shift that handles any shift count in
/// `[0, 63]` branch-free, mirroring the trick in `emit_inline_shr_64`.
///
/// For a 64-bit value `(hi:lo)` shifted left by `n`:
///
/// ```text
///     new_lo = lo << n                 (for n >= 32, hardware gives 0)
///     new_hi = (hi << n) | (lo << (n - 32))
/// ```
///
/// The hardware LSHIFT with a signed count does exactly this: a
/// positive count of magnitude >= 32 produces zero, a negative count
/// shifts right.  For `n < 32`, `(n - 32)` is negative, so the second
/// term becomes `lo >> (32 - n)` — the familiar "carry-in from low
/// word" merge.  For `n >= 32`, the carry term becomes `lo << (n - 32)`
/// and the `hi << n` term is zero, so `new_hi = lo << (n - 32)`.
///
/// Calling convention matches the inline right shift: lhs in vreg 0/1
/// (lo:hi), shift count in vreg 2, scratch in vreg 3/4/5/7; result
/// lands in vreg 0/1 and is then copied to the destination pair.
/// Staying in the low-numbered vreg space keeps the sequence
/// internally consistent (regalloc rewrites the vreg ids, but the
/// instructions reference the same vregs before and after the rewrite).
fn emit_inline_shl_64(
    instrs: &mut Vec<MachInstr>,
    dst: u32,
    lhs: u32,
    rhs: u32,
    scratch_base: u32,
) {
    let dst_lo = dst as u32;
    let dst_hi = (dst + 1) as u32;
    let lhs_lo = lhs as u32;
    let lhs_hi = (lhs + 1) as u32;
    let rhs_lo = rhs as u32;
    let r0 = scratch_base;
    let r1 = scratch_base + 1;
    let r2 = scratch_base + 2;
    let r4 = scratch_base + 4;
    let r5 = scratch_base + 5;
    let r7 = scratch_base + 7;
    // Scratch lo, hi, and shift-count vregs.
    if lhs_lo != r0 {
        instrs.push(MachInstr::compute_pass(r0, lhs_lo));
    }
    if lhs_hi != r1 {
        instrs.push(MachInstr::compute_pass(r1, lhs_hi));
    }
    if rhs_lo != r2 {
        instrs.push(MachInstr::compute_pass(r2, rhs_lo));
    }
    // r4 = -32 (constant).
    instrs.push(MachInstr {
        instr: Instruction::LoadImm {
            ureg: r4,
            value: (-32i32) as u32,
        },
        reloc: None,
    });
    // r5 = r2 + r4 = n - 32.  Positive for n >= 32, negative for n < 32.
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Add {
                rn: r5,
                rx: r2,
                ry: r4,
            }),
        },
        reloc: None,
    });
    // R7 = LSHIFT(lo, R5).  For n < 32 this is `lo >> (32 - n)` (the
    // carry bits that drift into the new high word); for n >= 32 it
    // is `lo << (n - 32)` (the entire new high word).  For n == 0
    // the count is -32, which LSHIFT turns into zero — exactly what
    // the merge needs.
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: r7,
                rx: r0,
                ry: r5,
            }),
        },
        reloc: None,
    });
    // R1 = LSHIFT(hi, R2) = hi << n.  Zero for n >= 32, which leaves
    // R7 as the sole contributor to the new high word in that range.
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: r1,
                rx: r1,
                ry: r2,
            }),
        },
        reloc: None,
    });
    // R1 = R1 | R7 = new high word.
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Or {
                rn: r1,
                rx: r1,
                ry: r7,
            }),
        },
        reloc: None,
    });
    // R0 = LSHIFT(lo, R2) = lo << n = new low word.
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Shift(ShiftOp::Lshift {
                rn: r0,
                rx: r0,
                ry: r2,
            }),
        },
        reloc: None,
    });
    // Copy result from vreg 0:1 to the destination pair.
    if dst_lo != r0 {
        instrs.push(MachInstr::compute_pass(dst_lo, r0));
    }
    if dst_hi != r1 {
        instrs.push(MachInstr::compute_pass(dst_hi, r1));
    }
}

fn emit_frame_link_save(instrs: &mut Vec<MachInstr>) {
    instrs.push(MachInstr {
        instr: Instruction::URegMove {
            dest: target::UREG_FIXED_TAG | target::ureg_r(2),
            src: target::UREG_FIXED_TAG | target::ureg_i(target::FRAME_PTR),
        },
        reloc: None,
    });
}

/// Emit a CJUMP-based call to a 64-bit divmod runtime wrapper
/// (`___div64.`, `___udiv64.`, `___mod64.`, or `___umod64.`).
///
/// The 64-bit wrappers in libsel/src/support/runtime.s use a CJUMP-style
/// ABI symmetric with the 32-bit wrappers:
///
///   In:  R4:R5 = dividend lo:hi,  R8:R9 = divisor lo:hi
///   Out: R0:R1 = result   lo:hi
///
/// R2 must not be used to pass arguments because the CJUMP delay slot's
/// `DM(I7,M7) = R2` push spills the *caller's* R2 (the wrapper saves the
/// caller's value, not an argument), and the SHARC+ ABI also reserves R2
/// as the frame-link spill slot. Pinning args to R4/R5/R8/R9 avoids that.
///
/// As with the 32-bit divmod, CJUMP is required (not a raw `CALL`) so
/// regalloc spills caller-saved registers across the call and lays down
/// the two delay-slot pushes (`R2`, return address) the helper's
/// `I12 = DM(M7,I6); JUMP (M14,I12) (DB); RFRAME` epilogue needs.
fn emit_runtime_call_64_divmod(
    instrs: &mut Vec<MachInstr>,
    name: &str,
    dst: u32,
    lhs: u32,
    rhs: u32,
    ctx: &mut CallSiteCtx<'_>,
) {
    // Forced-physical arg setup: R4 = lhs_lo, R5 = lhs_hi,
    // R8 = rhs_lo, R9 = rhs_hi. The `0xC000_0000u32 | phys` tag (==
    // UREG_FIXED_TAG | phys) tells regalloc to pin these copies to the
    // listed physical registers across spill and copy-elimination.
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | 4u32, lhs as u32));
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | 5u32, (lhs + 1) as u32));
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | 8u32, rhs as u32));
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | 9u32, (rhs + 1) as u32));
    // CJUMP (DB) to the helper.
    emit_frame_link_save(instrs);
    instrs.push(MachInstr {
        instr: Instruction::CJump {
            addr: 0,
            delayed: true,
        },
        reloc: Some(Reloc {
            symbol: name.to_string(),
            kind: RelocKind::Addr24,
        }),
    });
    // Delay slot 1: DM(I7, M7) = R2 (push caller's R2).
    instrs.push(MachInstr {
        instr: Instruction::UregDagMove {
            pm: false,
            write: true,
            ureg: target::UREG_FIXED_TAG | target::ureg_r(2),
            i_reg: target::STACK_PTR,
            m_reg: 7,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        },
        reloc: None,
    });
    // Delay slot 2: DM(I7, M7) = return_label (push PC).
    let ret_label_name = ret_label(&ctx.func_name, Some(name), *ctx.counter);
    *ctx.counter += 1;
    instrs.push(MachInstr {
        instr: Instruction::ImmStore {
            pm: false,
            i_reg: target::STACK_PTR,
            m_reg: 7,
            value: 0,
        },
        reloc: Some(Reloc {
            symbol: ret_label_name.clone(),
            kind: RelocKind::Addr24,
        }),
    });
    ctx.return_labels.push((instrs.len(), ret_label_name));
    // Copy result from R0:R1 to destination via the pinned
    // RETURN_REG_VREG / RETURN_REG_HI_VREG so regalloc reads the
    // physical R0/R1 the wrapper left the result in, even when the
    // dst vreg id happens to equal 0 or 1.
    instrs.push(MachInstr::compute_pass(dst as u32, target::RETURN_REG_VREG));
    instrs.push(MachInstr::compute_pass(
        (dst + 1) as u32,
        target::RETURN_REG_HI_VREG,
    ));
}

fn emit_runtime_call_64_c_abi(
    instrs: &mut Vec<MachInstr>,
    name: &str,
    dst: u32,
    lhs: u32,
    rhs: u32,
    ctx: &mut CallSiteCtx<'_>,
) {
    // C ABI for two long long arguments:
    //   arg0 lo -> R4, arg0 hi -> R8, arg1 lo -> R12, arg1 hi -> stack arg 0.
    instrs.push(MachInstr {
        instr: Instruction::UregDagMove {
            pm: false,
            write: true,
            ureg: (rhs + 1) as u32,
            i_reg: target::STACK_PTR,
            m_reg: 7,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        },
        reloc: None,
    });
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | 4u32, lhs as u32));
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | 8u32, (lhs + 1) as u32));
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | 12u32, rhs as u32));
    emit_frame_link_save(instrs);
    instrs.push(MachInstr {
        instr: Instruction::CJump {
            addr: 0,
            delayed: true,
        },
        reloc: Some(Reloc {
            symbol: name.to_string(),
            kind: RelocKind::Addr24,
        }),
    });
    instrs.push(MachInstr {
        instr: Instruction::UregDagMove {
            pm: false,
            write: true,
            ureg: target::UREG_FIXED_TAG | target::ureg_r(2),
            i_reg: target::STACK_PTR,
            m_reg: 7,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        },
        reloc: None,
    });
    let ret_label_name = ret_label(&ctx.func_name, Some(name), *ctx.counter);
    *ctx.counter += 1;
    instrs.push(MachInstr {
        instr: Instruction::ImmStore {
            pm: false,
            i_reg: target::STACK_PTR,
            m_reg: 7,
            value: 0,
        },
        reloc: Some(Reloc {
            symbol: ret_label_name.clone(),
            kind: RelocKind::Addr24,
        }),
    });
    ctx.return_labels.push((instrs.len(), ret_label_name));
    // The high half of the second argument went on the stack, and a
    // stack argument is the caller's to reclaim: RFRAME restores I7 to
    // what CJUMP captured, which is after the push.  Without this the
    // stack fell by one word per 64-bit divide or modulo -- 20000 of
    // them in one activation still ran, 60000 did not.
    instrs.push(MachInstr {
        instr: Instruction::Modify {
            i_reg: target::STACK_PTR,
            dst: target::STACK_PTR,
            value: 1,
            width: MemWidth::Nw,
            bitrev: false,
        },
        reloc: None,
    });
    instrs.push(MachInstr::compute_pass(dst as u32, target::RETURN_REG_VREG));
    instrs.push(MachInstr::compute_pass(
        (dst + 1) as u32,
        target::RETURN_REG_HI_VREG,
    ));
}

/// The register pairs a `double` operation works in, by their even
/// register: F5:4 and F7:6.  A 64-bit operation reads its operands from
/// the register file a pair at a time (Programming Reference, 64-bit
/// Floating-Point Computation Data Hazards), so they are moved into these
/// before it and its result out after.  Both are caller-saved and none
/// carries a return value or the frame link.
const DP_A: u32 = 4;
const DP_B: u32 = 6;

/// The moves putting the pair `lo` (hi = lo + 1) in `F(reg+1):reg`.
fn pair_in(reg: u32, lo: u32) -> Vec<(u32, u32)> {
    vec![(reg, lo), (reg + 1, lo + 1)]
}

/// The moves taking the pair `F(reg+1):reg` out to `lo`, `lo + 1`.
fn pair_out(lo: u32, reg: u32) -> Vec<(u32, u32)> {
    vec![(lo, reg), (lo + 1, reg + 1)]
}

/// A `double` operation on fixed physical registers: each input vreg is
/// moved into its register, the operation runs as an `asm` statement's
/// instruction would -- its registers physical, nothing allowed to move
/// it or rename them -- and each output register is copied out.  The
/// allocators already reserve and free physical registers around `asm`.
fn emit_double_island(
    instrs: &mut Vec<MachInstr>,
    inputs: &[Vec<(u32, u32)>],
    compute: ComputeOp,
    outputs: &[Vec<(u32, u32)>],
) {
    for &(reg, vreg) in inputs.iter().flatten() {
        instrs.push(MachInstr::compute_pass(0xC000_0000 | reg, vreg));
    }
    let outs = outputs.iter().flatten().fold(0u16, |m, &(_, reg)| m | 1 << reg);
    instrs.push(MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute,
        },
        reloc: Some(Reloc {
            symbol: crate::mach::asm_marker_symbol(&[], &[], None),
            kind: RelocKind::Asm {
                first: true,
                clobbers: outs,
                outputs: outs,
            },
        }),
    });
    for &(vreg, reg) in outputs.iter().flatten() {
        instrs.push(MachInstr::compute_pass(vreg, target::ASM_OUT_SRC | reg));
    }
}

/// A CJUMP to a C-ABI runtime helper taking one 64-bit argument, its
/// low word in R4 and its high word in R8, and returning a 64-bit value
/// in R0:R1.
fn emit_runtime_call_64_unary(
    instrs: &mut Vec<MachInstr>,
    name: &str,
    dst: u32,
    src: u32,
    ctx: &mut CallSiteCtx<'_>,
) {
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | target::ARG_REGS[0] as u32, src));
    instrs.push(MachInstr::compute_pass(0xC000_0000u32 | target::ARG_REGS[1] as u32, src + 1));
    emit_frame_link_save(instrs);
    instrs.push(MachInstr {
        instr: Instruction::CJump {
            addr: 0,
            delayed: true,
        },
        reloc: Some(Reloc {
            symbol: name.to_string(),
            kind: RelocKind::Addr24,
        }),
    });
    instrs.push(MachInstr {
        instr: Instruction::UregDagMove {
            pm: false,
            write: true,
            ureg: target::UREG_FIXED_TAG | target::ureg_r(2),
            i_reg: target::STACK_PTR,
            m_reg: 7,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        },
        reloc: None,
    });
    let ret_label_name = ret_label(&ctx.func_name, Some(name), *ctx.counter);
    *ctx.counter += 1;
    instrs.push(MachInstr {
        instr: Instruction::ImmStore {
            pm: false,
            i_reg: target::STACK_PTR,
            m_reg: 7,
            value: 0,
        },
        reloc: Some(Reloc {
            symbol: ret_label_name.clone(),
            kind: RelocKind::Addr24,
        }),
    });
    ctx.return_labels.push((instrs.len(), ret_label_name));
    instrs.push(MachInstr::compute_pass(dst, target::RETURN_REG_VREG));
    instrs.push(MachInstr::compute_pass(dst + 1, target::RETURN_REG_HI_VREG));
}

/// Caller-provided bookkeeping threaded into every runtime-helper
/// emitter: the owning function's name (for synthesising unique
/// return-label symbols), a counter that keeps those symbols distinct
/// across call sites within the same function, and the list of
/// (instruction-index, label-name) pairs emit_asm reads to position
/// the labels. Grouping into a struct keeps helper signatures short
/// enough to stay under clippy's `too_many_arguments` threshold.
struct CallSiteCtx<'a> {
    func_name: &'a str,
    counter: &'a mut u32,
    return_labels: &'a mut Vec<(usize, String)>,
}

/// Emit a CJUMP-based call to a 32-bit div/mod runtime helper.
/// Arguments land in R4 (dividend) and R8 (divisor) per the standard
/// SHARC+ C ABI; the selected result comes back in R0.
///
/// The CJUMP form (not a raw `CALL`) is required so regalloc spills
/// caller-saved registers across the call and lays down the two
/// delay-slot pushes (`R2`, return address) the helper's
/// `I12 = DM(M7,I6); JUMP (M14,I12) (DB); RFRAME` epilogue needs.
fn emit_runtime_call_32_divmod(
    instrs: &mut Vec<MachInstr>,
    name: &str,
    dst: u32,
    lhs: u32,
    rhs: u32,
    ctx: &mut CallSiteCtx<'_>,
) {
    // Forced-physical arg setup: R4 = lhs, R8 = rhs. Matches the
    // IrOp::Call lowering's use of `(0xC000_0000u32 | phys as u32)` so regalloc pins
    // ARG_REGS[0] and ARG_REGS[1] to the correct physical registers
    // across spill and copy-elimination.
    instrs.push(MachInstr::compute_pass(
        0xC000_0000u32 | target::ARG_REGS[0] as u32,
        lhs as u32,
    ));
    instrs.push(MachInstr::compute_pass(
        0xC000_0000u32 | target::ARG_REGS[1] as u32,
        rhs as u32,
    ));
    // CJUMP (DB) to the helper: two delay slots push R2 and the return
    // address, mirroring the ordinary SHARC+ C call.
    emit_frame_link_save(instrs);
    instrs.push(MachInstr {
        instr: Instruction::CJump {
            addr: 0,
            delayed: true,
        },
        reloc: Some(Reloc {
            symbol: name.to_string(),
            kind: RelocKind::Addr24,
        }),
    });
    instrs.push(MachInstr {
        instr: Instruction::UregDagMove {
            pm: false,
            write: true,
            ureg: target::UREG_FIXED_TAG | target::ureg_r(2),
            i_reg: target::STACK_PTR,
            m_reg: 7,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        },
        reloc: None,
    });
    let ret_label_name = ret_label(&ctx.func_name, Some(name), *ctx.counter);
    *ctx.counter += 1;
    instrs.push(MachInstr {
        instr: Instruction::ImmStore {
            pm: false,
            i_reg: target::STACK_PTR,
            m_reg: 7,
            value: 0,
        },
        reloc: Some(Reloc {
            symbol: ret_label_name.clone(),
            kind: RelocKind::Addr24,
        }),
    });
    ctx.return_labels.push((instrs.len(), ret_label_name));
    // Pick up the result from R0 via the `RETURN_REG_VREG` pinned
    // source so regalloc reads physical R0 after the call.
    instrs.push(MachInstr::compute_pass(dst as u32, target::RETURN_REG_VREG));
}

/// Shift distance for a 64-bit shift whose count comes from a nearby
/// `LoadImm`, or `None` if it is not known or is out of range. C99
/// 6.5.7p3 leaves a count of 64 or more undefined, and the constant
/// expansions only cover `[0, 63]`, so anything else keeps the
/// branch-free variable-count sequence.
fn const_shift_distance(ir: &[IrOp], before: usize, rhs: VReg, counts: &FarCounts) -> Option<u32> {
    let n = recent_load_imm(ir, before, rhs).or_else(|| counts.constant(rhs))?;
    (0..64).contains(&n).then(|| n as u32)
}

/// The registers a function sets once: by a `LoadImm`, or as a copy of
/// another.
struct FarCounts {
    defs: crate::loops::Defs,
    copies: crate::det_hash::HashMap<VReg, VReg>,
}

impl FarCounts {
    fn new(ir: &[IrOp]) -> Self {
        let defs = crate::loops::def_counts(ir);
        let copies = ir
            .iter()
            .filter_map(|op| match op {
                IrOp::Copy(d, s) if defs.get(d) == Some(&1) => Some((*d, *s)),
                _ => None,
            })
            .collect();
        FarCounts { defs, copies }
    }

    /// The constant `v` holds wherever it is read: set once by a
    /// `LoadImm`, or once as a copy of such a register.
    /// SELCC_NO=far_shift_counts: none.
    fn constant(&self, mut v: VReg) -> Option<i64> {
        if crate::switches::off("far_shift_counts") {
            return None;
        }
        for _ in 0..self.copies.len() {
            match self.copies.get(&v) {
                Some(&s) => v = s,
                None => break,
            }
        }
        crate::loops::constant(&self.defs, v)
    }
}

fn recent_load_imm(ir: &[IrOp], before: usize, mut vreg: VReg) -> Option<i64> {
    for op in ir[..before].iter().rev().take(8) {
        match op {
            // A label is a join: a definition before it need not reach
            // here.
            IrOp::Label(_) => return None,
            IrOp::LoadImm(dst, value) if *dst == vreg => return Some(*value),
            IrOp::Copy(dst, src) if *dst == vreg => {
                vreg = *src;
            }
            IrOp::IntToLongLong(dst, src) | IrOp::SExtToLongLong(dst, src) if *dst == vreg => {
                vreg = *src;
            }
            // Any other write to the vreg being tracked ends the
            // search. Without this the scan walks straight past a
            // computed redefinition -- `LoadImm(v, 32); Add(v, a, b)`
            // -- and reports the dead immediate as the live value.
            _ if crate::ir_opt::dest_vregs(op).contains(&vreg) => return None,
            _ => {}
        }
    }
    None
}

/// Largest vreg id referenced anywhere in `ir`, or 0 if no vreg is
/// referenced. Used by inline-expansion helpers (e.g. `IrOp::FDiv`'s
/// Newton-Raphson scratch slots) to pick scratch vreg ids strictly
/// above the IR's own range, so they cannot alias a live IR vreg and
/// be silently coalesced onto the same physical register by regalloc.
fn max_ir_vreg(ir: &[IrOp]) -> u32 {
    let mut m = 0u32;
    let mut bump = |v: VReg| {
        if v > m {
            m = v;
        }
    };
    for op in ir {
        match op {
            IrOp::SameAs(d, v) => {
                bump(*d);
                bump(*v);
            }
            IrOp::Dag(d) => {
                for v in d.dests().into_iter().chain(d.sources()) {
                    bump(v);
                }
            }
            IrOp::Falu2(_, a, b, c) => {
                bump(*a);
                bump(*b);
                bump(*c);
            }
            IrOp::Test(v) => bump(*v),
            IrOp::Simd(_) | IrOp::Mode1(..) => {}
            IrOp::SetTwin(a, b) | IrOp::GetTwin(a, b) => {
                bump(*a);
                bump(*b);
            }
            IrOp::CondArith { dst, a, b, .. } => {
                bump(*dst);
                bump(*a);
                bump(*b);
            }
            IrOp::AsmOut(d, _) => bump(*d),
            IrOp::BitFieldExtract { dst, src, .. } => {
                bump(*dst);
                bump(*src);
            }
            IrOp::BitFieldDeposit {
                dst, base, src, ..
            } => {
                bump(*dst);
                bump(*base);
                bump(*src);
            }
            IrOp::KeepAlive(a) => {
                bump(*a);
            }
            IrOp::LoadImm(a, _)
            | IrOp::LoadImm64(a, _)
            | IrOp::LoadGlobal(a, _)
            | IrOp::ReadGlobal(a, _)
            | IrOp::ReadGlobal64(a, _)
            | IrOp::LoadString(a, _)
            | IrOp::LoadWideString(a, _)
            | IrOp::FrameAddr(a, _)
            | IrOp::LoadStackArg(a, _)
            | IrOp::StackArgAddr(a, _)
            | IrOp::StackSave(a) => bump(*a),
            IrOp::StoreGlobal(a, _) | IrOp::WriteGlobal64(a, _) | IrOp::StackRestore(a) => bump(*a),
            IrOp::Copy(a, b)
            | IrOp::Restrict(a, b)
            | IrOp::Copy64(a, b)
            | IrOp::CondMove(a, b, _)
            | IrOp::Neg(a, b)
            | IrOp::Neg64(a, b)
            | IrOp::BitNot(a, b)
            | IrOp::BitNot64(a, b)
            | IrOp::FNeg(a, b)
            | IrOp::IntToFloat(a, b)
            | IrOp::FloatToInt(a, b)
            | IrOp::IntToLongLong(a, b)
            | IrOp::SExtToLongLong(a, b)
            | IrOp::LongLongToInt(a, b)
            | IrOp::StackAlloc(a, b) => {
                bump(*a);
                bump(*b);
            }
            IrOp::Add(a, b, c)
            | IrOp::Sub(a, b, c)
            | IrOp::Mul(a, b, c)
            | IrOp::MulUH(a, b, c)
            | IrOp::Div(a, b, c)
            | IrOp::UDiv(a, b, c)
            | IrOp::Mod(a, b, c)
            | IrOp::UMod(a, b, c)
            | IrOp::BitAnd(a, b, c)
            | IrOp::BitOr(a, b, c)
            | IrOp::BitXor(a, b, c)
            | IrOp::Shl(a, b, c)
            | IrOp::Shr(a, b, c)
            | IrOp::Lshr(a, b, c)
            | IrOp::FAdd(a, b, c)
            | IrOp::FSub(a, b, c)
            | IrOp::FMul(a, b, c)
            | IrOp::FDiv(a, b, c)
            | IrOp::Add64(a, b, c)
            | IrOp::Sub64(a, b, c)
            | IrOp::Mul64(a, b, c)
            | IrOp::Div64(a, b, c)
            | IrOp::UDiv64(a, b, c)
            | IrOp::Mod64(a, b, c)
            | IrOp::UMod64(a, b, c)
            | IrOp::BitAnd64(a, b, c)
            | IrOp::BitOr64(a, b, c)
            | IrOp::BitXor64(a, b, c)
            | IrOp::Shl64(a, b, c)
            | IrOp::Shr64(a, b, c)
            | IrOp::UShr64(a, b, c) => {
                bump(*a);
                bump(*b);
                bump(*c);
            }
            IrOp::ExtractByte64(a, b, c) => {
                bump(*a);
                bump(*b);
                bump(*b + 1);
                bump(*c);
            }
            IrOp::DAdd(a, b, c) | IrOp::DSub(a, b, c) | IrOp::DMul(a, b, c) | IrOp::DDiv(a, b, c) => {
                for v in [*a, *b, *c] {
                    bump(v);
                    bump(v + 1);
                }
            }
            IrOp::DNeg(a, b)
            | IrOp::DCmp(a, b)
            | IrOp::LongLongToDouble(a, b, _)
            | IrOp::DoubleToLongLong(a, b, _) => {
                for v in [*a, *b] {
                    bump(v);
                    bump(v + 1);
                }
            }
            IrOp::FloatToDouble(a, b) | IrOp::IntToDouble(a, b) => {
                bump(*a);
                bump(*a + 1);
                bump(*b);
            }
            IrOp::DoubleToFloat(a, b) | IrOp::DoubleToInt(a, b) => {
                bump(*a);
                bump(*b);
                bump(*b + 1);
            }
            IrOp::FCmp(a, b)
            | IrOp::Cmp(a, b)
            | IrOp::Cmp64(a, b)
            | IrOp::UCmp(a, b)
            | IrOp::UCmp64(a, b) => {
                bump(*a);
                bump(*b);
            }
            IrOp::Load(a, b, _) | IrOp::Load64(a, b, _) => {
                bump(*a);
                if *b != 0 {
                    bump(*b);
                }
            }
            IrOp::Store(a, b, _) | IrOp::Store64(a, b, _) => {
                bump(*a);
                if *b != 0 {
                    bump(*b);
                }
            }
            IrOp::LoadSub(a, b, _, _) | IrOp::StoreSub(a, b, _, _) | IrOp::LoadBcast(a, b, _) => {
                bump(*a);
                bump(*b);
            }
            IrOp::Call(dst, _, args)
            | IrOp::CallStruct {
                dst_addr: dst,
                args,
                ..
            } => {
                bump(*dst);
                for a in args {
                    bump(*a);
                }
            }
            IrOp::CallIndirect(dst, addr, args, _) => {
                bump(*dst);
                bump(*addr);
                for a in args {
                    bump(*a);
                }
            }
            IrOp::CallIndirectStruct {
                addr,
                args,
                dst_addr,
                ..
            } => {
                bump(*addr);
                bump(*dst_addr);
                for a in args {
                    bump(*a);
                }
            }
            IrOp::Ret(Some(v)) => bump(*v),
            IrOp::RetStruct {
                src_addr, dst_addr, ..
            } => {
                bump(*src_addr);
                if let Some(d) = dst_addr {
                    bump(*d);
                }
            }
            IrOp::LoadStructRetPtr(v) => bump(*v),
            IrOp::Ret(None)
            | IrOp::Branch(_)
            | IrOp::BranchCond(_, _)
            | IrOp::Label(_)
            | IrOp::HardwareLoop { .. }
            | IrOp::RestrictEnd(_)
            | IrOp::Nop => {}
            IrOp::HardwareLoopReg { count, .. } | IrOp::JumpTable(count, _) => bump(*count),
        }
    }
    m
}

/// Largest label id mentioned anywhere in `ir` (definitions and
/// references), or 0 if no label is mentioned. Used by isel to pick
/// fresh label ids for synthetic skip branches that live entirely
/// inside the lowering of a single IR op.
fn max_ir_label(ir: &[IrOp]) -> Label {
    let mut m: Label = 0;
    let mut bump = |l: Label| {
        if l > m {
            m = l;
        }
    };
    for op in ir {
        match op {
            IrOp::Label(l) | IrOp::Branch(l) | IrOp::BranchCond(_, l) => bump(*l),
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => {
                bump(*end_label)
            }
            _ => {}
        }
    }
    m
}

fn ir_cond_to_sharc(cond: Cond) -> u8 {
    match cond {
        Cond::Eq => target::COND_EQ,
        Cond::Ne => target::COND_NE,
        Cond::Lt => target::COND_LT,
        Cond::Ge => target::COND_GE,
        Cond::Le => target::COND_LE,
        Cond::Gt => target::COND_GT,
        // After UCmp's COMPU, AN is the unsigned less-than; AC is not
        // (it read clear after one on the board, which made Ult always true).
        Cond::Ult => target::COND_LT,
        Cond::Uge => target::COND_GE,
        Cond::NonZero => target::COND_NE,
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::ir::IrOp;
    use selinstr::encode::{Mr, MulAcc, MulDst, MulMod};
    use crate::det_hash::{HashMap, HashSet};

    /// A MODE1 write takes effect an instruction late, so a NOP follows
    /// it: a load through I1 right after `BIT SET MODE1 BDCST1` does not
    /// broadcast on the board (2026-12-07, xtest/insn_fuzz.py).
    #[test]
    fn a_mode1_write_is_followed_by_a_nop() {
        let ir = vec![IrOp::Mode1(true, target::MODE1_BDCST1), IrOp::Mode1(false, target::MODE1_BDCST1), IrOp::Ret(None)];
        let result = select(&ir);
        let kinds: Vec<bool> = result.instrs.iter().map(|m| matches!(m.instr, Instruction::Nop)).collect();
        assert_eq!(&kinds[..4], &[false, true, false, true], "{:?}", result.instrs);
    }

    #[test]
    fn select_load_imm() {
        let ir = vec![IrOp::LoadImm(0, 42), IrOp::Ret(Some(0))];
        let result = select(&ir);
        assert!(result.instrs.len() >= 2);
        match &result.instrs[0].instr {
            Instruction::LoadImm { ureg, value } => {
                assert_eq!(*ureg, target::ureg_r(0));
                assert_eq!(*value, 42);
            }
            other => panic!("expected LoadImm, got {other:?}"),
        }
    }

    #[test]
    fn select_add() {
        let ir = vec![
            IrOp::LoadImm(0, 1),
            IrOp::LoadImm(1, 2),
            IrOp::Add(2, 0, 1),
            IrOp::Ret(Some(2)),
        ];
        let result = select(&ir);
        let has_add = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::Add { .. }),
                    ..
                }
            )
        });
        assert!(has_add);
    }

    #[test]
    fn select_compare() {
        let ir = vec![
            IrOp::LoadImm(0, 1),
            IrOp::LoadImm(1, 2),
            IrOp::Cmp(0, 1),
            IrOp::BranchCond(Cond::Eq, 0),
            IrOp::Label(0),
            IrOp::Ret(None),
        ];
        let result = select(&ir);
        let has_comp = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::Comp { .. }),
                    ..
                }
            )
        });
        assert!(has_comp);
        let has_branch = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Branch {
                    call: false,
                    cond: target::COND_EQ,
                    ..
                }
            )
        });
        assert!(has_branch);
    }

    #[test]
    fn direct_call_pops_stack_passed_args() {
        let ir = vec![IrOp::Call(10, "g".to_string(), vec![0, 1, 2, 3])];
        let result = select_with_name(&ir, "f", &HashSet::default(), &HashMap::default(), &HashMap::default(), &[]);
        let cjump_idx = result
            .instrs
            .iter()
            .position(|m| matches!(m.instr, Instruction::CJump { .. }))
            .expect("missing direct call");
        assert!(matches!(
            result.instrs.get(cjump_idx + 3).map(|m| m.instr),
            Some(Instruction::Modify {
                i_reg: target::STACK_PTR,
                dst: target::STACK_PTR,
                value: 1,
                width: MemWidth::Nw,
                ..
            })
        ));
    }

    #[test]
    fn direct_struct_call_pops_stack_passed_args() {
        let ir = vec![IrOp::CallStruct {
            dst_addr: 20,
            name: "g".to_string(),
            args: vec![0, 1, 2, 3],
            num_words: 2,
        }];
        let result = select_with_name(&ir, "f", &HashSet::default(), &HashMap::default(), &HashMap::default(), &[]);
        let cjump_idx = result
            .instrs
            .iter()
            .position(|m| matches!(m.instr, Instruction::CJump { .. }))
            .expect("missing direct struct call");
        assert!(matches!(
            result.instrs.get(cjump_idx + 3).map(|m| m.instr),
            Some(Instruction::Modify {
                i_reg: target::STACK_PTR,
                dst: target::STACK_PTR,
                value: 1,
                width: MemWidth::Nw,
                ..
            })
        ));
    }

    #[test]
    fn select_load_imm64() {
        // Load a 64-bit immediate into vreg pair (0, 1).
        let ir = vec![IrOp::LoadImm64(0, 0x0000_0001_0000_0002), IrOp::Nop];
        let result = select(&ir);
        // Should emit two LoadImm instructions: lo then hi.
        assert!(result.instrs.len() >= 2);
        match &result.instrs[0].instr {
            Instruction::LoadImm { ureg, value } => {
                assert_eq!(*ureg, target::ureg_r(0));
                assert_eq!(*value, 0x0000_0002); // lo word
            }
            other => panic!("expected LoadImm lo, got {other:?}"),
        }
        match &result.instrs[1].instr {
            Instruction::LoadImm { ureg, value } => {
                assert_eq!(*ureg, target::ureg_r(1));
                assert_eq!(*value, 0x0000_0001); // hi word
            }
            other => panic!("expected LoadImm hi, got {other:?}"),
        }
    }

    #[test]
    fn select_add64() {
        // Add64: pair(4,5) = pair(0,1) + pair(2,3)
        let ir = vec![
            IrOp::LoadImm64(0, 1),
            IrOp::LoadImm64(2, 2),
            IrOp::Add64(4, 0, 2),
            IrOp::Nop,
        ];
        let result = select(&ir);
        // Should contain an Add (lo) followed by AddCi (hi).
        let has_add_lo = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::Add {
                        rn: 4,
                        rx: 0,
                        ry: 2
                    }),
                    ..
                }
            )
        });
        assert!(has_add_lo, "missing 64-bit add lo instruction");
        let has_add_hi = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::AddCi {
                        rn: 5,
                        rx: 1,
                        ry: 3
                    }),
                    ..
                }
            )
        });
        assert!(has_add_hi, "missing 64-bit add hi instruction");
    }

    #[test]
    fn select_sub64() {
        let ir = vec![
            IrOp::LoadImm64(0, 10),
            IrOp::LoadImm64(2, 3),
            IrOp::Sub64(4, 0, 2),
            IrOp::Nop,
        ];
        let result = select(&ir);
        let has_sub_lo = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::Sub {
                        rn: 4,
                        rx: 0,
                        ry: 2
                    }),
                    ..
                }
            )
        });
        assert!(has_sub_lo, "missing 64-bit sub lo instruction");
        let has_sub_hi = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::SubCi {
                        rn: 5,
                        rx: 1,
                        ry: 3
                    }),
                    ..
                }
            )
        });
        assert!(has_sub_hi, "missing 64-bit sub hi instruction");
    }

    #[test]
    fn select_bitnot64() {
        let ir = vec![IrOp::LoadImm64(0, 0xFF), IrOp::BitNot64(2, 0), IrOp::Nop];
        let result = select(&ir);
        let not_count = result
            .instrs
            .iter()
            .filter(|m| {
                matches!(
                    m.instr,
                    Instruction::Compute {
                        compute: ComputeOp::Alu(AluOp::Not { .. }),
                        ..
                    }
                )
            })
            .count();
        assert_eq!(not_count, 2, "expected two NOT instructions for BitNot64");
    }

    #[test]
    fn select_int_to_long_long() {
        // Zero-extend: lo = src, hi = 0.
        let ir = vec![IrOp::LoadImm(0, 42), IrOp::IntToLongLong(2, 0), IrOp::Nop];
        let result = select(&ir);
        // Should contain a PASS for lo and a LoadImm(0) for hi.
        let has_pass = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::Pass { rn: 2, rx: 0 }),
                    ..
                }
            )
        });
        assert!(has_pass, "missing PASS for IntToLongLong lo");
        let has_zero_hi = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::LoadImm { ureg, value: 0 } if ureg == target::ureg_r(3)
            )
        });
        assert!(has_zero_hi, "missing zero LoadImm for IntToLongLong hi");
    }

    #[test]
    fn select_long_long_to_int() {
        // Truncate: just take lo word.
        let ir = vec![
            IrOp::LoadImm64(0, 0x1_0000_0042),
            IrOp::LongLongToInt(2, 0),
            IrOp::Nop,
        ];
        let result = select(&ir);
        let has_pass = result.instrs.iter().any(|m| {
            matches!(
                m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Alu(AluOp::Pass { rn: 2, rx: 0 }),
                    ..
                }
            )
        });
        assert!(has_pass, "missing PASS for LongLongToInt truncation");
    }

    #[test]
    fn select_bitand64() {
        let ir = vec![
            IrOp::LoadImm64(0, 0xFF),
            IrOp::LoadImm64(2, 0x0F),
            IrOp::BitAnd64(4, 0, 2),
            IrOp::Nop,
        ];
        let result = select(&ir);
        let and_count = result
            .instrs
            .iter()
            .filter(|m| {
                matches!(
                    m.instr,
                    Instruction::Compute {
                        compute: ComputeOp::Alu(AluOp::And { .. }),
                        ..
                    }
                )
            })
            .count();
        assert_eq!(and_count, 2, "expected two AND instructions for BitAnd64");
    }

    #[test]
    fn select_mul64_inline() {
        let ir = vec![
            IrOp::LoadImm64(0, 3),
            IrOp::LoadImm64(2, 7),
            IrOp::Mul64(4, 0, 2),
            IrOp::Nop,
        ];
        let result = select(&ir);
        // The 64-bit multiply is inlined, so there must be no CALL
        // and no reloc against the legacy `___mul64` helper name.
        let has_call = result
            .instrs
            .iter()
            .any(|m| matches!(&m.instr, Instruction::Branch { call: true, .. }));
        assert!(!has_call, "expected inline 64-bit multiply, got a CALL");
        let references_legacy = result
            .instrs
            .iter()
            .any(|m| m.reloc.as_ref().is_some_and(|r| r.symbol == "___mul64"));
        assert!(
            !references_legacy,
            "unexpected relocation to legacy ___mul64 helper"
        );
        // The sequence must contain at least two SSI integer multiplies
        // for the signed cross terms and one MRF-UUI integer multiply
        // for the low-low limb product.
        let ssi_count = result
            .instrs
            .iter()
            .filter(|m| {
                matches!(
                    &m.instr,
                    Instruction::Compute {
                        compute: ComputeOp::Mul(MulOp::Fix { dst: MulDst::Reg(_), acc: MulAcc::None, m: MulMod::SSI, .. }),
                        ..
                    }
                )
            })
            .count();
        assert!(
            ssi_count >= 2,
            "expected at least two SSI multiplies for the cross terms, got {ssi_count}",
        );
        let has_mrf_uui = result.instrs.iter().any(|m| {
            matches!(
                &m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Mul(MulOp::Fix { dst: MulDst::Mr(Mr::F), acc: MulAcc::None, m: MulMod::UUI, .. }),
                    ..
                }
            )
        });
        assert!(
            has_mrf_uui,
            "missing MRF UUI integer multiply for the low-low limb product"
        );
    }

    /// Count the shift instructions a selection emits, the cheap
    /// proxy for "did the constant expansion fire".
    fn shift_count(ir: &[IrOp]) -> usize {
        select(ir)
            .instrs
            .iter()
            .filter(|m| {
                matches!(
                    &m.instr,
                    Instruction::Compute {
                        compute: ComputeOp::Shift(_),
                        ..
                    }
                )
            })
            .count()
    }

    #[test]
    fn a_shift_by_a_literal_distance_skips_the_variable_sequence() {
        // The variable-count expansion needs three shifts and the
        // arithmetic to split the count across the word boundary; a
        // distance of 32 needs a move and one sign-fill.
        let variable = vec![IrOp::LoadImm(2, 32), IrOp::Copy(9, 2), IrOp::Shr64(4, 0, 9)];
        let literal = vec![IrOp::LoadImm(2, 32), IrOp::Shr64(4, 0, 2)];
        assert!(
            shift_count(&literal) < shift_count(&variable) || shift_count(&variable) == 1,
            "a literal distance should not cost more shifts than a variable one",
        );
        assert_eq!(
            shift_count(&literal),
            1,
            "a signed >> 32 is one sign-filling shift",
        );
        assert_eq!(
            shift_count(&vec![IrOp::LoadImm(2, 32), IrOp::UShr64(4, 0, 2)]),
            0,
            "an unsigned >> 32 is a move and a zero",
        );
        assert_eq!(
            shift_count(&vec![IrOp::LoadImm(2, 0), IrOp::Shr64(4, 0, 2)]),
            0,
            "a shift by zero is a copy",
        );
    }

    /// A distance loaded once, far above the shift and past a label, is
    /// still its constant; one set twice is not.
    #[test]
    fn a_distance_loaded_once_far_back_is_constant() {
        let far = |second: IrOp| {
            let mut ir = vec![IrOp::LoadImm(2, 32)];
            ir.extend((0..12).map(|k| IrOp::LoadImm(20 + k, 1)));
            ir.extend([IrOp::Label(7), second, IrOp::UShr64(4, 0, 2)]);
            ir
        };
        assert_eq!(shift_count(&far(IrOp::Nop)), 0);
        let mut copied = far(IrOp::Copy(3, 2));
        *copied.last_mut().unwrap() = IrOp::UShr64(4, 0, 3);
        copied.insert(1, IrOp::Label(8));
        assert_eq!(shift_count(&copied), 0);
        assert_ne!(shift_count(&far(IrOp::Add(2, 5, 6))), 0);
        assert_ne!(crate::switches::with_off("far_shift_counts", || shift_count(&far(IrOp::Nop))), 0);
    }

    #[test]
    fn a_clobbered_immediate_is_not_a_constant_distance() {
        // `recent_load_imm` walks backwards past ops it does not
        // recognise. Without a check for any write to the vreg it is
        // tracking, the dead `LoadImm` below is read as the live shift
        // distance and the wrong expansion is emitted.
        let clobbered = vec![
            IrOp::LoadImm(2, 32),
            IrOp::Add(2, 5, 6),
            IrOp::Shr64(4, 0, 2),
        ];
        assert_eq!(
            recent_load_imm(&clobbered, 2, 2),
            None,
            "an immediate overwritten by a computed value is not the distance",
        );
        let across_label = vec![IrOp::LoadImm(2, 32), IrOp::Label(7), IrOp::Shr64(4, 0, 2)];
        assert_eq!(
            recent_load_imm(&across_label, 2, 2),
            None,
            "a definition before a join does not necessarily reach the use",
        );
        assert_eq!(
            recent_load_imm(&[IrOp::LoadImm(2, 32), IrOp::Shr64(4, 0, 2)], 1, 2),
            Some(32),
            "an unclobbered immediate is the distance",
        );
        assert_eq!(
            shift_count(&clobbered),
            shift_count(&vec![IrOp::Add(2, 5, 6), IrOp::Shr64(4, 0, 2)]),
            "a clobbered distance must select the variable-count sequence",
        );
    }

    #[test]
    fn select_shr64_inline() {
        let ir = vec![IrOp::Shr64(4, 0, 2), IrOp::Nop];
        let result = select(&ir);
        // Must not contain a CALL to the legacy ___shr64 helper.
        let bad_call = result.instrs.iter().any(|m| {
            m.reloc
                .as_ref()
                .is_some_and(|r| r.symbol == "___shr64" || r.symbol == "___ushr64")
        });
        assert!(
            !bad_call,
            "unexpected relocation to legacy 64-bit shift helper"
        );
        // The signed 64-bit shift is distinguished by the use of at
        // least one ASHIFT with a register count.
        let has_ashift = result.instrs.iter().any(|m| {
            matches!(
                &m.instr,
                Instruction::Compute {
                    compute: ComputeOp::Shift(ShiftOp::Ashift { .. }),
                    ..
                }
            )
        });
        assert!(
            has_ashift,
            "expected ASHIFT in signed 64-bit right shift lowering"
        );
    }

    #[test]
    fn select_ushr64_inline() {
        let ir = vec![IrOp::UShr64(4, 0, 2), IrOp::Nop];
        let result = select(&ir);
        let bad_call = result.instrs.iter().any(|m| {
            m.reloc
                .as_ref()
                .is_some_and(|r| r.symbol == "___shr64" || r.symbol == "___ushr64")
        });
        assert!(
            !bad_call,
            "unexpected relocation to legacy 64-bit shift helper"
        );
        // The unsigned 64-bit shift uses LSHIFT exclusively.
        let ashift_count = result
            .instrs
            .iter()
            .filter(|m| {
                matches!(
                    &m.instr,
                    Instruction::Compute {
                        compute: ComputeOp::Shift(ShiftOp::Ashift { .. }),
                        ..
                    }
                )
            })
            .count();
        assert_eq!(
            ashift_count, 0,
            "unsigned 64-bit right shift must not emit ASHIFT",
        );
        let lshift_count = result
            .instrs
            .iter()
            .filter(|m| {
                matches!(
                    &m.instr,
                    Instruction::Compute {
                        compute: ComputeOp::Shift(ShiftOp::Lshift { .. }),
                        ..
                    }
                )
            })
            .count();
        assert!(
            lshift_count >= 3,
            "unsigned 64-bit right shift should emit several LSHIFTs, got {lshift_count}",
        );
    }
}

/// Machine code for one DAG-walk operation (`loops::dag_walks`).  The
/// DAG registers are fixed; only the data registers are vregs.
fn select_dag(instrs: &mut Vec<MachInstr>, d: &crate::ir::DagOp) {
    use crate::ir::DagOp;
    let fixed = |group: u32, n: u8| target::UREG_FIXED_TAG | group | n as u32;
    let plain = |instr| MachInstr { instr, reloc: None };
    // DAG2's registers, I8-I15 and M8-M15, address over the PM bus.
    let access = |write: bool, dreg: u32, i: u8, m: Option<u8>, off: i32| match m {
        Some(m) => Instruction::UregDagMove {
            pm: i >= 8,
            write,
            ureg: dreg,
            i_reg: i & 7,
            m_reg: m & 7,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        },
        None if (-32..=31).contains(&off) => Instruction::ComputeLoadStore {
            compute: None,
            access: MemAccess { pm: i >= 8, write, i_reg: i & 7, post_modify: false },
            dreg,
            offset: off as i8,
            cond: target::COND_TRUE,
        },
        None => Instruction::UregMemAccess {
            pm: i >= 8,
            i_reg: i & 7,
            write,
            lw: false,
            ureg: dreg,
            offset: off,
        },
    };
    match *d {
        DagOp::Init { i, addr, circ } => {
            // Loading B loads I as well, so I goes after it.
            if let Some((base, len)) = circ {
                instrs.push(plain(Instruction::URegMove { dest: fixed(0x40, i), src: base }));
                instrs.push(plain(Instruction::URegMove { dest: fixed(0x30, i), src: len }));
            }
            instrs.push(plain(Instruction::URegMove { dest: fixed(0x10, i), src: addr }));
        }
        DagOp::SetM { m, value } => {
            instrs.push(plain(Instruction::URegMove { dest: fixed(0x20, m), src: value }));
        }
        DagOp::Load { dst, i, m, off, .. } => instrs.push(plain(access(false, dst, i, m, off))),
        DagOp::LoadAt { dst, i, m } => instrs.push(plain(Instruction::UregDagMove {
            pm: i >= 8,
            write: false,
            ureg: dst,
            i_reg: i & 7,
            m_reg: m & 7,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: false,
            lw: false,
        })),
        DagOp::Store { src, i, m, off } => instrs.push(plain(access(true, src, i, m, off))),
        DagOp::Modify { i, m: Some(m), .. } => instrs.push(plain(Instruction::DagModify {
            pm: i >= 8,
            i_reg: i & 7,
            dst: i & 7,
            m_reg: m & 7,
            width: selinstr::encode::MemWidth::Nw,
            cond: target::COND_TRUE,
            compute: None,
        })),
        DagOp::Modify { i, m: None, words } => instrs.push(plain(Instruction::Modify {
            i_reg: i,
            dst: i,
            value: words,
            width: selinstr::encode::MemWidth::Nw,
            bitrev: false,
        })),
        DagOp::Get { dst, i } => {
            instrs.push(plain(Instruction::URegMove { dest: dst, src: fixed(0x10, i) }));
        }
        DagOp::End { i } => {
            instrs.push(plain(Instruction::LoadImm { ureg: fixed(0x30, i), value: 0 }));
        }
    }
}
