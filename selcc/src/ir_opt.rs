// SPDX-License-Identifier: GPL-3.0
// ir_opt.rs --- IR optimization passes: constant folding, DCE, hardware loop detection
// Copyright (c) 2026 Jakob Kastelic

//! IR optimization passes: constant folding, dead code elimination, and
//! hardware loop detection for the SHARC+ DO/UNTIL LCE instruction.

use crate::det_hash::{HashMap, HashSet};

use crate::ir::{Cond, IrOp, Label, VReg};

// ---------------------------------------------------------------------------
// Constant folding
// ---------------------------------------------------------------------------

/// Fold arithmetic on known constants and propagate immediates.
///
/// - `LoadImm(a, X) + LoadImm(b, Y) + Add(c, a, b)` becomes `LoadImm(c, X+Y)`
/// - `LoadImm(a, X) + Mul(b, a, Y)` when Y is known becomes `LoadImm(b, X*Y)`
/// - `Add(dst, src, 0)` becomes `Copy(dst, src)`
/// - `Mul(dst, src, 1)` becomes `Copy(dst, src)`
/// - Single-use immediates are propagated into the consuming instruction.
/// Narrow a folded value to what a 32-bit register actually holds.
///
/// The `known` map carries register contents as `i64`, but every op folded
/// here writes a 32-bit register, so a result that does not fit has to be
/// wrapped and sign-extended the way the hardware does.  Without that,
/// `LoadImm(v, 0xFFFFFFFF)` recorded 4294967295 where the register holds -1,
/// and `~v` folded to -4294967296 instead of 0 -- so `!(~0xFFFFFFFF)` came
/// out false.  (`Shr` and `Lshr` already did this for the shift results.)
fn w32(v: i64) -> i64 {
    v as i32 as i64
}

pub fn constant_fold(ops: &[IrOp]) -> Vec<IrOp> {
    let mut next_vreg = fresh_vreg(ops);
    // Map vreg -> known immediate value.
    let mut known: HashMap<VReg, i64> = HashMap::default();
    // Map vreg -> a simple one-variable affine expression in 32-bit integer
    // arithmetic: coeff * var + offset. This is intentionally local to the
    // constant folder; it is only used to recognize expressions that collapse
    // back to constants.
    let mut affine: HashMap<VReg, AffineExpr> = HashMap::default();
    // Map vreg -> a mask it is already known to have been reduced to. A value
    // that has been ANDed with 0xFF only has bits from 0xFF, so a later AND
    // with 0xFF (or any wider mask) cannot change it. Narrowing conversions
    // stack these redundantly: the byte extract masks to 0xFF and the
    // assignment to a `char` masks to 0xFF again.
    let mut masked_with: HashMap<VReg, i64> = HashMap::default();

    // Count uses of each vreg so we can propagate single-use constants.
    let mut use_counts: HashMap<VReg, u32> = HashMap::default();
    for op in ops {
        for vreg in source_vregs(op) {
            *use_counts.entry(vreg).or_insert(0) += 1;
        }
    }

    // Count how many times each vreg is defined. A vreg that is written by
    // more than one op (e.g. a `LoadImm(dst, 0)` followed by a conditional
    // `CondMove(dst, ...)`) is not a reliable compile-time constant even
    // though one of its definitions is a LoadImm: folding its uses to that
    // immediate would discard the conditional update.
    let mut def_counts: HashMap<VReg, u32> = HashMap::default();
    for op in ops {
        for dst in dest_vregs(op) {
            *def_counts.entry(dst).or_insert(0) += 1;
        }
    }

    // Vregs holding the address of a whole global.  Every global gets its own
    // `.VAR` and so starts on a word boundary, and the sub-word interior
    // labels that `emit_asm` synthesises for data initializers never reach a
    // LoadGlobal, so these addresses are 4-aligned.  That makes the alignment
    // arithmetic of a constant-offset byte access foldable.
    let mut aligned4: HashSet<VReg> = HashSet::default();
    for op in ops {
        if let IrOp::LoadGlobal(dst, _) = op {
            if def_counts.get(dst).copied().unwrap_or(0) == 1 {
                aligned4.insert(*dst);
            }
        }
    }

    // First pass: collect known immediates, but only for single-definition vregs.
    for op in ops {
        if let IrOp::LoadImm(dst, val) = op {
            if def_counts.get(dst).copied().unwrap_or(0) == 1 {
                known.insert(*dst, w32(*val));
            }
        }
    }

    // Second pass: fold.
    let mut result = Vec::with_capacity(ops.len());
    // Track which vregs have been consumed (their LoadImm was inlined).
    let mut consumed: HashSet<VReg> = HashSet::default();
    let mut rewritten_immediates: HashMap<VReg, i64> = HashMap::default();

    for op in ops {
        match op {
            IrOp::Add(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                match (lv, rv) {
                    (Some(a), Some(b)) => {
                        let folded = w32(a.wrapping_add(b));
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        affine.remove(dst);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    (Some(0), None) => {
                        result.push(IrOp::Copy(*dst, *rhs));
                        set_affine_from_copy(*dst, *rhs, &known, &mut affine);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                    }
                    (None, Some(0)) => {
                        result.push(IrOp::Copy(*dst, *lhs));
                        set_affine_from_copy(*dst, *lhs, &known, &mut affine);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    _ => {
                        if let Some(folded) = fold_affine_add(*lhs, *rhs, &known, &affine) {
                            if matches!(folded, AffineValue::Const(_)) {
                                apply_affine_result(
                                    *dst,
                                    folded,
                                    &mut result,
                                    &mut known,
                                    &mut affine,
                                );
                            } else {
                                apply_affine_fact(*dst, folded, &mut known, &mut affine);
                                result.push(op.clone());
                            }
                        } else {
                            affine.remove(dst);
                            result.push(op.clone());
                        }
                    }
                }
            }

            IrOp::Sub(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                match (lv, rv) {
                    (Some(a), Some(b)) => {
                        let folded = w32(a.wrapping_sub(b));
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        affine.remove(dst);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    (None, Some(0)) => {
                        result.push(IrOp::Copy(*dst, *lhs));
                        set_affine_from_copy(*dst, *lhs, &known, &mut affine);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    _ => {
                        if let Some(folded) = fold_affine_sub(*lhs, *rhs, &known, &affine) {
                            if matches!(folded, AffineValue::Const(_)) {
                                apply_affine_result(
                                    *dst,
                                    folded,
                                    &mut result,
                                    &mut known,
                                    &mut affine,
                                );
                            } else {
                                apply_affine_fact(*dst, folded, &mut known, &mut affine);
                                result.push(op.clone());
                            }
                        } else {
                            affine.remove(dst);
                            result.push(op.clone());
                        }
                    }
                }
            }

            IrOp::Div(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                if let (Some(a), Some(b)) = (lv, rv) {
                    if b != 0 {
                        // Match `IrOp::Div`'s runtime semantics: truncated
                        // signed 32-bit division. Folding lets the compiler
                        // emit a literal load instead of a runtime call into
                        // `___div32` for constants the frontend already knows.
                        let folded = ((a as i32).wrapping_div(b as i32)) as i64;
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    } else {
                        result.push(op.clone());
                    }
                } else if let (None, Some(b)) = (lv, rv) {
                    if let Some(shift) = signed_power_of_two_shift(b) {
                        emit_signed_div_pow2(&mut result, &mut next_vreg, *dst, *lhs, shift);
                        known.remove(dst);
                        affine.remove(dst);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    } else {
                        result.push(op.clone());
                    }
                } else {
                    result.push(op.clone());
                }
            }

            IrOp::UDiv(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                if let (Some(a), Some(b)) = (lv, rv) {
                    if b != 0 {
                        // Unsigned 32-bit division: fold using u32 semantics
                        // so constants match the `___udiv32` runtime helper.
                        let folded = ((a as u32).wrapping_div(b as u32)) as i64;
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    } else {
                        result.push(op.clone());
                    }
                } else if let (None, Some(b)) = (lv, rv) {
                    if let Some(shift) = unsigned_power_of_two_shift(b) {
                        if use_counts.get(rhs).copied().unwrap_or(0) <= 1 {
                            rewritten_immediates.insert(*rhs, -(shift as i64));
                            result.push(IrOp::Lshr(*dst, *lhs, *rhs));
                        } else {
                            result.push(op.clone());
                        }
                    } else {
                        result.push(op.clone());
                    }
                } else {
                    result.push(op.clone());
                }
            }

            IrOp::Mod(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                if let (Some(a), Some(b)) = (lv, rv) {
                    if b != 0 {
                        let folded = ((a as i32).wrapping_rem(b as i32)) as i64;
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    } else {
                        result.push(op.clone());
                    }
                } else {
                    result.push(op.clone());
                }
            }

            IrOp::UMod(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                if let (Some(a), Some(b)) = (lv, rv) {
                    if b != 0 {
                        let folded = ((a as u32).wrapping_rem(b as u32)) as i64;
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    } else {
                        result.push(op.clone());
                    }
                } else if let (None, Some(b)) = (lv, rv) {
                    if unsigned_power_of_two_shift(b).is_some() {
                        if use_counts.get(rhs).copied().unwrap_or(0) <= 1 {
                            rewritten_immediates.insert(*rhs, b - 1);
                            result.push(IrOp::BitAnd(*dst, *lhs, *rhs));
                        } else {
                            result.push(op.clone());
                        }
                    } else {
                        result.push(op.clone());
                    }
                } else {
                    result.push(op.clone());
                }
            }

            IrOp::Mul(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                match (lv, rv) {
                    (Some(a), Some(b)) => {
                        let folded = w32(a.wrapping_mul(b));
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        affine.remove(dst);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    (Some(1), None) => {
                        result.push(IrOp::Copy(*dst, *rhs));
                        set_affine_from_copy(*dst, *rhs, &known, &mut affine);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                    }
                    (None, Some(1)) => {
                        result.push(IrOp::Copy(*dst, *lhs));
                        set_affine_from_copy(*dst, *lhs, &known, &mut affine);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    (Some(0), None) | (None, Some(0)) => {
                        result.push(IrOp::LoadImm(*dst, 0));
                        known.insert(*dst, 0);
                        affine.remove(dst);
                        // Both operand LoadImms may become dead; DCE handles that.
                    }
                    (None, Some(b)) => {
                        if let Some(folded) = fold_affine_mul(*lhs, *rhs, &known, &affine) {
                            apply_affine_fact(*dst, folded, &mut known, &mut affine);
                        } else {
                            affine.remove(dst);
                        }
                        if let Some(shift) = unsigned_power_of_two_shift(b) {
                            if use_counts.get(rhs).copied().unwrap_or(0) <= 1 {
                                rewritten_immediates.insert(*rhs, shift as i64);
                                result.push(IrOp::Shl(*dst, *lhs, *rhs));
                            } else {
                                result.push(op.clone());
                            }
                        } else {
                            result.push(op.clone());
                        }
                    }
                    (Some(a), None) => {
                        if let Some(folded) = fold_affine_mul(*lhs, *rhs, &known, &affine) {
                            apply_affine_fact(*dst, folded, &mut known, &mut affine);
                        } else {
                            affine.remove(dst);
                        }
                        if let Some(shift) = unsigned_power_of_two_shift(a) {
                            if use_counts.get(lhs).copied().unwrap_or(0) <= 1 {
                                rewritten_immediates.insert(*lhs, shift as i64);
                                result.push(IrOp::Shl(*dst, *rhs, *lhs));
                            } else {
                                result.push(op.clone());
                            }
                        } else {
                            result.push(op.clone());
                        }
                    }
                    _ => {
                        if let Some(folded) = fold_affine_mul(*lhs, *rhs, &known, &affine) {
                            if matches!(folded, AffineValue::Const(_)) {
                                apply_affine_result(
                                    *dst,
                                    folded,
                                    &mut result,
                                    &mut known,
                                    &mut affine,
                                );
                            } else {
                                apply_affine_fact(*dst, folded, &mut known, &mut affine);
                                result.push(op.clone());
                            }
                        } else {
                            affine.remove(dst);
                            result.push(op.clone());
                        }
                    }
                }
            }

            IrOp::Neg(dst, src) => {
                if let Some(v) = known.get(src).copied() {
                    let folded = w32(v.wrapping_neg());
                    result.push(IrOp::LoadImm(*dst, folded));
                    known.insert(*dst, folded);
                    mark_consumed(&use_counts, &mut consumed, *src);
                } else {
                    result.push(op.clone());
                }
            }

            IrOp::BitAnd(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                match (lv, rv) {
                    (Some(a), Some(b)) => {
                        let folded = w32(a & b);
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    (Some(0), None) | (None, Some(0)) => {
                        result.push(IrOp::LoadImm(*dst, 0));
                        known.insert(*dst, 0);
                    }
                    (Some(-1), None) | (Some(0xffff_ffff), None) => {
                        result.push(IrOp::Copy(*dst, *rhs));
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                    }
                    (None, Some(-1)) | (None, Some(0xffff_ffff)) => {
                        result.push(IrOp::Copy(*dst, *lhs));
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    // The low bits of a word-aligned base are known, so the
                    // intra-word position of a constant byte offset is a
                    // constant and the word address is just a smaller offset.
                    (None, Some(m)) | (Some(m), None)
                        if matches!(m as u32, 3 | 0xFFFF_FFFC)
                            && aligned_offset(
                                if lv.is_none() { *lhs } else { *rhs },
                                &known,
                                &affine,
                                &aligned4,
                            )
                            .is_some() =>
                    {
                        let other = if lv.is_none() { *lhs } else { *rhs };
                        let (base, off) =
                            aligned_offset(other, &known, &affine, &aligned4).unwrap();
                        if m as u32 == 3 {
                            let folded = (off & 3) as i64;
                            result.push(IrOp::LoadImm(*dst, folded));
                            known.insert(*dst, folded);
                        } else {
                            let imm = ctx_fresh(&mut next_vreg);
                            result.push(IrOp::LoadImm(imm, (off & !3) as i64));
                            result.push(IrOp::Add(*dst, base, imm));
                            affine.insert(
                                *dst,
                                AffineExpr { var: base, coeff: 1, offset: off & !3 },
                            );
                        }
                    }
                    _ => {
                        // `(x & m1) & m2` is just `x & m1` when m1 selects no
                        // bit that m2 drops.
                        let redundant = match (lv, rv) {
                            (None, Some(m2)) => masked_with
                                .get(lhs)
                                .is_some_and(|m1| m1 & m2 == *m1)
                                .then_some(*lhs),
                            (Some(m2), None) => masked_with
                                .get(rhs)
                                .is_some_and(|m1| m1 & m2 == *m1)
                                .then_some(*rhs),
                            _ => None,
                        };
                        if let Some(src) = redundant {
                            result.push(IrOp::Copy(*dst, src));
                            if let Some(m) = masked_with.get(&src).copied() {
                                masked_with.insert(*dst, m);
                            }
                        } else {
                            if let Some(m) = lv.or(rv) {
                                masked_with.insert(*dst, m);
                            }
                            result.push(op.clone());
                        }
                    }
                }
            }

            IrOp::BitOr(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                match (lv, rv) {
                    (Some(a), Some(b)) => {
                        let folded = w32(a | b);
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    (Some(0), None) => {
                        result.push(IrOp::Copy(*dst, *rhs));
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                    }
                    (None, Some(0)) => {
                        result.push(IrOp::Copy(*dst, *lhs));
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    _ => result.push(op.clone()),
                }
            }

            IrOp::BitXor(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                match (lv, rv) {
                    (Some(a), Some(b)) => {
                        let folded = w32(a ^ b);
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    (Some(0), None) => {
                        result.push(IrOp::Copy(*dst, *rhs));
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                    }
                    (None, Some(0)) => {
                        result.push(IrOp::Copy(*dst, *lhs));
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    }
                    _ => result.push(op.clone()),
                }
            }

            IrOp::Shl(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied().filter(|b| (0..=31).contains(b));
                if let (Some(a), Some(b)) = (lv, rv) {
                    let folded = w32(a.wrapping_shl(b as u32));
                    result.push(IrOp::LoadImm(*dst, folded));
                    known.insert(*dst, folded);
                    affine.remove(dst);
                    mark_consumed(&use_counts, &mut consumed, *lhs);
                    mark_consumed(&use_counts, &mut consumed, *rhs);
                } else {
                    if let Some(folded) = fold_affine_shl(*lhs, *rhs, &known, &affine) {
                        apply_affine_fact(*dst, folded, &mut known, &mut affine);
                    } else {
                        affine.remove(dst);
                    }
                    result.push(op.clone());
                }
            }

            IrOp::Shr(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied().filter(|b| (-31..=0).contains(b));
                if let (Some(a), Some(b)) = (lv, rv) {
                    // IrOp::Shr maps to SHARC+ ASHIFT, where a negative
                    // count is an arithmetic right shift.  Only the counts
                    // a C right shift produces are folded.
                    let folded = ((a as i32) >> -b) as i64;
                    result.push(IrOp::LoadImm(*dst, folded));
                    known.insert(*dst, folded);
                    mark_consumed(&use_counts, &mut consumed, *lhs);
                    mark_consumed(&use_counts, &mut consumed, *rhs);
                } else {
                    result.push(op.clone());
                }
            }

            IrOp::Lshr(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied().filter(|b| (-31..=0).contains(b));
                if let (Some(a), Some(b)) = (lv, rv) {
                    // IrOp::Lshr maps to SHARC+ LSHIFT, where a negative
                    // count is a logical right shift.  Only the counts a C
                    // right shift produces are folded.
                    let folded = w32(((a as u32) >> -b) as i64);
                    result.push(IrOp::LoadImm(*dst, folded));
                    known.insert(*dst, folded);
                    mark_consumed(&use_counts, &mut consumed, *lhs);
                    mark_consumed(&use_counts, &mut consumed, *rhs);
                } else {
                    result.push(op.clone());
                }
            }

            IrOp::BitNot(dst, src) => {
                if let Some(v) = known.get(src).copied() {
                    let folded = w32(!v);
                    result.push(IrOp::LoadImm(*dst, folded));
                    known.insert(*dst, folded);
                    mark_consumed(&use_counts, &mut consumed, *src);
                } else {
                    result.push(op.clone());
                }
            }

            // A divisor of ±2^k whose reciprocal is a normal float: the
            // product is the same value, rounded and flushed the same way
            // on the part (0x00FFFFFF / 2 and * 0.5 both give FLT_MIN),
            // for a multiply instead of the division's expansion.
            IrOp::FDiv(dst, lhs, rhs)
                if !crate::switches::off("fold_div_pow2")
                    && !known.contains_key(lhs)
                    && known.get(rhs).is_some_and(|&v| {
                        let e = (v as u32 >> 23) & 0xFF;
                        v as u32 & 0x7F_FFFF == 0 && (1..=253).contains(&e)
                    }) =>
            {
                let b = known[rhs] as u32;
                let recip = (b & 0x8000_0000) | (254 - ((b >> 23) & 0xFF)) << 23;
                let imm = ctx_fresh(&mut next_vreg);
                result.push(IrOp::LoadImm(imm, recip as i64));
                result.push(IrOp::FMul(*dst, *lhs, imm));
                affine.remove(dst);
                mark_consumed(&use_counts, &mut consumed, *rhs);
            }

            IrOp::FAdd(dst, lhs, rhs)
            | IrOp::FSub(dst, lhs, rhs)
            | IrOp::FMul(dst, lhs, rhs)
            | IrOp::FDiv(dst, lhs, rhs) => {
                let lv = known.get(lhs).copied();
                let rv = known.get(rhs).copied();
                if let (Some(a), Some(b)) = (lv, rv) {
                    if let Some(folded) = fold_float_binary(op, a as u32, b as u32) {
                        result.push(IrOp::LoadImm(*dst, folded as i64));
                        known.insert(*dst, folded as i64);
                        affine.remove(dst);
                        mark_consumed(&use_counts, &mut consumed, *lhs);
                        mark_consumed(&use_counts, &mut consumed, *rhs);
                    } else {
                        affine.remove(dst);
                        result.push(op.clone());
                    }
                } else {
                    affine.remove(dst);
                    result.push(op.clone());
                }
            }

            // FLOAT of a constant a float holds exactly: any rounding gives
            // the same value, so the part's truncation and the folding's
            // agree.  `r += 1` loaded 1 and converted it at run time.
            IrOp::IntToFloat(dst, src)
                if !crate::switches::off("fold_int_float")
                    && known.get(src).is_some_and(|&v| (v as i32 as i64).unsigned_abs() <= 1 << 24) =>
            {
                let v = known[src] as i32;
                let folded = (v as f32).to_bits() as i64;
                result.push(IrOp::LoadImm(*dst, folded));
                known.insert(*dst, folded);
                affine.remove(dst);
                mark_consumed(&use_counts, &mut consumed, *src);
            }

            IrOp::FNeg(dst, src) => {
                if let Some(v) = known.get(src).copied() {
                    let folded = float_neg_bits(v as u32);
                    result.push(IrOp::LoadImm(*dst, folded as i64));
                    known.insert(*dst, folded as i64);
                    affine.remove(dst);
                    mark_consumed(&use_counts, &mut consumed, *src);
                } else {
                    affine.remove(dst);
                    result.push(op.clone());
                }
            }

            IrOp::BitFieldExtract {
                dst,
                src,
                pos,
                len,
                signed,
            } => {
                affine.remove(dst);
                masked_with.remove(dst);
                aligned4.remove(dst);
                match known.get(src).copied() {
                    Some(v) if *len < 32 => {
                        let mask = (1i64 << *len) - 1;
                        let raw = ((v as u32) >> *pos) as i64 & mask;
                        let folded = if *signed && raw & (1 << (*len - 1)) != 0 {
                            raw - (1 << *len)
                        } else {
                            raw
                        };
                        result.push(IrOp::LoadImm(*dst, folded));
                        known.insert(*dst, folded);
                        mark_consumed(&use_counts, &mut consumed, *src);
                    }
                    _ => {
                        known.remove(dst);
                        result.push(op.clone());
                    }
                }
            }

            IrOp::BitFieldDeposit {
                dst,
                base,
                src,
                pos,
                len,
            } => {
                affine.remove(dst);
                known.remove(dst);
                masked_with.remove(dst);
                aligned4.remove(dst);
                // A constant field is better placed at compile time: the
                // folder can then collapse the whole read-modify-write,
                // which it cannot see through a deposit.
                match known.get(src).copied() {
                    Some(v) if *len < 32 => {
                        let mask = (1i64 << *len) - 1;
                        let placed = (((v & mask) as u32) << *pos) as i64;
                        let imm = ctx_fresh(&mut next_vreg);
                        result.push(IrOp::LoadImm(imm, placed));
                        result.push(IrOp::BitOr(*dst, *base, imm));
                        mark_consumed(&use_counts, &mut consumed, *src);
                    }
                    _ => result.push(op.clone()),
                }
            }

            IrOp::LoadImm(dst, val) => {
                // Only a single-definition vreg is a reliable constant; a vreg
                // also written by e.g. a CondMove must not be folded away.
                if def_counts.get(dst).copied().unwrap_or(0) == 1 {
                    known.insert(*dst, *val);
                } else {
                    known.remove(dst);
                }
                affine.remove(dst);
                result.push(op.clone());
            }

            IrOp::CondMove(dst, _, _) => {
                // Conditional write: invalidate any constant/affine knowledge
                // of the destination (its value is no longer the init).
                known.remove(dst);
                affine.remove(dst);
                result.push(op.clone());
            }

            IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..) | IrOp::Label(_) => {
                affine.clear();
                result.push(op.clone());
            }

            _ => {
                for dst in dest_vregs(op) {
                    affine.remove(&dst);
                }
                result.push(op.clone());
            }
        }
    }

    // Remove LoadImm ops that were consumed (inlined into the folded op)
    // and are no longer needed.
    result
        .into_iter()
        .map(|op| match op {
            IrOp::LoadImm(dst, _) if rewritten_immediates.contains_key(&dst) => {
                IrOp::LoadImm(dst, rewritten_immediates[&dst])
            }
            _ => op,
        })
        .filter(|op| {
            if let IrOp::LoadImm(dst, _) = op {
                !consumed.contains(dst)
            } else {
                true
            }
        })
        .collect()
}

pub fn strength_reduce_nonnegative_divisions(ops: &[IrOp]) -> Vec<IrOp> {
    let mut known: HashMap<VReg, i64> = HashMap::default();
    let mut use_counts: HashMap<VReg, u32> = HashMap::default();
    for op in ops {
        for vreg in source_vregs(op) {
            *use_counts.entry(vreg).or_insert(0) += 1;
        }
    }

    let mut result = Vec::with_capacity(ops.len());
    let mut rewritten_immediates: HashMap<VReg, i64> = HashMap::default();
    let mut last_cmp: Option<(VReg, VReg)> = None;
    let mut le_facts: HashSet<(VReg, VReg)> = HashSet::default();
    let mut frame_source: HashMap<VReg, i32> = HashMap::default();
    let mut slot_le_facts: HashSet<(i32, i32)> = HashSet::default();
    let mut nonnegative: HashSet<VReg> = HashSet::default();

    for op in ops {
        for dst in dest_vregs(op) {
            known.remove(&dst);
            nonnegative.remove(&dst);
            frame_source.remove(&dst);
        }

        match op {
            IrOp::LoadImm(dst, value) => {
                known.insert(*dst, *value);
                if *value >= 0 {
                    nonnegative.insert(*dst);
                }
                last_cmp = None;
                result.push(op.clone());
            }
            IrOp::Load(dst, 0, slot) => {
                frame_source.insert(*dst, *slot);
                last_cmp = None;
                result.push(op.clone());
            }
            IrOp::Cmp(lhs, rhs) => {
                last_cmp = Some((*lhs, *rhs));
                result.push(op.clone());
            }
            IrOp::BranchCond(Cond::Gt, _) => {
                if let Some((lhs, rhs)) = last_cmp.take() {
                    le_facts.insert((lhs, rhs));
                    if let (Some(lhs_slot), Some(rhs_slot)) =
                        (frame_source.get(&lhs), frame_source.get(&rhs))
                    {
                        slot_le_facts.insert((*lhs_slot, *rhs_slot));
                    }
                }
                result.push(op.clone());
            }
            IrOp::BranchCond(_, _) => {
                last_cmp = None;
                result.push(op.clone());
            }
            IrOp::Sub(dst, lhs, rhs) => {
                if le_facts.contains(&(*rhs, *lhs))
                    || frame_source
                        .get(rhs)
                        .zip(frame_source.get(lhs))
                        .is_some_and(|(rhs_slot, lhs_slot)| {
                            slot_le_facts.contains(&(*rhs_slot, *lhs_slot))
                        })
                {
                    nonnegative.insert(*dst);
                }
                last_cmp = None;
                result.push(op.clone());
            }
            IrOp::Div(dst, lhs, rhs)
                if nonnegative.contains(lhs)
                    && use_counts.get(rhs).copied().unwrap_or(0) <= 1
                    && known
                        .get(rhs)
                        .and_then(|v| signed_power_of_two_shift(*v))
                        .is_some() =>
            {
                let shift = signed_power_of_two_shift(known[rhs]).expect("checked above");
                rewritten_immediates.insert(*rhs, -(shift as i64));
                nonnegative.insert(*dst);
                last_cmp = None;
                result.push(IrOp::Lshr(*dst, *lhs, *rhs));
            }
            IrOp::Store(_, 0, slot) => {
                slot_le_facts.retain(|(lhs, rhs)| lhs != slot && rhs != slot);
                last_cmp = None;
                result.push(op.clone());
            }
            IrOp::Store(..)
            | IrOp::Store64(..)
            | IrOp::StoreSub(..)
            | IrOp::StoreGlobal(..)
            | IrOp::Call(..)
            | IrOp::CallIndirect(..)
            | IrOp::CallStruct { .. }
            | IrOp::CallIndirectStruct { .. }
            | IrOp::Branch(_) | IrOp::JumpTable(..)
            | IrOp::Label(_)
            | IrOp::HardwareLoop { .. }
            | IrOp::HardwareLoopReg { .. } => {
                le_facts.clear();
                slot_le_facts.clear();
                last_cmp = None;
                result.push(op.clone());
            }
            _ => {
                last_cmp = None;
                result.push(op.clone());
            }
        }
    }

    result
        .into_iter()
        .map(|op| match op {
            IrOp::LoadImm(dst, _) if rewritten_immediates.contains_key(&dst) => {
                IrOp::LoadImm(dst, rewritten_immediates[&dst])
            }
            _ => op,
        })
        .collect()
}

/// When `vreg` is a word-aligned global address plus a constant, return the
/// base and that offset.
fn aligned_offset(
    vreg: VReg,
    known: &HashMap<VReg, i64>,
    affine: &HashMap<VReg, AffineExpr>,
    aligned4: &HashSet<VReg>,
) -> Option<(VReg, u32)> {
    if known.contains_key(&vreg) {
        return None;
    }
    if aligned4.contains(&vreg) {
        return Some((vreg, 0));
    }
    let e = affine.get(&vreg)?;
    (e.coeff == 1 && aligned4.contains(&e.var)).then_some((e.var, e.offset))
}

fn ctx_fresh(next: &mut VReg) -> VReg {
    bump_fresh_vreg(next)
}

fn unsigned_power_of_two_shift(v: i64) -> Option<u32> {
    let v = u32::try_from(v).ok()?;
    if v.is_power_of_two() && v != 0 {
        Some(v.trailing_zeros())
    } else {
        None
    }
}

fn signed_power_of_two_shift(v: i64) -> Option<u32> {
    let v = i32::try_from(v).ok()?;
    if v > 0 && (v as u32).is_power_of_two() {
        Some((v as u32).trailing_zeros())
    } else {
        None
    }
}

fn bump_fresh_vreg(next: &mut VReg) -> VReg {
    let out = *next;
    *next = out.saturating_add(1);
    out
}

fn emit_signed_div_pow2(
    result: &mut Vec<IrOp>,
    next_vreg: &mut VReg,
    dst: VReg,
    lhs: VReg,
    shift: u32,
) {
    if shift == 0 {
        result.push(IrOp::Copy(dst, lhs));
        return;
    }

    let sign_shift = bump_fresh_vreg(next_vreg);
    let sign_or_mask = bump_fresh_vreg(next_vreg);
    let bias = if shift == 1 {
        sign_or_mask
    } else {
        let mask = bump_fresh_vreg(next_vreg);
        let bias = bump_fresh_vreg(next_vreg);
        result.push(IrOp::LoadImm(sign_shift, -31));
        result.push(IrOp::Shr(sign_or_mask, lhs, sign_shift));
        result.push(IrOp::LoadImm(mask, (1i64 << shift) - 1));
        result.push(IrOp::BitAnd(bias, sign_or_mask, mask));
        bias
    };

    if shift == 1 {
        result.push(IrOp::LoadImm(sign_shift, -31));
        result.push(IrOp::Lshr(sign_or_mask, lhs, sign_shift));
    }

    let adjusted = bump_fresh_vreg(next_vreg);
    let div_shift = bump_fresh_vreg(next_vreg);
    result.push(IrOp::Add(adjusted, lhs, bias));
    result.push(IrOp::LoadImm(div_shift, -(shift as i64)));
    result.push(IrOp::Shr(dst, adjusted, div_shift));
}

/// Unsigned "magic number" division parameters for divisor `d`
/// (1 < d < 2^32, d not a power of two). Returns `(M, add, shift)` so
/// that `n / d` equals `MULUH(M, n) >> shift` when `add` is false, or
/// the overflow-safe average form when `add` is true. Faithful port of
/// Hacker's Delight `magicu`; all arithmetic is 32-bit wrapping to
/// match the original unsigned-C semantics.
fn magicu(d: u32) -> (u32, bool, u32) {
    let mut a = false;
    let nc = u32::MAX.wrapping_sub((0u32.wrapping_sub(d)) % d);
    let mut p: u32 = 31;
    let mut q1: u32 = 0x8000_0000 / nc;
    let mut r1: u32 = 0x8000_0000u32.wrapping_sub(q1.wrapping_mul(nc));
    let mut q2: u32 = 0x7FFF_FFFF / d;
    let mut r2: u32 = 0x7FFF_FFFFu32.wrapping_sub(q2.wrapping_mul(d));
    loop {
        p += 1;
        if r1 >= nc.wrapping_sub(r1) {
            q1 = q1.wrapping_mul(2).wrapping_add(1);
            r1 = r1.wrapping_mul(2).wrapping_sub(nc);
        } else {
            q1 = q1.wrapping_mul(2);
            r1 = r1.wrapping_mul(2);
        }
        if r2.wrapping_add(1) >= d.wrapping_sub(r2) {
            if q2 >= 0x7FFF_FFFF {
                a = true;
            }
            q2 = q2.wrapping_mul(2).wrapping_add(1);
            r2 = r2.wrapping_mul(2).wrapping_add(1).wrapping_sub(d);
        } else {
            if q2 >= 0x8000_0000 {
                a = true;
            }
            q2 = q2.wrapping_mul(2);
            r2 = r2.wrapping_mul(2).wrapping_add(1);
        }
        let delta = d.wrapping_sub(1).wrapping_sub(r2);
        if !(p < 64 && (q1 < delta || (q1 == delta && r1 == 0))) {
            break;
        }
    }
    (q2.wrapping_add(1), a, p - 32)
}

/// Emit the IR sequence computing the unsigned quotient `n / d` into
/// `q` (d > 0). Power-of-two divisors lower to a shift; others use the
/// magic-number multiply-high sequence.
fn emit_quotient_into(out: &mut Vec<IrOp>, next: &mut VReg, q: VReg, n: VReg, d: u32) {
    if d == 1 {
        out.push(IrOp::Copy(q, n));
        return;
    }
    if d.is_power_of_two() {
        let k = d.trailing_zeros();
        let sh = bump_fresh_vreg(next);
        out.push(IrOp::LoadImm(sh, -(k as i64)));
        out.push(IrOp::Lshr(q, n, sh));
        return;
    }
    let (m, add, s) = magicu(d);
    let mv = bump_fresh_vreg(next);
    out.push(IrOp::LoadImm(mv, m as i64));
    let t = bump_fresh_vreg(next);
    out.push(IrOp::MulUH(t, n, mv)); // t = high 32 of (M * n)
    if !add {
        let sh = bump_fresh_vreg(next);
        out.push(IrOp::LoadImm(sh, -(s as i64)));
        out.push(IrOp::Lshr(q, t, sh)); // q = t >> s
    } else {
        // q = (t + ((n - t) >> 1)) >> (s - 1), computed overflow-safe.
        let diff = bump_fresh_vreg(next);
        out.push(IrOp::Sub(diff, n, t));
        let one = bump_fresh_vreg(next);
        out.push(IrOp::LoadImm(one, -1));
        let half = bump_fresh_vreg(next);
        out.push(IrOp::Lshr(half, diff, one));
        let sum = bump_fresh_vreg(next);
        out.push(IrOp::Add(sum, half, t));
        let sh = bump_fresh_vreg(next);
        out.push(IrOp::LoadImm(sh, -((s - 1) as i64)));
        out.push(IrOp::Lshr(q, sum, sh));
    }
}

fn emit_signed_const_quotient_into(out: &mut Vec<IrOp>, next: &mut VReg, q: VReg, n: VReg, d: i32) {
    let sign_shift = bump_fresh_vreg(next);
    let sign = bump_fresh_vreg(next);
    out.push(IrOp::LoadImm(sign_shift, -31));
    out.push(IrOp::Shr(sign, n, sign_shift));

    let xored = bump_fresh_vreg(next);
    let absn = bump_fresh_vreg(next);
    out.push(IrOp::BitXor(xored, n, sign));
    out.push(IrOp::Sub(absn, xored, sign));

    let qabs = bump_fresh_vreg(next);
    emit_quotient_into(out, next, qabs, absn, d.unsigned_abs());

    let qsign = if d < 0 {
        let minus_one = bump_fresh_vreg(next);
        let flipped = bump_fresh_vreg(next);
        out.push(IrOp::LoadImm(minus_one, -1));
        out.push(IrOp::BitXor(flipped, sign, minus_one));
        flipped
    } else {
        sign
    };
    let adjusted = bump_fresh_vreg(next);
    out.push(IrOp::BitXor(adjusted, qabs, qsign));
    out.push(IrOp::Sub(q, adjusted, qsign));
}

/// Replace unsigned division / modulo by a compile-time-constant
/// divisor with a magic-number multiply sequence, eliminating the slow
/// `__sel_udiv32_c` / `__sel_umod32_c` software-divide calls. Tracks
/// `LoadImm` values to recover constant divisors; the value map is
/// cleared at control-flow boundaries so a stale constant from another
/// path is never used.
/// A dividend value handle for quotient CSE. Loads from the same frame
/// slot (with no intervening store to that slot) carry the same value
/// even though each load lands in a fresh vreg, so they key on the slot;
/// other values key on their vreg.
#[derive(Hash, PartialEq, Eq, Clone, Copy)]
enum Dividend {
    Slot(i32),
    Vreg(VReg),
}

/// The constants known at a point: the vregs set once to one, which hold
/// it everywhere, under what this block has learnt.  A boundary forgets
/// only the block's: copying the set-once ones back at every label was
/// quadratic in a switch of thousands of cases.
struct Known<'a> {
    fixed: &'a HashMap<VReg, i64>,
    block: HashMap<VReg, i64>,
}

impl Known<'_> {
    fn get(&self, v: &VReg) -> Option<&i64> {
        self.block.get(v).or_else(|| self.fixed.get(v))
    }

    fn insert(&mut self, v: VReg, k: i64) {
        self.block.insert(v, k);
    }

    /// A vreg written by other than its constant: none set once is.
    fn remove(&mut self, v: &VReg) {
        self.block.remove(v);
    }
}

pub fn strength_reduce_constant_udivmod(ops: &[IrOp]) -> Vec<IrOp> {
    // A vreg set once, to a constant, holds it everywhere it is read: a
    // divisor hoisted out of a loop is still known inside it.
    let mut def_count: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for d in dest_vregs(op) {
            *def_count.entry(d).or_insert(0) += 1;
        }
    }
    let fixed: HashMap<VReg, i64> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::LoadImm(d, v) if def_count.get(d) == Some(&1) => Some((*d, *v)),
            _ => None,
        })
        .collect();
    let mut known = Known { fixed: &fixed, block: HashMap::default() };
    // vreg -> frame slot it was loaded from (base-0 Load).
    let mut frame_src: HashMap<VReg, i32> = HashMap::default();
    // (dividend, divisor) -> vreg holding `dividend / divisor`. Lets
    // repeated `n/d` and a paired `n%d` (computed as n - (n/d)*d) share
    // a single magic sequence.
    let mut quot: HashMap<(Dividend, u32), VReg> = HashMap::default();
    let mut next_vreg: VReg = ops
        .iter()
        .flat_map(|op| dest_vregs(op).into_iter().chain(source_vregs(op)))
        .max()
        .map_or(0, |v| v + 2);

    let is_cfg_boundary = |op: &IrOp| {
        matches!(
            op,
            IrOp::Label(_)
                | IrOp::Branch(_) | IrOp::JumpTable(..)
                | IrOp::BranchCond(..)
                | IrOp::Call(..)
                | IrOp::CallIndirect(..)
                | IrOp::CallStruct { .. }
                | IrOp::CallIndirectStruct { .. }
                | IrOp::HardwareLoop { .. }
                | IrOp::HardwareLoopReg { .. }
        )
    };

    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        // Determine the dividend handle for a UDiv/UMod before any
        // bookkeeping mutates frame_src for this op's destination.
        let dividend = |n: &VReg, frame_src: &HashMap<VReg, i32>| match frame_src.get(n) {
            Some(&slot) => Dividend::Slot(slot),
            None => Dividend::Vreg(*n),
        };

        match op {
            IrOp::LoadImm(dst, val) => {
                known.insert(*dst, *val);
                frame_src.remove(dst);
                quot.retain(|(dv, _), q| *dv != Dividend::Vreg(*dst) && *q != *dst);
                out.push(op.clone());
            }
            IrOp::Load(dst, 0, slot) => {
                known.remove(dst);
                quot.retain(|(dv, _), q| *dv != Dividend::Vreg(*dst) && *q != *dst);
                frame_src.insert(*dst, *slot);
                out.push(op.clone());
            }
            IrOp::Copy(dst, src) => {
                quot.retain(|(dv, _), q| *dv != Dividend::Vreg(*dst) && *q != *dst);
                if let Some(value) = known.get(src).copied() {
                    known.insert(*dst, value);
                } else {
                    known.remove(dst);
                }
                if let Some(slot) = frame_src.get(src).copied() {
                    frame_src.insert(*dst, slot);
                } else {
                    frame_src.remove(dst);
                }
                out.push(op.clone());
            }
            IrOp::Div(dst, n, c)
                if known
                    .get(c)
                    .map(|v| *v as i32)
                    .is_some_and(|d| d != 0 && d != -1) =>
            {
                let d = *known.get(c).unwrap() as i32;
                known.remove(dst);
                frame_src.remove(dst);
                quot.retain(|(dv, _), q| *dv != Dividend::Vreg(*dst) && *q != *dst);
                emit_signed_const_quotient_into(&mut out, &mut next_vreg, *dst, *n, d);
            }
            IrOp::Mod(dst, n, c)
                if known
                    .get(c)
                    .map(|v| *v as i32)
                    .is_some_and(|d| d != 0 && d != -1) =>
            {
                let d = *known.get(c).unwrap() as i32;
                known.remove(dst);
                frame_src.remove(dst);
                quot.retain(|(dv, _), q| *dv != Dividend::Vreg(*dst) && *q != *dst);
                if d == 1 {
                    out.push(IrOp::LoadImm(*dst, 0));
                } else {
                    let q = bump_fresh_vreg(&mut next_vreg);
                    emit_signed_const_quotient_into(&mut out, &mut next_vreg, q, *n, d);
                    let dv = bump_fresh_vreg(&mut next_vreg);
                    out.push(IrOp::LoadImm(dv, d as i64));
                    let qd = bump_fresh_vreg(&mut next_vreg);
                    out.push(IrOp::Mul(qd, q, dv));
                    out.push(IrOp::Sub(*dst, *n, qd));
                }
            }
            IrOp::UDiv(dst, n, c) if known.get(c).map(|v| *v as u32).is_some_and(|d| d != 0) => {
                let d = *known.get(c).unwrap() as u32;
                let key = (dividend(n, &frame_src), d);
                // Drop stale state for the redefined dst BEFORE recording
                // the new quotient, so the retain cannot delete it.
                known.remove(dst);
                frame_src.remove(dst);
                quot.retain(|(dv, _), q| *dv != Dividend::Vreg(*dst) && *q != *dst);
                if let Some(&pq) = quot.get(&key) {
                    out.push(IrOp::Copy(*dst, pq));
                } else {
                    emit_quotient_into(&mut out, &mut next_vreg, *dst, *n, d);
                    quot.insert(key, *dst);
                }
            }
            IrOp::UMod(dst, n, c) if known.get(c).map(|v| *v as u32).is_some_and(|d| d != 0) => {
                let d = *known.get(c).unwrap() as u32;
                let key = (dividend(n, &frame_src), d);
                // Drop stale state for the redefined dst BEFORE recording
                // a new quotient, so the retain cannot delete it.
                known.remove(dst);
                frame_src.remove(dst);
                quot.retain(|(dv, _), q| *dv != Dividend::Vreg(*dst) && *q != *dst);
                if d == 1 {
                    out.push(IrOp::LoadImm(*dst, 0));
                } else if d.is_power_of_two() {
                    let mask = bump_fresh_vreg(&mut next_vreg);
                    out.push(IrOp::LoadImm(mask, (d - 1) as i64));
                    out.push(IrOp::BitAnd(*dst, *n, mask));
                } else {
                    let q = if let Some(&pq) = quot.get(&key) {
                        pq
                    } else {
                        let qv = bump_fresh_vreg(&mut next_vreg);
                        emit_quotient_into(&mut out, &mut next_vreg, qv, *n, d);
                        quot.insert(key, qv);
                        qv
                    };
                    // r = n - q*d  (q*d fits in 32 bits since q*d <= n).
                    let dv = bump_fresh_vreg(&mut next_vreg);
                    out.push(IrOp::LoadImm(dv, d as i64));
                    let qd = bump_fresh_vreg(&mut next_vreg);
                    out.push(IrOp::Mul(qd, q, dv));
                    out.push(IrOp::Sub(*dst, *n, qd));
                }
            }
            IrOp::Store(_, 0, slot) | IrOp::Store64(_, 0, slot) => {
                // The slot's value changed: drop slot-keyed quotients and
                // the frame-source tags for vregs loaded from this slot
                // (their values are still valid, but they must no longer
                // be treated as representing the *current* slot value).
                quot.retain(|(dv, _), _| *dv != Dividend::Slot(*slot));
                frame_src.retain(|_, s| *s != *slot);
                out.push(op.clone());
            }
            _ => {
                if is_cfg_boundary(op) {
                    known.block.clear();
                    quot.clear();
                    frame_src.clear();
                } else {
                    // Conservatively treat any indirect / global store as
                    // possibly aliasing the frame: drop all slot-keyed
                    // quotients and frame tags. Vreg-keyed entries stay
                    // valid (those vregs already hold fixed values).
                    if matches!(
                        op,
                        IrOp::Store(..)
                            | IrOp::Store64(..)
                            | IrOp::StoreSub(..)
                            | IrOp::StoreGlobal(..)
                            | IrOp::WriteGlobal64(..)
                    ) {
                        quot.retain(|(dv, _), _| matches!(dv, Dividend::Vreg(_)));
                        frame_src.clear();
                    }
                    for d in dest_vregs(op) {
                        known.remove(&d);
                        frame_src.remove(&d);
                        quot.retain(|(dv, _), q| *dv != Dividend::Vreg(d) && *q != d);
                    }
                }
                out.push(op.clone());
            }
        }
    }
    out
}

/// `-x` of the float bits `x` as the float ALU's NEG gives it, which
/// a fold must match: a denormal reads as a zero of its sign and gives
/// the other zero, a NaN gives all ones (the board, 2026-12-07,
/// xtest/insn_fuzz.py: -0x00000001 is 0x80000000, -0x7FC00000 is
/// 0xFFFFFFFF).
pub fn float_neg_bits(x: u32) -> u32 {
    let exp = x >> 23 & 0xFF;
    if exp == 0 {
        !x & 0x8000_0000
    } else if exp == 0xFF && x & 0x7F_FFFF != 0 {
        0xFFFF_FFFF
    } else {
        x ^ 0x8000_0000
    }
}

/// A float add, subtract, multiply or divide worked out as the part does
/// it, or None where the host's IEEE 754 arithmetic might not give the same
/// bits.  With RND32 set and TRUNC clear (startup.s) the ALU and the
/// multiplier round to nearest even at 23 fraction bits, as the host does,
/// and selcc's division expansion settles its last bit to the correctly
/// rounded quotient; they agree wherever the operands and the result are
/// in the normal range.  Outside it they part: the part flushes a
/// denormal operand to zero and a result that rounds below FLT_MIN to
/// zero, and makes every NaN all ones.  So only operands that are zero or
/// normal are folded, to a result strictly between FLT_MIN and FLT_MAX in
/// magnitude (one that rounds to FLT_MIN itself may have rounded on the
/// host's denormal grid; an infinity and a NaN are left to the part), or
/// to an exact zero: a sum or difference of such operands (x - x is +0,
/// -0 + -0 is -0), or a product or quotient with a zero operand (the sign
/// the operands' signs make), as the board gives them
/// (cctest_float_fold_edges).  A product that underflows to zero is not.
pub fn fold_float_binary(op: &IrOp, lhs_bits: u32, rhs_bits: u32) -> Option<u32> {
    let lhs = f32::from_bits(lhs_bits);
    let rhs = f32::from_bits(rhs_bits);
    let plain = |x: f32| x == 0.0 || x.is_normal();
    if !plain(lhs) || !plain(rhs) {
        return None;
    }
    let result = match op {
        IrOp::FAdd(..) => lhs + rhs,
        IrOp::FSub(..) => lhs - rhs,
        IrOp::FMul(..) => lhs * rhs,
        IrOp::FDiv(..) if rhs != 0.0 => lhs / rhs,
        _ => return None,
    };
    let exact_zero = result == 0.0 && (matches!(op, IrOp::FAdd(..) | IrOp::FSub(..)) || lhs == 0.0 || rhs == 0.0);
    (exact_zero || result.abs() > f32::MIN_POSITIVE && result.abs() < f32::MAX).then_some(result.to_bits())
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
struct AffineExpr {
    var: VReg,
    coeff: u32,
    offset: u32,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
enum AffineValue {
    Const(u32),
    Expr(AffineExpr),
}

fn operand_affine_value(
    vreg: VReg,
    known: &HashMap<VReg, i64>,
    affine: &HashMap<VReg, AffineExpr>,
) -> AffineValue {
    if let Some(value) = known.get(&vreg).copied() {
        AffineValue::Const(value as u32)
    } else if let Some(expr) = affine.get(&vreg).copied() {
        AffineValue::Expr(expr)
    } else {
        AffineValue::Expr(AffineExpr {
            var: vreg,
            coeff: 1,
            offset: 0,
        })
    }
}

fn affine_value_from_parts(var: VReg, coeff: u32, offset: u32) -> AffineValue {
    if coeff == 0 {
        AffineValue::Const(offset)
    } else {
        AffineValue::Expr(AffineExpr { var, coeff, offset })
    }
}

fn add_affine_values(lhs: AffineValue, rhs: AffineValue) -> Option<AffineValue> {
    match (lhs, rhs) {
        (AffineValue::Const(a), AffineValue::Const(b)) => {
            Some(AffineValue::Const(a.wrapping_add(b)))
        }
        (AffineValue::Expr(expr), AffineValue::Const(c))
        | (AffineValue::Const(c), AffineValue::Expr(expr)) => Some(AffineValue::Expr(AffineExpr {
            offset: expr.offset.wrapping_add(c),
            ..expr
        })),
        (AffineValue::Expr(a), AffineValue::Expr(b)) if a.var == b.var => {
            Some(affine_value_from_parts(
                a.var,
                a.coeff.wrapping_add(b.coeff),
                a.offset.wrapping_add(b.offset),
            ))
        }
        _ => None,
    }
}

fn sub_affine_values(lhs: AffineValue, rhs: AffineValue) -> Option<AffineValue> {
    match (lhs, rhs) {
        (AffineValue::Const(a), AffineValue::Const(b)) => {
            Some(AffineValue::Const(a.wrapping_sub(b)))
        }
        (AffineValue::Expr(expr), AffineValue::Const(c)) => Some(AffineValue::Expr(AffineExpr {
            offset: expr.offset.wrapping_sub(c),
            ..expr
        })),
        (AffineValue::Const(c), AffineValue::Expr(expr)) => Some(affine_value_from_parts(
            expr.var,
            0u32.wrapping_sub(expr.coeff),
            c.wrapping_sub(expr.offset),
        )),
        (AffineValue::Expr(a), AffineValue::Expr(b)) if a.var == b.var => {
            Some(affine_value_from_parts(
                a.var,
                a.coeff.wrapping_sub(b.coeff),
                a.offset.wrapping_sub(b.offset),
            ))
        }
        _ => None,
    }
}

fn mul_affine_values(lhs: AffineValue, rhs: AffineValue) -> Option<AffineValue> {
    match (lhs, rhs) {
        (AffineValue::Const(a), AffineValue::Const(b)) => {
            Some(AffineValue::Const(a.wrapping_mul(b)))
        }
        (AffineValue::Expr(expr), AffineValue::Const(c))
        | (AffineValue::Const(c), AffineValue::Expr(expr)) => Some(affine_value_from_parts(
            expr.var,
            expr.coeff.wrapping_mul(c),
            expr.offset.wrapping_mul(c),
        )),
        _ => None,
    }
}

fn fold_affine_add(
    lhs: VReg,
    rhs: VReg,
    known: &HashMap<VReg, i64>,
    affine: &HashMap<VReg, AffineExpr>,
) -> Option<AffineValue> {
    add_affine_values(
        operand_affine_value(lhs, known, affine),
        operand_affine_value(rhs, known, affine),
    )
}

fn fold_affine_sub(
    lhs: VReg,
    rhs: VReg,
    known: &HashMap<VReg, i64>,
    affine: &HashMap<VReg, AffineExpr>,
) -> Option<AffineValue> {
    sub_affine_values(
        operand_affine_value(lhs, known, affine),
        operand_affine_value(rhs, known, affine),
    )
}

fn fold_affine_mul(
    lhs: VReg,
    rhs: VReg,
    known: &HashMap<VReg, i64>,
    affine: &HashMap<VReg, AffineExpr>,
) -> Option<AffineValue> {
    mul_affine_values(
        operand_affine_value(lhs, known, affine),
        operand_affine_value(rhs, known, affine),
    )
}

fn fold_affine_shl(
    lhs: VReg,
    rhs: VReg,
    known: &HashMap<VReg, i64>,
    affine: &HashMap<VReg, AffineExpr>,
) -> Option<AffineValue> {
    let shift = u32::try_from(*known.get(&rhs)?).ok()?;
    if shift >= 32 {
        return None;
    }
    mul_affine_values(
        operand_affine_value(lhs, known, affine),
        AffineValue::Const(1u32 << shift),
    )
}

fn apply_affine_fact(
    dst: VReg,
    folded: AffineValue,
    known: &mut HashMap<VReg, i64>,
    affine: &mut HashMap<VReg, AffineExpr>,
) {
    match folded {
        AffineValue::Const(value) => {
            known.insert(dst, value as i64);
            affine.remove(&dst);
        }
        AffineValue::Expr(expr) => {
            known.remove(&dst);
            affine.insert(dst, expr);
        }
    }
}

fn apply_affine_result(
    dst: VReg,
    folded: AffineValue,
    result: &mut Vec<IrOp>,
    known: &mut HashMap<VReg, i64>,
    affine: &mut HashMap<VReg, AffineExpr>,
) {
    match folded {
        AffineValue::Const(value) => {
            result.push(IrOp::LoadImm(dst, value as i64));
            known.insert(dst, value as i64);
            affine.remove(&dst);
        }
        AffineValue::Expr(expr) => {
            apply_affine_fact(dst, AffineValue::Expr(expr), known, affine);
        }
    }
}

fn set_affine_from_copy(
    dst: VReg,
    src: VReg,
    known: &HashMap<VReg, i64>,
    affine: &mut HashMap<VReg, AffineExpr>,
) {
    if known.contains_key(&src) {
        affine.remove(&dst);
    } else if let Some(expr) = affine.get(&src).copied() {
        affine.insert(dst, expr);
    } else {
        affine.insert(
            dst,
            AffineExpr {
                var: src,
                coeff: 1,
                offset: 0,
            },
        );
    }
}

/// Mark a vreg as consumed if it has only one use (its LoadImm can be removed).
fn mark_consumed(use_counts: &HashMap<VReg, u32>, consumed: &mut HashSet<VReg>, vreg: VReg) {
    if use_counts.get(&vreg).copied().unwrap_or(0) <= 1 {
        consumed.insert(vreg);
    }
}

// ---------------------------------------------------------------------------
// Dead code elimination
// ---------------------------------------------------------------------------

/// Remove IR ops whose destination vreg is never read by any subsequent op.
/// Labels, branches, calls, stores, compares, and returns are never removed.
/// A run of adds of constants, each step read only by the next, as a word
/// copy leaves when its first words are dead, becomes one add of their
/// sum to where it started.  The target has no add of an immediate, so a
/// sum costs a constant load: a run of two steps gains nothing and takes
/// a register, and only runs of three or more are folded.
/// SELCC_NO=add_chains: each step is its own add.
pub fn fold_constant_add_chains(ops: &[IrOp]) -> Vec<IrOp> {
    const MIN_RUN: usize = 3;
    if crate::switches::off("add_chains") {
        return ops.to_vec();
    }
    let defs = crate::loops::def_counts(ops);
    let once = |v: VReg| defs.get(&v) == Some(&1);
    let mut uses: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for v in source_vregs(op) {
            *uses.entry(v).or_default() += 1;
        }
    }
    let consts: HashMap<VReg, i64> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::LoadImm(d, k) if once(*d) => Some((*d, *k)),
            _ => None,
        })
        .collect();
    // Each single-definition sum of a single-definition base and a
    // constant: where its run starts, the total added, and its length.
    let mut runs: HashMap<VReg, (VReg, i64, usize)> = HashMap::default();
    for op in ops {
        let IrOp::Add(d, a, b) = op else { continue };
        let (base, k) = match (consts.get(b), consts.get(a)) {
            (Some(&k), _) => (*a, k),
            (None, Some(&k)) => (*b, k),
            (None, None) => continue,
        };
        if !once(*d) || !once(base) {
            continue;
        }
        let run = match runs.get(&base) {
            Some(&(root, c, n)) if uses.get(&base) == Some(&1) => (root, i64::from(c.wrapping_add(k) as i32), n + 1),
            _ => (base, k, 1),
        };
        runs.insert(*d, run);
    }
    let mut next = ops.iter().flat_map(|op| dest_vregs(op).into_iter().chain(source_vregs(op))).max().unwrap_or(0) + 1;
    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        match op {
            IrOp::Add(d, _, _) if runs.get(d).is_some_and(|r| r.2 >= MIN_RUN) => {
                let (root, total, _) = runs[d];
                out.push(IrOp::LoadImm(next, total));
                out.push(IrOp::Add(*d, root, next));
                next += 1;
            }
            _ => out.push(op.clone()),
        }
    }
    out
}

pub fn dead_code_eliminate(ops: &[IrOp]) -> Vec<IrOp> {
    let Some(mut current) = dead_code_eliminate_once(ops) else {
        return ops.to_vec();
    };
    while let Some(next) = dead_code_eliminate_once(&current) {
        current = next;
    }
    current
}

/// `ops` without the KeepAlives of loads that something else keeps:
/// a load's KeepAlive (lowering's anchor for a volatile read, see
/// `reads_volatile_scalar`) only has to hold the load while dead code
/// elimination may still delete it.  Run after the last IR pass, it lets
/// instruction selection count a used load's uses as they are.
pub fn drop_needless_keepalives(ops: &[IrOp]) -> Vec<IrOp> {
    let loads: HashSet<VReg> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::Load(d, ..)
            | IrOp::LoadSub(d, ..)
            | IrOp::Load64(d, ..)
            | IrOp::ReadGlobal(d, _)
            | IrOp::ReadGlobal64(d, _)
            | IrOp::Dag(crate::ir::DagOp::Load { dst: d, .. }) => Some(*d),
            _ => None,
        })
        .collect();
    let anchor = |op: &IrOp| matches!(op, IrOp::KeepAlive(v) if loads.contains(v));
    if !ops.iter().any(anchor) {
        return ops.to_vec();
    }
    // What survives with no anchor at all is read by live code, whatever
    // else goes.
    let bare: Vec<IrOp> = ops.iter().filter(|op| !anchor(op)).cloned().collect();
    let cmoves = !crate::switches::off("dead_cmoves");
    let mut read: HashSet<VReg> = HashSet::default();
    for op in dead_code_eliminate(&bare) {
        match op {
            IrOp::CondMove(_, s, _) if cmoves => {
                read.insert(s);
            }
            _ => read.extend(source_vregs(&op)),
        }
    }
    ops.iter().filter(|op| !matches!(op, IrOp::KeepAlive(v) if anchor(op) && read.contains(v))).cloned().collect()
}

/// `ops` without the operations whose results nothing reads, or None
/// when every one is read.
fn dead_code_eliminate_once(ops: &[IrOp]) -> Option<Vec<IrOp>> {
    // Collect the set of all vregs that appear as source operands; a
    // conditional move's read of the register it may write keeps nothing.
    let mut used: HashSet<VReg> = HashSet::default();
    let cmoves = !crate::switches::off("dead_cmoves");
    for op in ops {
        match op {
            IrOp::CondMove(_, s, _) if cmoves => {
                used.insert(*s);
            }
            _ => used.extend(source_vregs(op)),
        }
    }

    let keep: Vec<bool> = ops
        .iter()
        .map(|op| {
            let dests = dest_vregs(op);
            // Keep destination-producing ops if any written vreg is used.
            // Multi-word ops write adjacent vregs, so checking only the
            // low half can delete the high-half producer.
            dests.is_empty() || dests.iter().any(|dst| used.contains(dst)) || has_side_effects(op)
        })
        .collect();
    let kept = keep.iter().filter(|&&k| k).count();
    if kept == ops.len() {
        return None;
    }
    let mut out = Vec::with_capacity(kept);
    out.extend(ops.iter().zip(&keep).filter(|(_, &k)| k).map(|(op, _)| op.clone()));
    Some(out)
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
struct FrameMemLoc {
    slot: i32,
    byte_offset: i32,
}

impl FrameMemLoc {
    fn frame_byte_offset(self) -> i32 {
        -self.slot * 4 + self.byte_offset
    }

    fn with_byte_offset(self, offset_bytes: i32) -> Self {
        let total = self.byte_offset + offset_bytes;
        let word_delta = total.div_euclid(4);
        Self {
            slot: self.slot - word_delta,
            byte_offset: total.rem_euclid(4),
        }
    }

    fn with_ir_word_offset(self, offset_words: i32) -> Self {
        self.with_byte_offset(offset_words * 4)
    }

    /// The slots a word access here touches: one off a word boundary
    /// takes bytes of the next slot up in memory, the one numbered below.
    fn word_slots(self) -> std::ops::RangeInclusive<i32> {
        if self.byte_offset == 0 {
            self.slot..=self.slot
        } else {
            self.slot - 1..=self.slot
        }
    }
}

#[derive(Default)]
struct FrameFacts {
    constants: HashMap<VReg, i64>,
    addrs: HashMap<VReg, FrameMemLoc>,
    /// The slot of the `FrameAddr` a tracked address was derived from.
    /// `FrameMemLoc` folds a byte offset into the slot number, so the
    /// address of `&arr[4]` reports the *element's* slot, four words
    /// shallower than the object's own.  Escape marking needs the
    /// object: a pointer into the middle of an array may be walked back
    /// down it.
    origins: HashMap<VReg, i32>,
    /// The vregs written since the last block boundary.
    written: Vec<VReg>,
}

impl FrameFacts {
    fn clear(&mut self) {
        self.constants.clear();
        self.addrs.clear();
        self.origins.clear();
        self.written.clear();
    }

    /// Forget what a block boundary ends: everything but what `keep`
    /// says still holds.  `keep` is the same at every boundary of a
    /// pass, so only what this block wrote needs asking: a switch of
    /// thousands of cases asked about every constant at every label.
    fn clear_except(&mut self, keep: &dyn Fn(VReg) -> bool) {
        for v in std::mem::take(&mut self.written) {
            if !keep(v) {
                self.kill_dest(v);
            }
        }
    }

    fn kill_dest(&mut self, dst: VReg) {
        self.constants.remove(&dst);
        self.addrs.remove(&dst);
        self.origins.remove(&dst);
    }

    /// The frame location an access `offset` bytes past `base` reaches,
    /// while it stays in the object `base` points into: between that
    /// object's `FrameAddr` slot, element 0's, and slot 0.  Past it the
    /// access is out of bounds, in code that never runs; named as a slot
    /// it would size the frame to reach it.
    fn reach(&self, base: VReg, offset: i32) -> Option<FrameMemLoc> {
        let loc = self.addrs.get(&base)?.with_byte_offset(offset);
        let origin = *self.origins.get(&base)?;
        (0..=origin).contains(&loc.slot).then_some(loc)
    }

    fn update_after(&mut self, op: &IrOp) {
        for dst in dest_vregs(op) {
            self.kill_dest(dst);
            self.written.push(dst);
        }

        match op {
            IrOp::LoadImm(dst, value) => {
                self.constants.insert(*dst, *value);
            }
            IrOp::FrameAddr(dst, slot) => {
                self.addrs.insert(
                    *dst,
                    FrameMemLoc {
                        slot: *slot,
                        byte_offset: 0,
                    },
                );
                self.origins.insert(*dst, *slot);
            }
            // A restrict pointer to a frame object is that object's address.
            IrOp::Copy(dst, src) | IrOp::Restrict(dst, src) => {
                if let Some(value) = self.constants.get(src).copied() {
                    self.constants.insert(*dst, value);
                }
                if let Some(loc) = self.addrs.get(src).copied() {
                    self.addrs.insert(*dst, loc);
                }
                if let Some(origin) = self.origins.get(src).copied() {
                    self.origins.insert(*dst, origin);
                }
            }
            IrOp::Add(dst, lhs, rhs) => {
                let lhs_loc = self.addrs.get(lhs).copied();
                let rhs_loc = self.addrs.get(rhs).copied();
                let lhs_const = self.constants.get(lhs).copied();
                let rhs_const = self.constants.get(rhs).copied();

                match (lhs_loc, rhs_loc, lhs_const, rhs_const) {
                    (Some(loc), None, _, Some(offset)) | (None, Some(loc), Some(offset), _) => {
                        self.addrs.insert(*dst, loc.with_byte_offset(offset as i32));
                        if let Some(origin) = self
                            .origins
                            .get(lhs)
                            .or_else(|| self.origins.get(rhs))
                            .copied()
                        {
                            self.origins.insert(*dst, origin);
                        }
                    }
                    (None, None, Some(a), Some(b)) => {
                        self.constants.insert(*dst, a + b);
                    }
                    _ => {}
                }
            }
            _ => {}
        }
    }
}

fn frame_load_loc(op: &IrOp, facts: &FrameFacts) -> Option<FrameMemLoc> {
    match op {
        IrOp::Load(_, 0, slot) => Some(FrameMemLoc {
            slot: *slot,
            byte_offset: 0,
        }),
        IrOp::Load(_, base, offset) => facts.reach(*base, *offset),
        _ => None,
    }
}

fn frame_store_loc(op: &IrOp, facts: &FrameFacts) -> Option<FrameMemLoc> {
    match op {
        IrOp::Store(_, 0, slot) => Some(FrameMemLoc {
            slot: *slot,
            byte_offset: 0,
        }),
        IrOp::Store(_, base, offset) => facts.reach(*base, *offset),
        _ => None,
    }
}

fn frame_addr_use_is_internal(op: &IrOp, vreg: VReg, facts: &FrameFacts) -> bool {
    match op {
        IrOp::Load(_, base, _)
        | IrOp::Store(_, base, _)
        | IrOp::Load64(_, base, _)
        | IrOp::Store64(_, base, _) => *base == vreg,
        IrOp::Copy(_, src) | IrOp::Restrict(_, src) => *src == vreg,
        IrOp::Add(_, lhs, rhs) if *lhs == vreg => facts.constants.contains_key(rhs),
        IrOp::Add(_, lhs, rhs) if *rhs == vreg => facts.constants.contains_key(lhs),
        _ => false,
    }
}

fn escaped_frame_addr_slots(ops: &[IrOp]) -> HashSet<i32> {
    let mut facts = FrameFacts::default();
    let mut escaped = HashSet::default();

    for op in ops {
        for src in source_vregs(op) {
            if let Some(loc) = facts.addrs.get(&src) {
                if !frame_addr_use_is_internal(op, src, &facts) {
                    // From the object's own slot, not the element's.
                    // `int arr[5]; int *p = &arr[4]; p = p - 3;` escapes
                    // an address whose folded slot is arr[4]'s, and
                    // marking only from there left the stores that
                    // initialise arr[0..3] looking dead: the walk back
                    // down the array is exactly what reads them.
                    let slot = facts
                        .origins
                        .get(&src)
                        .copied()
                        .unwrap_or(loc.slot)
                        .max(loc.slot);
                    mark_escaped_frame_slot_range(&mut escaped, slot);
                }
            }
        }

        // Unlike the forwarding/canonicalization passes, escape detection must
        // NOT drop its address facts at CFG boundaries. A `FrameAddr` result is
        // a single-def vreg that keeps aliasing its slot until it is
        // redefined; an escaping use can be in a different basic block than the
        // `FrameAddr` (an address computed above a loop-top label whose
        // indexing `Add` escapes it below that label, say). Clearing facts at
        // the label would lose the
        // escape and let a later `forward_stack_loads`/DCE delete stores to a
        // slot that is in fact aliased. `update_after` already kills the fact
        // when the vreg is reassigned, so keeping facts across boundaries is
        // sound and strictly more conservative (it can only mark more escapes).
        facts.update_after(op);
    }

    escaped
}

thread_local! {
    /// The frame objects of the function the passes run on, each its first
    /// and last slot (`LowerResult::frame_objects`), while a
    /// `FrameObjects` guard holds them.
    static FRAME_OBJECTS: std::cell::RefCell<Option<Vec<(u32, u32)>>> = const { std::cell::RefCell::new(None) };
}

/// Holds a function's frame objects for the frame passes until dropped.
pub struct FrameObjects(());

impl FrameObjects {
    pub fn set(objects: &[(u32, u32)]) -> FrameObjects {
        FRAME_OBJECTS.with_borrow_mut(|o| *o = Some(objects.to_vec()));
        FrameObjects(())
    }
}

impl Drop for FrameObjects {
    fn drop(&mut self) {
        FRAME_OBJECTS.with_borrow_mut(|o| *o = None);
    }
}

/// An escaped address reaches its object: the frame object holding
/// `slot`, or, where the objects are not known or none holds it, every
/// slot from it down to 0.  Marking down to 0 always made an array indexed
/// by a variable escape every object below it (cctest_perf_adec_mix7's
/// `re` and `im` the struct its kernel reads its pointers from).
/// SELCC_NO=frame_objects: down to 0.
fn mark_escaped_frame_slot_range(escaped: &mut HashSet<i32>, slot: i32) {
    if slot >= 0 && !crate::switches::off("frame_objects") {
        let object = FRAME_OBJECTS.with_borrow(|o| {
            o.as_ref().and_then(|objs| objs.iter().find(|&&(a, b)| (a.min(b) as i32..=a.max(b) as i32).contains(&slot)).copied())
        });
        if let Some((a, b)) = object {
            escaped.extend(a.min(b) as i32..=a.max(b) as i32);
            return;
        }
    }
    if slot >= 0 {
        escaped.extend(0..=slot);
    } else {
        escaped.insert(slot);
    }
}

fn used_frame_load_locs(ops: &[IrOp]) -> HashSet<FrameMemLoc> {
    let mut facts = FrameFacts::default();
    let global_facts = frame_facts_without_cfg_clears(ops);
    let mut used = HashSet::default();

    for op in ops {
        match op {
            IrOp::Load(..) => {
                if let Some(loc) =
                    frame_load_loc(op, &facts).or_else(|| frame_load_loc(op, &global_facts))
                {
                    used.insert(loc);
                    used.extend(loc.word_slots().map(|slot| FrameMemLoc { slot, byte_offset: 0 }));
                }
            }
            IrOp::Load64(_, 0, slot) => {
                used.insert(FrameMemLoc {
                    slot: *slot,
                    byte_offset: 0,
                });
                used.insert(FrameMemLoc {
                    slot: *slot + 1,
                    byte_offset: 0,
                });
            }
            IrOp::Load64(_, base, offset) => {
                if let Some(loc) = facts
                    .addrs
                    .get(base)
                    .copied()
                    .or_else(|| global_facts.addrs.get(base).copied())
                {
                    used.insert(loc.with_ir_word_offset(*offset));
                    used.insert(loc.with_ir_word_offset(*offset + 1));
                }
            }
            _ => {}
        }

        if matches!(
            op,
            IrOp::Label(_)
                | IrOp::Branch(_) | IrOp::JumpTable(..)
                | IrOp::BranchCond(..)
                | IrOp::HardwareLoop { .. }
                | IrOp::HardwareLoopReg { .. }
        ) {
            facts.clear();
        } else {
            facts.update_after(op);
        }
    }

    used
}

fn frame_facts_without_cfg_clears(ops: &[IrOp]) -> FrameFacts {
    let mut facts = FrameFacts::default();
    for op in ops {
        facts.update_after(op);
    }
    facts
}

fn frame_addr_calc_vregs(ops: &[IrOp]) -> (HashSet<VReg>, HashSet<VReg>) {
    let mut facts = FrameFacts::default();
    let mut addr_defs = HashSet::default();
    let mut offset_consts = HashSet::default();

    for op in ops {
        match op {
            IrOp::FrameAddr(dst, _) => {
                addr_defs.insert(*dst);
            }
            IrOp::Copy(dst, src) if facts.addrs.contains_key(src) => {
                addr_defs.insert(*dst);
            }
            IrOp::Add(dst, lhs, rhs) => {
                if facts.addrs.contains_key(lhs) && facts.constants.contains_key(rhs) {
                    addr_defs.insert(*dst);
                    offset_consts.insert(*rhs);
                } else if facts.addrs.contains_key(rhs) && facts.constants.contains_key(lhs) {
                    addr_defs.insert(*dst);
                    offset_consts.insert(*lhs);
                }
            }
            _ => {}
        }

        if matches!(
            op,
            IrOp::Label(_)
                | IrOp::Branch(_) | IrOp::JumpTable(..)
                | IrOp::BranchCond(..)
                | IrOp::HardwareLoop { .. }
                | IrOp::HardwareLoopReg { .. }
        ) {
            facts.clear();
        } else {
            facts.update_after(op);
        }
    }

    (addr_defs, offset_consts)
}

fn remove_dead_frame_addr_calcs(current: Vec<IrOp>) -> Vec<IrOp> {
    // An address calculation goes when nothing reads its result, and its
    // operands' uses go with it, which can leave them unread in turn: one
    // pass with a count of uses, not a pass a link of the chain (a 129000
    // op function took minutes).  What counts as an address calculation
    // only shrinks as they go, so it is found once.
    let (addr_defs, offset_consts) = frame_addr_calc_vregs(&current);
    let removable = |op: &IrOp| match op {
        IrOp::FrameAddr(dst, _) => Some(*dst),
        IrOp::Copy(dst, _) | IrOp::Add(dst, _, _) if addr_defs.contains(dst) => Some(*dst),
        IrOp::LoadImm(dst, _) if offset_consts.contains(dst) => Some(*dst),
        _ => None,
    };
    let mut uses: HashMap<VReg, usize> = HashMap::default();
    let mut defs: HashMap<VReg, Vec<usize>> = HashMap::default();
    for (i, op) in current.iter().enumerate() {
        for v in source_vregs(op) {
            *uses.entry(v).or_default() += 1;
        }
        if let Some(d) = removable(op) {
            defs.entry(d).or_default().push(i);
        }
    }
    let mut dead = vec![false; current.len()];
    let mut work: Vec<usize> = defs
        .iter()
        .filter(|(d, _)| !uses.contains_key(d))
        .flat_map(|(_, is)| is.iter().copied())
        .collect();
    while let Some(i) = work.pop() {
        if std::mem::replace(&mut dead[i], true) {
            continue;
        }
        for v in source_vregs(&current[i]) {
            let n = uses.get_mut(&v).expect("a source is counted");
            *n -= 1;
            if *n == 0 {
                work.extend(defs.get(&v).into_iter().flatten().copied());
            }
        }
    }
    current.into_iter().zip(dead).filter_map(|(op, d)| (!d).then_some(op)).collect()
}

/// Rewrite indirect accesses through a known frame address back to direct
/// frame-relative loads/stores, without forwarding or deleting memory ops.
pub fn canonicalize_frame_indirect_accesses(ops: &[IrOp]) -> Vec<IrOp> {
    let mut facts = FrameFacts::default();
    let mut out = Vec::with_capacity(ops.len());
    // A vreg written once holds the same address or constant wherever it
    // is read, so what is known of it outlives the block.  An inlined
    // callee reads its pointer argument inside its loops, blocks away from
    // the `FrameAddr` the caller took.
    // SELCC_NO=frame_blocks: known only in the block that took it.
    let defs = crate::loops::def_counts(ops);
    let across = !crate::switches::off("frame_blocks");
    let once = |v: VReg| across && defs.get(&v) == Some(&1);

    for op in ops {
        match op {
            IrOp::Load(dst, _, _) => {
                if let Some(loc) = frame_load_loc(op, &facts).filter(|loc| loc.byte_offset == 0) {
                    out.push(IrOp::Load(*dst, 0, loc.slot));
                } else {
                    out.push(op.clone());
                }
                facts.update_after(op);
            }
            IrOp::Store(val, _, _) => {
                if let Some(loc) = frame_store_loc(op, &facts).filter(|loc| loc.byte_offset == 0) {
                    out.push(IrOp::Store(*val, 0, loc.slot));
                } else {
                    out.push(op.clone());
                }
                facts.update_after(op);
            }
            IrOp::Label(_)
            | IrOp::Branch(_) | IrOp::JumpTable(..)
            | IrOp::BranchCond(..)
            | IrOp::HardwareLoop { .. }
            | IrOp::HardwareLoopReg { .. }
            | IrOp::Call(..)
            | IrOp::CallIndirect(..)
            | IrOp::CallStruct { .. }
            | IrOp::CallIndirectStruct { .. }
            | IrOp::Ret(_)
            | IrOp::RetStruct { .. }
            | IrOp::StackRestore(_)
            | IrOp::StackAlloc(..) => {
                out.push(op.clone());
                facts.clear_except(&once);
                for d in dest_vregs(op) {
                    facts.kill_dest(d);
                }
            }
            _ => {
                out.push(op.clone());
                facts.update_after(op);
            }
        }
    }

    remove_dead_frame_addr_calcs(out)
}

/// Each value set once to an address in a stack argument's area: the
/// stack argument the area starts at and the address's byte offset past
/// it, through copies and constant adds.  An area is named by its first
/// stack argument, its address taken again at each use.
pub fn stack_arg_addresses(ops: &[IrOp]) -> HashMap<VReg, (u32, i64)> {
    let mut defs: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for d in dest_vregs(op) {
            *defs.entry(d).or_insert(0) += 1;
        }
    }
    let once = |v: &VReg| defs.get(v) == Some(&1);
    let imm: HashMap<VReg, i64> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::LoadImm(d, x) if once(d) => Some((*d, *x)),
            _ => None,
        })
        .collect();
    let mut addr: HashMap<VReg, (u32, i64)> = HashMap::default();
    loop {
        let before = addr.len();
        for op in ops {
            let (d, from) = match op {
                IrOp::StackArgAddr(d, k) if once(d) => {
                    addr.entry(*d).or_insert((*k, 0));
                    continue;
                }
                IrOp::Copy(d, s) => (*d, addr.get(s).copied()),
                IrOp::Add(d, a, b) => match (addr.get(a), addr.get(b), imm.get(a), imm.get(b)) {
                    (Some(&(k, o)), None, _, Some(&c)) | (None, Some(&(k, o)), Some(&c), _) => (*d, Some((k, o + c))),
                    _ => continue,
                },
                _ => continue,
            };
            if let Some(f) = from.filter(|_| once(&d)) {
                addr.entry(d).or_insert(f);
            }
        }
        if addr.len() == before {
            break;
        }
    }
    addr
}

/// Read a by-value parameter the caller pushed as the stack arguments its
/// words are, where nothing writes it and its address goes nowhere: each
/// `Load` at a constant word offset from its `StackArgAddr` becomes the
/// `LoadStackArg` of that word.  The area is then never written while the
/// function runs, so the loads may move as the pure `LoadStackArg` does;
/// inlined, they read the call's arguments, with no copy of them made.
/// Any other use of the address or one worked out of it -- a store, a
/// narrower or wider access, a call, a pointer set more than once --
/// leaves every access of that area as it is.
/// SELCC_NO=args_in_place (with the frame copies it brings back).
pub fn read_args_in_place(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("args_in_place") || !ops.iter().any(|op| matches!(op, IrOp::StackArgAddr(..))) {
        return ops.to_vec();
    }
    let mut defs: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for d in dest_vregs(op) {
            *defs.entry(d).or_insert(0) += 1;
        }
    }
    let once = |v: &VReg| defs.get(v) == Some(&1);
    let addr = stack_arg_addresses(ops);
    // The areas some use of whose address is not a word load, and those
    // whose address is set more than once somewhere.
    let mut kept: HashSet<u32> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::StackArgAddr(d, k) if !once(d) => Some(*k),
            _ => None,
        })
        .collect();
    for op in ops {
        let inner = |v: VReg| match op {
            IrOp::Load(_, b, o) if *b == v => addr[&v].1 + *o as i64 >= 0 && (addr[&v].1 + *o as i64) % 4 == 0,
            IrOp::Copy(d, _) | IrOp::Add(d, ..) => addr.contains_key(d),
            _ => false,
        };
        for v in source_vregs(op) {
            if addr.contains_key(&v) && !inner(v) {
                kept.insert(addr[&v].0);
            }
        }
    }
    ops.iter()
        .map(|op| match op {
            IrOp::Load(d, b, o) => match addr.get(b) {
                Some(&(k, off)) if !kept.contains(&k) => IrOp::LoadStackArg(*d, k + ((off + *o as i64) / 4) as u32),
                _ => op.clone(),
            },
            _ => op.clone(),
        })
        .collect()
}

/// Forward frame-relative loads from the latest store in the same basic block.
///
/// The lowerer materializes C locals in frame slots. In straight-line code this
/// often creates `Store(v, slot); Load(dst, slot)` pairs for scalar temporaries.
/// Replacing the load with `Copy(dst, v)` lets later passes avoid round trips
/// through DM. Struct-field locals use `FrameAddr` plus indirect memory ops, so
/// this also tracks non-escaped frame addresses with constant offsets. After
/// forwarding, stores to frame locations that are no longer read are removed.
pub fn forward_stack_loads(ops: &[IrOp]) -> Vec<IrOp> {
    let escaped_slots = escaped_frame_addr_slots(ops);
    let mut facts = FrameFacts::default();
    let mut slot_values: HashMap<FrameMemLoc, VReg> = HashMap::default();
    let mut forwarded = Vec::with_capacity(ops.len());

    for op in ops {
        match op {
            IrOp::Load(dst, _, _) => {
                let loc = frame_load_loc(op, &facts);
                if let Some(src) = loc
                    .filter(|loc| !escaped_slots.contains(&loc.slot))
                    .and_then(|loc| slot_values.get(&loc).copied())
                {
                    forwarded.push(IrOp::Copy(*dst, src));
                } else if let Some(loc) = loc.filter(|loc| loc.byte_offset == 0) {
                    forwarded.push(IrOp::Load(*dst, 0, loc.slot));
                    // Cache the loaded value so a later read of the same slot
                    // (with no intervening store) forwards to this vreg
                    // instead of re-loading from memory. The Load's dst is a
                    // fresh single-def vreg, so it stably holds the slot value
                    // until the next Store updates the cache or a CFG boundary
                    // clears it. Only safe for non-escaped slots (no aliasing
                    // indirect write can reach them).
                    if !escaped_slots.contains(&loc.slot) {
                        slot_values.insert(loc, *dst);
                    }
                } else {
                    forwarded.push(op.clone());
                }
                facts.update_after(op);
            }
            IrOp::Store(val, _, _) => {
                if let Some(loc) =
                    frame_store_loc(op, &facts).filter(|loc| !escaped_slots.contains(&loc.slot))
                {
                    slot_values.retain(|k, _| !loc.word_slots().contains(&k.slot));
                    slot_values.insert(loc, *val);
                } else {
                    slot_values.clear();
                }
                if let Some(loc) = frame_store_loc(op, &facts).filter(|loc| loc.byte_offset == 0) {
                    forwarded.push(IrOp::Store(*val, 0, loc.slot));
                } else {
                    forwarded.push(op.clone());
                }
                facts.update_after(op);
            }
            IrOp::Load64(_, 0, slot) | IrOp::Store64(_, 0, slot) => {
                slot_values.remove(&FrameMemLoc {
                    slot: *slot,
                    byte_offset: 0,
                });
                slot_values.remove(&FrameMemLoc {
                    slot: *slot + 1,
                    byte_offset: 0,
                });
                forwarded.push(op.clone());
                facts.update_after(op);
            }
            IrOp::Label(_)
            | IrOp::Branch(_) | IrOp::JumpTable(..)
            | IrOp::BranchCond(..)
            | IrOp::HardwareLoop { .. }
            | IrOp::HardwareLoopReg { .. }
            | IrOp::Call(..)
            | IrOp::CallIndirect(..)
            | IrOp::CallStruct { .. }
            | IrOp::CallIndirectStruct { .. }
            | IrOp::Ret(_)
            | IrOp::RetStruct { .. }
            | IrOp::StackRestore(_)
            | IrOp::StackAlloc(..)
            | IrOp::Store64(_, _, _)
            | IrOp::StoreSub(..)
            | IrOp::StoreGlobal(..)
            | IrOp::WriteGlobal64(..) => {
                slot_values.clear();
                forwarded.push(op.clone());
                facts.clear();
            }
            _ => {
                forwarded.push(op.clone());
                facts.update_after(op);
            }
        }
    }

    let used_locs = used_frame_load_locs(&forwarded);
    let mut facts = FrameFacts::default();

    let filtered: Vec<IrOp> = forwarded
        .into_iter()
        .filter(|op| match op {
            IrOp::Store(..) => {
                let loc = frame_store_loc(op, &facts);
                let keep = loc.is_none_or(|loc| {
                    loc.byte_offset != 0 || escaped_slots.contains(&loc.slot) || used_locs.contains(&loc)
                });
                facts.update_after(op);
                keep
            }
            IrOp::Store64(_, 0, slot) => {
                let lo = FrameMemLoc {
                    slot: *slot,
                    byte_offset: 0,
                };
                let hi = FrameMemLoc {
                    slot: *slot + 1,
                    byte_offset: 0,
                };
                facts.update_after(op);
                escaped_slots.contains(slot)
                    || escaped_slots.contains(&(*slot + 1))
                    || used_locs.contains(&lo)
                    || used_locs.contains(&hi)
            }
            _ => {
                if matches!(
                    op,
                    IrOp::Label(_)
                        | IrOp::Branch(_) | IrOp::JumpTable(..)
                        | IrOp::BranchCond(..)
                        | IrOp::HardwareLoop { .. }
                        | IrOp::HardwareLoopReg { .. }
                ) {
                    facts.clear();
                } else {
                    facts.update_after(op);
                }
                true
            }
        })
        .collect();

    remove_dead_frame_addr_calcs(filtered)
}

/// True while a comparison's flags are still needed.
///
/// `IrOp::Copy` selects to `PASS Rx`, an ALU operation that writes ASTAT,
/// while a `Load` or a `LoadGlobal` leaves the flags alone.  Rewriting one of
/// those into a `Copy` between a comparison and the branch or conditional
/// move that reads it would answer the wrong question, so a CSE holds off
/// until the flags have been consumed or overwritten.
fn flags_live_after(op: &IrOp, live: bool) -> bool {
    match op {
        IrOp::Cmp(_, _) | IrOp::UCmp(_, _) | IrOp::FCmp(_, _) | IrOp::DCmp(_, _) => true,
        IrOp::Cmp64(_, _) | IrOp::UCmp64(_, _) => true,
        // The consumer takes the flags with it; anything that writes ASTAT
        // ends their life too, and every ALU result does that.
        IrOp::BranchCond(_, _) | IrOp::CondMove(_, _, _) => false,
        _ if live => !op_writes_flags(op),
        _ => false,
    }
}

/// True for the operations that select to an ALU compute and so overwrite
/// ASTAT.  A memory access, an immediate load or a label does not.
///
/// A hardware loop's `LCNTR = n, DO end UNTIL LCE` leaves them alone too:
/// a loop the pipeliner rotated reads at its top the flags of a compare
/// its prologue made just before the DO, and with the DO counted as a
/// write drop_unread_compares removed that compare, and what only it read
/// (a yarpgen case's `b *= x` on a _Bool global took the flags of the
/// test of x).  SELCC_NO=do_flags gives the old, wrong code.
pub(crate) fn op_writes_flags(op: &IrOp) -> bool {
    if matches!(op, IrOp::HardwareLoop { .. } | IrOp::HardwareLoopReg { .. }) {
        return crate::switches::off("do_flags");
    }
    !matches!(
        op,
        IrOp::Load(_, _, _)
            | IrOp::Load64(_, _, _)
            | IrOp::Store(_, _, _)
            | IrOp::Store64(_, _, _)
            | IrOp::LoadSub(..)
            | IrOp::LoadBcast(..)
            | IrOp::StoreSub(..)
            | IrOp::LoadImm(_, _)
            | IrOp::LoadImm64(_, _)
            | IrOp::LoadGlobal(_, _)
            | IrOp::LoadString(_, _)
            | IrOp::LoadWideString(_, _)
            | IrOp::FrameAddr(_, _)
            | IrOp::LoadStackArg(_, _)
            | IrOp::StackArgAddr(_, _)
            | IrOp::Label(_)
            | IrOp::Nop
            | IrOp::KeepAlive(_)
            | IrOp::Dag(_)
            | IrOp::Simd(_)
            | IrOp::Mode1(..)
            | IrOp::SetTwin(..)
            | IrOp::GetTwin(..)
    )
}

/// Within a basic block, compute a pure expression once.
///
/// Reading a byte out of a global recomputes the whole
/// `address = symbol + offset` chain for every byte, so a four-byte gather
/// takes the address of the same global four times over.  Numbering the pure
/// computations collapses those into one.
///
/// The record dies on anything not on the pure allow-list, and on a live
/// comparison for the operations that would otherwise gain an ALU flag write
/// they did not have, so no alias or control-flow reasoning is needed.
///
/// Only the address arithmetic is numbered, never the loads behind it.
/// Removing a redundant load is worth a further 0.3% but `IrOp::Load` carries
/// no volatile flag, so the second read of
/// `volatile int a[4]; x = a[i]; y = a[i];` disappeared.  That wants the
/// qualifier represented in the IR first.
pub fn cse_pure_computations(ops: &[IrOp]) -> Vec<IrOp> {
    let mut out = Vec::with_capacity(ops.len());
    let mut seen = PureTable::default();
    let mut flags_live = false;

    for op in ops {
        let was_live = flags_live;
        flags_live = flags_live_after(op, flags_live);
        // A pure result lives in a register, so nothing that touches memory
        // can disturb it: only leaving the block, or redefining a register
        // the key names, ends its validity.  (`is_block_boundary` counts a
        // call as a boundary, which keeps this honest across the call's own
        // effect on the numbering.)
        if is_block_boundary(op) {
            seen.clear();
            out.push(op.clone());
            continue;
        }
        match (pure_key(op), dest_vregs(op).as_slice()) {
            // Only single-destination ops are numbered: a multi-word result
            // cannot be reproduced by one `Copy`.
            (Some(key), [dst]) => {
                let dst = *dst;
                // Replacing an ALU result with a `Copy` keeps the same effect
                // on the flags, but replacing a `LoadGlobal` -- which leaves
                // them alone -- does not, so that one waits for the flags to
                // be spent.
                let may_replace = op_writes_flags(op) || !was_live;
                match seen.get(&key).copied().filter(|_| may_replace) {
                    Some(src) if src != dst => out.push(IrOp::Copy(dst, src)),
                    _ => out.push(op.clone()),
                }
                seen.forget(dst);
                seen.insert(key, dst);
            }
            _ => {
                for d in dest_vregs(op) {
                    seen.forget(d);
                }
                out.push(op.clone());
            }
        }
    }

    out
}

/// `cse_pure_computations`' table of the pure results in registers, with
/// the keys each register holds the value of and the keys that read it,
/// so that a register written drops what it ends without a pass over the
/// whole table (csmith's long initializer blocks made that quadratic).
#[derive(Default)]
struct PureTable {
    map: HashMap<PureKey, VReg>,
    held_in: HashMap<VReg, Vec<PureKey>>,
    read_by: HashMap<VReg, Vec<PureKey>>,
}

impl PureTable {
    fn get(&self, key: &PureKey) -> Option<&VReg> {
        self.map.get(key)
    }

    fn clear(&mut self) {
        self.map.clear();
        self.held_in.clear();
        self.read_by.clear();
    }

    /// The key's value is in `v`, unless a value of it is known already.
    fn insert(&mut self, key: PureKey, v: VReg) {
        if self.map.contains_key(&key) {
            return;
        }
        if let PureKey::Bin(_, a, b) = key {
            self.read_by.entry(a).or_default().push(key.clone());
            if b != a {
                self.read_by.entry(b).or_default().push(key.clone());
            }
        }
        self.held_in.entry(v).or_default().push(key.clone());
        self.map.insert(key, v);
    }

    /// `d` is written: every key held in it or reading it goes.
    fn forget(&mut self, d: VReg) {
        for key in self.held_in.remove(&d).unwrap_or_default() {
            if self.map.get(&key) == Some(&d) {
                self.map.remove(&key);
            }
        }
        for key in self.read_by.remove(&d).unwrap_or_default() {
            self.map.remove(&key);
        }
    }
}

/// The identity of a pure computation: what it does and what it reads.
#[derive(Debug, Clone, PartialEq, Eq, Hash)]
enum PureKey {
    /// An ALU result decided entirely by its two register operands.
    Bin(u8, VReg, VReg),
    /// The address of a global.  A byte read of `g[i]` recomputes it for
    /// every byte, and until these collapse the address arithmetic behind
    /// them keeps landing on different registers and never pairs up.
    GlobalAddr(String),
    /// The address of a string literal, by table index.
    StringAddr(usize),
    /// The address of a wide string literal, by table index.
    WideStringAddr(usize),
    /// The address of a frame slot.
    FrameAddr(i32),
    /// The address of a stack argument.
    StackArgAddr(u32),
}

fn pure_key(op: &IrOp) -> Option<PureKey> {
    // `LoadImm` is left to `cse_constant_loads`, which already numbers both
    // the 32- and the 64-bit forms.
    let key = match op {
        IrOp::Add(_, a, b) => PureKey::Bin(0, *a, *b),
        IrOp::Sub(_, a, b) => PureKey::Bin(1, *a, *b),
        IrOp::Mul(_, a, b) => PureKey::Bin(2, *a, *b),
        IrOp::MulUH(_, a, b) => PureKey::Bin(3, *a, *b),
        IrOp::BitAnd(_, a, b) => PureKey::Bin(4, *a, *b),
        IrOp::BitOr(_, a, b) => PureKey::Bin(5, *a, *b),
        IrOp::BitXor(_, a, b) => PureKey::Bin(6, *a, *b),
        IrOp::Shl(_, a, b) => PureKey::Bin(7, *a, *b),
        IrOp::Shr(_, a, b) => PureKey::Bin(8, *a, *b),
        IrOp::Lshr(_, a, b) => PureKey::Bin(9, *a, *b),
        IrOp::Neg(_, a) => PureKey::Bin(10, *a, *a),
        IrOp::BitNot(_, a) => PureKey::Bin(11, *a, *a),
        IrOp::LoadGlobal(_, name) => PureKey::GlobalAddr(name.clone()),
        IrOp::LoadString(_, idx) => PureKey::StringAddr(*idx),
        IrOp::LoadWideString(_, idx) => PureKey::WideStringAddr(*idx),
        IrOp::FrameAddr(_, slot) => PureKey::FrameAddr(*slot),
        IrOp::StackArgAddr(_, k) => PureKey::StackArgAddr(*k),
        _ => return None,
    };
    Some(key)
}

/// Propagate simple 32-bit copies within a basic block.
pub fn propagate_copies(ops: &[IrOp]) -> Vec<IrOp> {
    let mut aliases: HashMap<VReg, VReg> = HashMap::default();
    let mut out = Vec::with_capacity(ops.len());
    let mut at_block_start = false;

    fn resolve(aliases: &HashMap<VReg, VReg>, mut v: VReg) -> VReg {
        let mut seen = HashSet::default();
        while let Some(next) = aliases.get(&v).copied() {
            if !seen.insert(v) {
                break;
            }
            v = next;
        }
        v
    }

    fn resolve_pointer_base(
        aliases: &mut HashMap<VReg, VReg>,
        out: &mut Vec<IrOp>,
        base: VReg,
    ) -> VReg {
        if base == 0 {
            return 0;
        }
        let resolved = resolve(aliases, base);
        if resolved == 0 {
            if aliases.contains_key(&base) {
                out.push(IrOp::Copy(base, 0));
                aliases.remove(&base);
            }
            base
        } else {
            resolved
        }
    }

    /// An alias still naming `dst` as its source has not been given the value
    /// yet, and `dst` is about to take a new one, so the copy has to happen
    /// here or the value is gone and the alias reads a register nothing wrote.
    fn kill(aliases: &mut HashMap<VReg, VReg>, out: &mut Vec<IrOp>, dst: VReg) {
        aliases.remove(&dst);

        let mut stranded: Vec<VReg> = aliases
            .iter()
            .filter(|(_, src)| **src == dst)
            .map(|(d, _)| *d)
            .collect();
        stranded.sort_unstable();

        for d in stranded {
            out.push(IrOp::Copy(d, dst));
            aliases.remove(&d);
        }
    }

    fn flush_aliases(aliases: &mut HashMap<VReg, VReg>, out: &mut Vec<IrOp>) {
        let mut pending: Vec<_> = aliases.iter().map(|(dst, src)| (*dst, *src)).collect();
        pending.sort_unstable();
        for (dst, src) in pending {
            if dst != src {
                out.push(IrOp::Copy(dst, src));
            }
        }
        aliases.clear();
    }

    for op in ops {
        match op {
            IrOp::Copy(dst, src) => {
                let src = resolve(&aliases, *src);
                kill(&mut aliases, &mut out, *dst);
                if at_block_start {
                    out.push(IrOp::Copy(*dst, src));
                } else if *dst != src {
                    aliases.insert(*dst, src);
                }
                at_block_start = false;
            }
            IrOp::LoadImm(dst, val) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::LoadImm(*dst, *val));
                at_block_start = false;
            }
            IrOp::Add(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::Add(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::Sub(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::Sub(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::Mul(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::Mul(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::BitFieldExtract {
                dst,
                src,
                pos,
                len,
                signed,
            } => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::BitFieldExtract {
                    dst: *dst,
                    src: resolve(&aliases, *src),
                    pos: *pos,
                    len: *len,
                    signed: *signed,
                });
                at_block_start = false;
            }
            IrOp::BitFieldDeposit {
                dst,
                base,
                src,
                pos,
                len,
            } => {
                // The deposit reads `base`, so resolve it before the
                // kill takes the destination's alias away.
                let base = resolve(&aliases, *base);
                let src = resolve(&aliases, *src);
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::BitFieldDeposit {
                    dst: *dst,
                    base,
                    src,
                    pos: *pos,
                    len: *len,
                });
                at_block_start = false;
            }
            IrOp::BitAnd(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::BitAnd(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::BitOr(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::BitOr(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::BitXor(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::BitXor(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::Shl(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::Shl(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::Shr(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::Shr(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::Lshr(dst, a, b) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::Lshr(
                    *dst,
                    resolve(&aliases, *a),
                    resolve(&aliases, *b),
                ));
                at_block_start = false;
            }
            IrOp::Neg(dst, src) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::Neg(*dst, resolve(&aliases, *src)));
                at_block_start = false;
            }
            IrOp::BitNot(dst, src) => {
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::BitNot(*dst, resolve(&aliases, *src)));
                at_block_start = false;
            }
            IrOp::Cmp(a, b) => {
                let a = resolve(&aliases, *a);
                let b = resolve(&aliases, *b);
                // A compare sets the ASTAT flags consumed by a following
                // CondMove. Flush any pending copies *before* it so no
                // flag-clobbering copy can land between the compare and the
                // conditional move.
                flush_aliases(&mut aliases, &mut out);
                out.push(IrOp::Cmp(a, b));
                at_block_start = false;
            }
            IrOp::UCmp(a, b) => {
                let a = resolve(&aliases, *a);
                let b = resolve(&aliases, *b);
                flush_aliases(&mut aliases, &mut out);
                out.push(IrOp::UCmp(a, b));
                at_block_start = false;
            }
            IrOp::CondMove(dst, src, cond) => {
                // Conditional move depends on the flags set by the preceding
                // compare; resolve its source but do not flush copies here
                // (the compare already flushed), so nothing clobbers ASTAT
                // between the compare and this move.
                let src = resolve(&aliases, *src);
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::CondMove(*dst, src, *cond));
                at_block_start = false;
            }
            IrOp::Load(dst, base, slot) => {
                kill(&mut aliases, &mut out, *dst);
                let base = resolve_pointer_base(&mut aliases, &mut out, *base);
                out.push(IrOp::Load(*dst, base, *slot));
                at_block_start = false;
            }
            IrOp::Store(val, base, slot) => {
                let base = resolve_pointer_base(&mut aliases, &mut out, *base);
                out.push(IrOp::Store(resolve(&aliases, *val), base, *slot));
                at_block_start = false;
            }
            IrOp::LoadSub(dst, base, off, w) => {
                kill(&mut aliases, &mut out, *dst);
                let base = resolve_pointer_base(&mut aliases, &mut out, *base);
                out.push(IrOp::LoadSub(*dst, base, *off, *w));
                at_block_start = false;
            }
            IrOp::StoreSub(val, base, off, w) => {
                let base = resolve_pointer_base(&mut aliases, &mut out, *base);
                out.push(IrOp::StoreSub(resolve(&aliases, *val), base, *off, *w));
                at_block_start = false;
            }
            IrOp::Call(dst, name, args) => {
                let args = args.iter().map(|v| resolve(&aliases, *v)).collect();
                flush_aliases(&mut aliases, &mut out);
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::Call(*dst, name.clone(), args));
                at_block_start = false;
            }
            IrOp::CallIndirect(dst, addr, args, va) => {
                let addr = resolve(&aliases, *addr);
                let args = args.iter().map(|v| resolve(&aliases, *v)).collect();
                flush_aliases(&mut aliases, &mut out);
                kill(&mut aliases, &mut out, *dst);
                out.push(IrOp::CallIndirect(*dst, addr, args, *va));
                at_block_start = false;
            }
            IrOp::CallStruct {
                name,
                args,
                dst_addr,
                num_words,
            } => {
                let args = args.iter().map(|v| resolve(&aliases, *v)).collect();
                let dst_addr = resolve(&aliases, *dst_addr);
                flush_aliases(&mut aliases, &mut out);
                out.push(IrOp::CallStruct {
                    name: name.clone(),
                    args,
                    dst_addr,
                    num_words: *num_words,
                });
                at_block_start = false;
            }
            IrOp::CallIndirectStruct {
                addr,
                args,
                dst_addr,
                num_words,
                reg_args,
            } => {
                let addr = resolve(&aliases, *addr);
                let args = args.iter().map(|v| resolve(&aliases, *v)).collect();
                let dst_addr = resolve(&aliases, *dst_addr);
                flush_aliases(&mut aliases, &mut out);
                out.push(IrOp::CallIndirectStruct {
                    addr,
                    args,
                    dst_addr,
                    num_words: *num_words,
                    reg_args: *reg_args,
                });
                at_block_start = false;
            }
            IrOp::RetStruct {
                src_addr,
                dst_addr,
                num_words,
            } => {
                let src_addr = resolve(&aliases, *src_addr);
                let dst_addr = dst_addr.map(|v| resolve(&aliases, v));
                out.push(IrOp::RetStruct {
                    src_addr,
                    dst_addr,
                    num_words: *num_words,
                });
                at_block_start = false;
            }
            IrOp::Ret(Some(v)) => {
                out.push(IrOp::Ret(Some(resolve(&aliases, *v))));
                at_block_start = false;
            }
            IrOp::Ret(None) => {
                out.push(op.clone());
                at_block_start = false;
            }
            IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..) => {
                flush_aliases(&mut aliases, &mut out);
                out.push(op.clone());
                at_block_start = true;
            }
            _ => {
                flush_aliases(&mut aliases, &mut out);
                out.push(op.clone());
                at_block_start = false;
            }
        }
    }

    out
}

/// True if `op` ends (or interrupts) a basic block, so any cached
/// constant-holding register must be considered dead afterwards.
///
/// This mirrors the conservative boundary set used by `propagate_copies`
/// and `forward_stack_loads`: the SHARC+ register allocator flushes and
/// clears its register map at every control-flow edge and across calls,
/// so a vreg that held a constant before such a point may be allocated to
/// a register that is reused/clobbered after it. Constant reuse must stay
/// strictly within a single basic block.
fn is_block_boundary(op: &IrOp) -> bool {
    matches!(
        op,
        IrOp::Label(_)
            | IrOp::Branch(_) | IrOp::JumpTable(..)
            | IrOp::BranchCond(..)
            | IrOp::Call(..)
            | IrOp::CallIndirect(..)
            | IrOp::CallStruct { .. }
            | IrOp::CallIndirectStruct { .. }
            | IrOp::Ret(_)
            | IrOp::RetStruct { .. }
            | IrOp::HardwareLoop { .. }
            | IrOp::HardwareLoopReg { .. }
            | IrOp::StackRestore(_)
            | IrOp::StackAlloc(..)
            // Integer division and modulo have no instruction here: isel
            // turns each of these into a CJUMP to a runtime helper, which
            // clobbers the caller-saved registers exactly as an ordinary
            // call does.  Leaving them out let cse_constant_loads keep a
            // constant in a register across the helper and read back
            // whatever the helper left -- vsnprintf's "%llo", whose digit
            // loop divides by a variable base, printed a padding count of
            // millions and hung the part.  A constant divisor is strength-
            // reduced to a multiply before this pass and never reaches the
            // helper, which is why every corpus case with a literal
            // divisor walked past it.
            | IrOp::Div(..)
            | IrOp::UDiv(..)
            | IrOp::Mod(..)
            | IrOp::UMod(..)
            | IrOp::Div64(..)
            | IrOp::UDiv64(..)
            | IrOp::Mod64(..)
            | IrOp::UMod64(..)
            | IrOp::DDiv(..)
            | IrOp::LongLongToDouble(..)
            | IrOp::DoubleToLongLong(..)
            // A 64-bit compare is not one instruction either: isel emits
            // the high-word compare, a conditional branch over the low-word
            // one, and a label.  That branch is a control-flow edge inside
            // what this pass would otherwise read as straight-line code,
            // and the allocator flushes its register map there.
            | IrOp::Cmp64(..)
            | IrOp::UCmp64(..)
    )
}

/// Intra-block constant-load CSE.
///
/// Byte-gather idioms (mask/shift/or chains) reload
/// the same small immediate constants — `0x3`, `0xFF`, `-0x4`, shift counts,
/// etc. — into fresh registers on essentially every use. `constant_fold`
/// only removes a `LoadImm` when it can fold the constant into a fully
/// constant expression; a constant combined with a *runtime* value (the
/// common `x & 0xFF`, `x >> 8` case) keeps its own `LoadImm`. In hot inner
/// blocks this leaves thousands of redundant immediate loads.
///
/// This pass loads each distinct immediate once per basic block and rewrites
/// later loads of the same value to a `Copy` from the first register. The
/// `Copy` is then collapsed by `propagate_copies` + `dead_code_eliminate`,
/// so the redundant `LoadImm`s disappear entirely.
///
/// Safety: the cache is cleared at every basic-block boundary
/// (`is_block_boundary`) because the register allocator flushes its register
/// map at control-flow edges; reusing a constant register across a boundary
/// would read a stale/flushed register. A cached entry is also dropped if
/// its defining vreg is redefined within the block (defensive — `LoadImm`
/// destinations are normally fresh single-def vregs).
/// Drop every cached constant that lives in `d`, in either map.  A 64-bit
/// entry names its low vreg, so writing either half of the pair ends it.
fn forget_vreg(live: &mut LiveConsts, d: VReg) {
    for val in live.held32.remove(&d).into_iter().flatten() {
        if live.live32.get(&val) == Some(&d) {
            live.live32.remove(&val);
        }
    }
    for lo in [Some(d), d.checked_sub(1)].into_iter().flatten() {
        for val in live.held64.remove(&lo).into_iter().flatten() {
            if live.live64.get(&val) == Some(&lo) {
                live.live64.remove(&val);
            }
        }
    }
}

/// The constants a block has loaded, by value, and the values each
/// register was given: forgetting a register's by looking through all
/// of them took the block's constants times its writes.  A value given
/// to a register keeps its place in `held` once it has gone; it is
/// dropped from `live` only while that register still holds it.
#[derive(Default)]
struct LiveConsts {
    /// Immediate value -> vreg currently holding it in this block.
    live32: HashMap<i64, VReg>,
    /// 64-bit immediate value -> lo vreg of the pair holding it.
    live64: HashMap<i64, VReg>,
    held32: HashMap<VReg, Vec<i64>>,
    held64: HashMap<VReg, Vec<i64>>,
}

impl LiveConsts {
    fn clear(&mut self) {
        self.live32.clear();
        self.live64.clear();
        self.held32.clear();
        self.held64.clear();
    }

    fn insert32(&mut self, val: i64, d: VReg) {
        self.live32.insert(val, d);
        self.held32.entry(d).or_default().push(val);
    }

    fn insert64(&mut self, val: i64, lo: VReg) {
        self.live64.insert(val, lo);
        self.held64.entry(lo).or_default().push(val);
    }
}

pub fn cse_constant_loads(ops: &[IrOp]) -> Vec<IrOp> {
    let mut live = LiveConsts::default();
    let mut out = Vec::with_capacity(ops.len());

    for op in ops {
        if is_block_boundary(op) {
            live.clear();
            out.push(op.clone());
            continue;
        }

        match op {
            IrOp::LoadImm(dst, val) => {
                if let Some(&src) = live.live32.get(val) {
                    if src != *dst {
                        // `dst` now holds `val`, whatever constant was
                        // cached against it before: left cached, a later
                        // load of that one became a Copy of `val`.
                        forget_vreg(&mut live, *dst);
                        out.push(IrOp::Copy(*dst, src));
                    } else {
                        out.push(op.clone());
                    }
                } else {
                    // Whatever `dst` held before, it does not hold it now.
                    // The invalidation at the bottom of the loop skips
                    // LoadImm, so without this a vreg written twice with
                    // different constants left the first value cached
                    // against it, and the next load of that value became a
                    // Copy of the second.
                    forget_vreg(&mut live, *dst);
                    out.push(IrOp::LoadImm(*dst, *val));
                    live.insert32(*val, *dst);
                }
            }
            IrOp::LoadImm64(dst, val) => {
                if let Some(&src) = live.live64.get(val) {
                    if src != *dst {
                        forget_vreg(&mut live, *dst);
                        forget_vreg(&mut live, *dst + 1);
                        out.push(IrOp::Copy64(*dst, src));
                    } else {
                        out.push(op.clone());
                    }
                } else {
                    forget_vreg(&mut live, *dst);
                    forget_vreg(&mut live, *dst + 1);
                    out.push(IrOp::LoadImm64(*dst, *val));
                    live.insert64(*val, *dst);
                }
            }
            other => {
                out.push(other.clone());
            }
        }

        // Defensive: if this op redefines a vreg that a cache entry points
        // at, that cached register no longer holds the constant. LoadImm
        // destinations are normally fresh single-def vregs so this rarely
        // fires, but a multiply-defined vreg (e.g. one later updated by a
        // CondMove) must not be reused.
        if !matches!(op, IrOp::LoadImm(..) | IrOp::LoadImm64(..)) {
            for d in dest_vregs(op) {
                forget_vreg(&mut live, d);
            }
        }
    }

    out
}

// ---------------------------------------------------------------------------
// Hardware loop detection
// ---------------------------------------------------------------------------

/// Detect for-loops with known iteration count and replace them with
/// `HardwareLoop` instructions that map to the SHARC DO/UNTIL LCE.
///
/// Recognizes the pattern generated by `lower_for` for:
///   `for (int i = 0; i < N; i++) { body }`
///
/// The lowered IR pattern is:
///   LoadImm(v_init, 0)
///   Store(v_init, 0, slot)        // init: i = 0
///   Label(top)
///   Load(v_i, 0, slot)            // load i
///   LoadImm(v_limit, N)           // load N
///   LoadImm(_, 0)                 // for comparison result false
///   LoadImm(_, 1)                 // for comparison result true
///   Cmp(v_i, v_limit)
///   BranchCond(Lt, lbl_true)
///   Copy(v_cmp, v_zero_result)
///   Branch(lbl_end_cmp)
///   Label(lbl_true)
///   Copy(v_cmp, v_one_result)
///   Label(lbl_end_cmp)
///   LoadImm(v_zero2, 0)
///   Cmp(v_cmp, v_zero2)
///   BranchCond(Eq, lbl_end_for)
///   ... body ...
///   ... step (i++) ...
///   Branch(top)
///   Label(lbl_end_for)
///
/// This is replaced with:
///   HardwareLoop { count: N, end_label: lbl_end_for }
///   ... body ...
///   Label(lbl_end_for)
/// Keep single-word frame locals in virtual registers.
///
/// A slot that is a whole frame object of one word, read and written only
/// by plain `Load`/`Store` at that slot and whose address is never taken,
/// is a scalar the program cannot reach any other way; it becomes one
/// vreg, each store a copy into it and each load a copy out.  The
/// register allocator then keeps it in a register across the function --
/// across loop back edges too -- and falls back to a stack slot only
/// under pressure.
///
/// A copy sets the ALU flags where a store and a load do not, so a slot
/// accessed while flags from a compare are still to be read stays in
/// memory.  `objects` lists every frame object as its first and last
/// slot (`LowerResult::frame_objects`).
///
/// A `double` local, two words named by the deeper one (`doubles`), is
/// promoted the same way to a register pair when it is only ever moved
/// whole, and so is a `long long` one (`longs`) that a loop moves and no
/// call comes between the setting and a reading of: one moved only outside
/// loops costs a load or a store a use in the frame, where its pair could
/// cost registers the function saves and restores.
pub fn promote_frame_slots(ops: &[IrOp], objects: &[(u32, u32)], doubles: &[u32], longs: &[u32]) -> Vec<IrOp> {
    let mut candidates: HashSet<i32> = objects
        .iter()
        .filter(|(lo, hi)| lo == hi)
        .map(|&(lo, _)| lo as i32)
        .collect();
    let looped = in_loops(ops);
    let moved_in_loop: HashSet<i32> = ops
        .iter()
        .enumerate()
        .filter_map(|(i, op)| match op {
            IrOp::Load64(_, 0, slot) | IrOp::Store64(_, 0, slot) if looped[i] => Some(*slot),
            _ => None,
        })
        .collect();
    // A slot read after a call that follows its last store holds its value
    // across the call: in a pair that is two registers saved for the caller,
    // or a save and a reload about the call, where the slot costs the
    // reload alone.
    let calls = |op: &IrOp| {
        matches!(
            op,
            IrOp::Call(..)
                | IrOp::CallIndirect(..)
                | IrOp::CallStruct { .. }
                | IrOp::CallIndirectStruct { .. }
                | IrOp::Div(..)
                | IrOp::UDiv(..)
                | IrOp::Mod(..)
                | IrOp::UMod(..)
                | IrOp::Div64(..)
                | IrOp::UDiv64(..)
                | IrOp::Mod64(..)
                | IrOp::UMod64(..)
                | IrOp::DDiv(..)
                | IrOp::LongLongToDouble(..)
                | IrOp::DoubleToLongLong(..)
        )
    };
    let mut across: HashSet<i32> = HashSet::default();
    let mut called: HashMap<i32, bool> = HashMap::default();
    for op in ops {
        match op {
            IrOp::Store64(_, 0, slot) => {
                called.insert(*slot, false);
            }
            IrOp::Load64(_, 0, slot) if called.get(slot) == Some(&true) => {
                across.insert(*slot);
            }
            op if calls(op) => called.values_mut().for_each(|c| *c = true),
            _ => {}
        }
    }
    let mut pairs: HashSet<i32> = doubles
        .iter()
        .chain(longs.iter().filter(|&&s| moved_in_loop.contains(&(s as i32)) && !across.contains(&(s as i32))))
        .filter(|&&s| s > 0 && objects.contains(&(s - 1, s)))
        .map(|&s| s as i32)
        .collect();
    let flags_live = crate::loops::flags_live_out(ops);
    for (i, op) in ops.iter().enumerate() {
        match op {
            IrOp::Load(_, 0, slot) | IrOp::Store(_, 0, slot) | IrOp::FrameAddr(_, slot) => {
                pairs.remove(slot);
                pairs.remove(&(slot + 1));
            }
            // A pair's copy is two ALU passes, which write the flags.
            IrOp::Load64(_, 0, slot) | IrOp::Store64(_, 0, slot) => {
                if flags_live[i] {
                    pairs.remove(slot);
                }
                pairs.remove(&(slot - 1));
                pairs.remove(&(slot + 1));
            }
            _ => {}
        }
    }
    for (i, op) in ops.iter().enumerate() {
        match op {
            IrOp::Load(_, 0, slot) | IrOp::Store(_, 0, slot) => {
                if flags_live[i] {
                    candidates.remove(slot);
                }
            }
            IrOp::FrameAddr(_, slot) => {
                candidates.remove(slot);
            }
            // A promoted pair leaves memory alone.
            IrOp::Load64(_, 0, slot) | IrOp::Store64(_, 0, slot) if !pairs.contains(slot) => {
                for k in slot - 1..=slot + 1 {
                    candidates.remove(&k);
                }
            }
            _ => {}
        }
    }
    if candidates.is_empty() && pairs.is_empty() {
        return ops.to_vec();
    }
    let mut next = fresh_vreg(ops);
    let mut home: HashMap<i32, VReg> = HashMap::default();
    let mut vreg_of = |slot: i32, words: u32, home: &mut HashMap<i32, VReg>| -> VReg {
        *home.entry(slot).or_insert_with(|| {
            let v = next;
            next += words;
            v
        })
    };
    ops.iter()
        .map(|op| match *op {
            IrOp::Load(d, 0, slot) if candidates.contains(&slot) => IrOp::Copy(d, vreg_of(slot, 1, &mut home)),
            IrOp::Store(v, 0, slot) if candidates.contains(&slot) => IrOp::Copy(vreg_of(slot, 1, &mut home), v),
            IrOp::Load64(d, 0, slot) if pairs.contains(&slot) => IrOp::Copy64(d, vreg_of(slot, 2, &mut home)),
            IrOp::Store64(v, 0, slot) if pairs.contains(&slot) => IrOp::Copy64(vreg_of(slot, 2, &mut home), v),
            _ => op.clone(),
        })
        .collect()
}

/// Two copies of one source in the straight code a function starts with,
/// each vreg set once, are one value: the second's reads take the first.
/// A parameter's slot read in its first block is forwarded there to a
/// copy of the parameter, and promote_frame_slots gives the slot a home of
/// its own, another copy; both live across blocks, two registers and a
/// copy between (cctest_gcc_dg_tree_ssa_bitops_3).  propagate_copies keeps
/// to a block.  SELCC_NO=entry_copies.
pub fn merge_entry_copies(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("entry_copies") {
        return ops.to_vec();
    }
    let mut defs: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for d in dest_vregs(op) {
            *defs.entry(d).or_default() += 1;
        }
    }
    let once = |v: VReg| defs.get(&v).copied().unwrap_or(0) <= 1;
    let mut first: HashMap<VReg, VReg> = HashMap::default();
    let mut rename: HashMap<VReg, VReg> = HashMap::default();
    for op in ops {
        if matches!(
            op,
            IrOp::Label(_)
                | IrOp::Branch(_)
                | IrOp::BranchCond(..)
                | IrOp::JumpTable(..)
                | IrOp::HardwareLoop { .. }
                | IrOp::HardwareLoopReg { .. }
                | IrOp::Ret(_)
                | IrOp::RetStruct { .. }
        ) {
            break;
        }
        if let IrOp::Copy(d, s) = *op {
            if d != 0 && s != d && once(d) && once(s) {
                match first.get(&s) {
                    Some(&f) => {
                        rename.insert(d, f);
                    }
                    None => {
                        first.insert(s, d);
                    }
                }
            }
        }
    }
    if rename.is_empty() {
        return ops.to_vec();
    }
    ops.iter()
        .filter(|op| !matches!(op, IrOp::Copy(d, _) if rename.contains_key(d)))
        .map(|op| crate::ir::map_vregs(op, &|v| rename.get(&v).copied().unwrap_or(v)))
        .collect()
}

/// Whether each operation is inside a loop: between a label and a jump
/// back to it, or in a hardware loop's body.
fn in_loops(ops: &[IrOp]) -> Vec<bool> {
    let labels: HashMap<Label, usize> = ops
        .iter()
        .enumerate()
        .filter_map(|(i, op)| if let IrOp::Label(l) = op { Some((*l, i)) } else { None })
        .collect();
    let mut inside = vec![false; ops.len()];
    for (i, op) in ops.iter().enumerate() {
        let span = match op {
            IrOp::Branch(l) | IrOp::BranchCond(_, l) => labels.get(l).filter(|&&t| t < i).map(|&t| (t, i)),
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => labels.get(end_label).map(|&e| (i, e)),
            _ => None,
        };
        if let Some((lo, hi)) = span {
            inside[lo..=hi].iter_mut().for_each(|x| *x = true);
        }
    }
    inside
}

/// A select on a comparison, `c ? t : e`, as one conditional move on the
/// comparison's own flags.  Lowering makes the comparison's value first,
/// 0 and a conditional 1 (`lower_comparison`, `lower_float_comparison`),
/// then tests it against 0 for the move of `t` (`lower_ternary`): where
/// the value is read by that test alone, the move of `t` takes the place
/// of the move of 1, right after the compare, and the test goes; a move
/// on its being 0 takes the condition's complement, which an unordered
/// float pair also meets.  Only constants are loaded in between, which
/// leave the flags.  SELCC_NO=select_flags.
pub fn select_on_compares(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("select_flags") {
        return ops.to_vec();
    }
    let mut defs: HashMap<VReg, Vec<&IrOp>> = HashMap::default();
    for op in ops {
        for d in dest_vregs(op) {
            defs.entry(d).or_default().push(op);
        }
    }
    // The constant a vreg set once holds, through copies.
    let konst = |v: VReg| -> Option<i64> {
        let mut v = v;
        for _ in 0..8 {
            match defs.get(&v).map(|d| &d[..]) {
                Some([IrOp::LoadImm(_, c)]) => return Some(*c),
                Some([IrOp::Copy(_, s)]) => v = *s,
                _ => return None,
            }
        }
        None
    };
    // The ops reading each vreg, each op once.
    let mut readers: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        let mut srcs = source_vregs(op);
        srcs.sort_unstable();
        srcs.dedup();
        for v in srcs {
            *readers.entry(v).or_default() += 1;
        }
    }
    // Reads of v but by the op at `at`: a conditional move reads what it
    // writes.
    let reads = |v: VReg, at: usize| readers.get(&v).copied().unwrap_or(0) - usize::from(source_vregs(&ops[at]).contains(&v));
    let complement = |c: Cond| match c {
        Cond::Eq => Some(Cond::Ne),
        Cond::Ne => Some(Cond::Eq),
        Cond::Lt => Some(Cond::Ge),
        Cond::Ge => Some(Cond::Lt),
        Cond::Le => Some(Cond::Gt),
        Cond::Gt => Some(Cond::Le),
        Cond::Ult => Some(Cond::Uge),
        Cond::Uge => Some(Cond::Ult),
        Cond::NonZero => None,
    };
    let mut out = ops.to_vec();
    let mut gone: HashSet<usize> = HashSet::default();
    for i in 0..ops.len() {
        let IrOp::CondMove(b, one, c) = ops[i] else { continue };
        // b is 0 but where the condition holds, where it is `one`.
        if konst(one).is_none_or(|v| v == 0) || reads(b, i) != 1 {
            continue;
        }
        let zero_else = defs.get(&b).is_some_and(|d| {
            d.len() == 2
                && d.iter().any(|op| match op {
                    IrOp::LoadImm(_, 0) => true,
                    IrOp::Copy(_, s) => konst(*s) == Some(0),
                    _ => false,
                })
        });
        if !zero_else {
            continue;
        }
        let mut j = i + 1;
        while j < ops.len() && matches!(ops[j], IrOp::LoadImm(..)) {
            j += 1;
        }
        let (Some(IrOp::Cmp(x, z)), Some(IrOp::CondMove(r, t, m))) = (ops.get(j), ops.get(j + 1)) else { continue };
        if *x != b || konst(*z) != Some(0) {
            continue;
        }
        let cond = match m {
            Cond::Ne | Cond::NonZero => Some(c),
            Cond::Eq => complement(c),
            _ => None,
        };
        let Some(cond) = cond else { continue };
        if (i + 1..j).any(|k| dest_vregs(&ops[k]).iter().any(|d| d == r || d == t)) {
            continue;
        }
        out[i] = IrOp::CondMove(*r, *t, cond);
        gone.insert(j);
        gone.insert(j + 1);
    }
    out.into_iter().enumerate().filter(|(k, _)| !gone.contains(k)).map(|(_, op)| op).collect()
}

pub fn detect_hardware_loops(ops: &[IrOp]) -> Vec<IrOp> {
    // Build a map of known immediate values.
    let mut known: HashMap<VReg, i64> = HashMap::default();
    for op in ops {
        if let IrOp::LoadImm(dst, val) = op {
            known.insert(*dst, *val);
        }
    }

    // Find all loop structures: Label(top) ... Branch(top) ... Label(end)
    // where the Branch to top is the back-edge.
    //
    // Loops are converted one at a time, first label first.  A loop that
    // was turned down keeps its verdict while nothing up to its end label
    // changes, so the next search resumes at the earliest label whose
    // loop reaches the converted one instead of at the top: restarting
    // there made a function of thousands of loops quadratic in them.
    let mut search = LoopSearch::new(ops.to_vec());
    let mut from = 0;
    while let Some((range, new_ops)) = try_detect_one_loop(&search, &known, from) {
        from = search.resume(range.start);
        search.replace(range, new_ops);
    }
    search.finish()
}

/// The function a search for loops works on, with what it asks of the
/// rest of the function in tables: where each label is named by a jump
/// (`refs`), by a Branch (`jumps`) and where it is placed, where each
/// frame slot is accessed (`touches`) and read (`reads`), all ascending,
/// how often each vreg is named, and for each label where its first
/// Branch after it is (`reach`).  A converted loop is written over the
/// ops it replaces, the ops it has fewer put before it as Nops that
/// `finish` drops, so no other op moves and only the replaced ops'
/// entries change: rebuilding the tables, and moving the rest of the
/// function, for each converted loop made a function of thousands of
/// loops quadratic in them.
struct LoopSearch {
    ops: Vec<IrOp>,
    pad: Vec<bool>,
    refs: HashMap<Label, Vec<usize>>,
    jumps: HashMap<Label, Vec<usize>>,
    placed: HashMap<Label, Vec<usize>>,
    touches: HashMap<i32, Vec<usize>>,
    reads: HashMap<i32, Vec<usize>>,
    vregs: std::collections::BTreeMap<VReg, usize>,
    reach: MaxTree,
}

/// One op's entries in the tables.
struct OpKeys {
    refs: Vec<Label>,
    jump: Option<Label>,
    placed: Option<Label>,
    touch: Option<i32>,
    read: bool,
    vregs: Vec<VReg>,
}

fn op_keys(op: &IrOp) -> OpKeys {
    let refs = match op {
        IrOp::Branch(l) | IrOp::BranchCond(_, l) => vec![*l],
        IrOp::JumpTable(_, targets) => targets.to_vec(),
        _ => Vec::new(),
    };
    let (touch, read) = match op {
        IrOp::Load(_, _, slot) | IrOp::Load64(_, _, slot) | IrOp::LoadSub(_, _, slot, _) | IrOp::FrameAddr(_, slot) => {
            (Some(*slot), true)
        }
        IrOp::Store(_, _, slot) | IrOp::Store64(_, _, slot) | IrOp::StoreSub(_, _, slot, _) => (Some(*slot), false),
        _ => (None, false),
    };
    let mut vregs = source_vregs(op);
    vregs.extend(dest_vregs(op));
    OpKeys {
        refs,
        jump: if let IrOp::Branch(l) = op { Some(*l) } else { None },
        placed: if let IrOp::Label(l) = op { Some(*l) } else { None },
        touch,
        read,
        vregs,
    }
}

fn add_at<K: std::hash::Hash + Eq>(map: &mut HashMap<K, Vec<usize>>, k: K, i: usize) {
    let at = map.entry(k).or_default();
    let p = at.partition_point(|&j| j < i);
    at.insert(p, i);
}

fn remove_at<K: std::hash::Hash + Eq>(map: &mut HashMap<K, Vec<usize>>, k: &K, i: usize) {
    if let Some(at) = map.get_mut(k) {
        if let Ok(p) = at.binary_search(&i) {
            at.remove(p);
        }
    }
}

impl LoopSearch {
    fn new(ops: Vec<IrOp>) -> Self {
        let n = ops.len();
        let mut s = LoopSearch {
            ops,
            pad: vec![false; n],
            refs: HashMap::default(),
            jumps: HashMap::default(),
            placed: HashMap::default(),
            touches: HashMap::default(),
            reads: HashMap::default(),
            vregs: Default::default(),
            reach: MaxTree::new(n),
        };
        for i in 0..n {
            s.enter(i, true);
        }
        let labels: Vec<Label> = s.placed.keys().copied().collect();
        for l in labels {
            s.settle_reach(l);
        }
        s
    }

    /// Enter the op at `i` into the tables, or take it out of them.
    fn enter(&mut self, i: usize, add: bool) {
        fn at<K: std::hash::Hash + Eq>(map: &mut HashMap<K, Vec<usize>>, key: K, i: usize, add: bool) {
            if add {
                add_at(map, key, i)
            } else {
                remove_at(map, &key, i)
            }
        }
        let k = op_keys(&self.ops[i]);
        for l in k.refs {
            at(&mut self.refs, l, i, add);
        }
        if let Some(l) = k.jump {
            at(&mut self.jumps, l, i, add);
        }
        if let Some(l) = k.placed {
            at(&mut self.placed, l, i, add);
            if !add {
                self.reach.set(i, None);
            }
        }
        if let Some(slot) = k.touch {
            at(&mut self.touches, slot, i, add);
            if k.read {
                at(&mut self.reads, slot, i, add);
            }
        }
        for v in k.vregs {
            let n = self.vregs.entry(v).or_default();
            if add {
                *n += 1;
            } else {
                *n -= 1;
                if *n == 0 {
                    self.vregs.remove(&v);
                }
            }
        }
    }

    /// `reach` at each place of label `l`: its first Branch after it.
    fn settle_reach(&mut self, l: Label) {
        let Some(places) = self.placed.get(&l) else { return };
        for &i in places {
            let first = self.jumps.get(&l).and_then(|at| at.get(at.partition_point(|&j| j <= i)).copied());
            self.reach.set(i, first);
        }
    }

    /// One past the greatest vreg the ops name.
    fn fresh_vreg(&self) -> VReg {
        self.vregs.keys().next_back().map_or(0, |&v| v) + 1
    }

    /// Where a search for the next loop must resume once the ops from
    /// `changed` on are rewritten: at the first label before `changed`
    /// whose first Branch back to it lies at or past the op before
    /// `changed`, since that loop's verdict may change, else at
    /// `changed`.
    fn resume(&self, changed: usize) -> usize {
        self.reach.first_reaching(changed, changed.saturating_sub(1)).unwrap_or(changed)
    }

    /// Put `new` in place of the ops of `range`.
    fn replace(&mut self, range: std::ops::Range<usize>, new: Vec<IrOp>) {
        if new.len() > range.len() {
            let mut ops = std::mem::take(&mut self.ops);
            let mut pad = std::mem::take(&mut self.pad);
            pad.splice(range.clone(), vec![false; new.len()]);
            ops.splice(range, new);
            *self = LoopSearch::new(ops);
            self.pad = pad;
            return;
        }
        let mut labels: Vec<Label> = Vec::new();
        for i in range.clone() {
            labels.extend(self.ops[i].targets());
            self.enter(i, false);
        }
        let start = range.start + range.len() - new.len();
        for i in range.start..start {
            self.ops[i] = IrOp::Nop;
            self.pad[i] = true;
        }
        for (k, op) in new.into_iter().enumerate() {
            self.ops[start + k] = op;
            self.pad[start + k] = false;
            self.enter(start + k, true);
            labels.extend(self.ops[start + k].targets());
            if let IrOp::Label(l) = self.ops[start + k] {
                labels.push(l);
            }
        }
        for i in range {
            if let IrOp::Label(l) = self.ops[i] {
                labels.push(l);
            }
        }
        labels.sort_unstable();
        labels.dedup();
        for l in labels {
            self.settle_reach(l);
        }
    }

    fn finish(self) -> Vec<IrOp> {
        self.ops.into_iter().zip(self.pad).filter(|(_, pad)| !pad).map(|(op, _)| op).collect()
    }
}

/// The greatest of an optional position at each of n places, asked for
/// the first place whose value reaches a bound.
struct MaxTree {
    size: usize,
    max: Vec<Option<usize>>,
}

impl MaxTree {
    fn new(n: usize) -> Self {
        let size = n.next_power_of_two().max(1);
        MaxTree { size, max: vec![None; 2 * size] }
    }

    fn set(&mut self, i: usize, v: Option<usize>) {
        let mut k = i + self.size;
        self.max[k] = v;
        while k > 1 {
            k /= 2;
            self.max[k] = self.max[2 * k].max(self.max[2 * k + 1]);
        }
    }

    /// The first place before `end` whose value is at least `bound`.
    fn first_reaching(&self, end: usize, bound: usize) -> Option<usize> {
        self.first_in(1, 0, self.size, end, bound)
    }

    fn first_in(&self, k: usize, lo: usize, hi: usize, end: usize, bound: usize) -> Option<usize> {
        if lo >= end || self.max[k].is_none_or(|m| m < bound) {
            return None;
        }
        if hi - lo == 1 {
            return Some(lo);
        }
        let mid = (lo + hi) / 2;
        self.first_in(2 * k, lo, mid, end, bound).or_else(|| self.first_in(2 * k + 1, mid, hi, end, bound))
    }
}

/// Whether ascending `at` holds a position in `lo..hi`.
fn any_in(at: Option<&Vec<usize>>, lo: usize, hi: usize) -> bool {
    at.is_some_and(|at| at.get(at.partition_point(|&j| j < lo)).is_some_and(|&j| j < hi))
}

/// Remove hardware loops whose optimized body has no observable effect.
///
/// Hardware-loop conversion removes the software loop header and can expose
/// bodies such as `x = x`, left behind after stack zero-fill forwarding. This
/// pass is deliberately narrow: it only removes a loop when every frame store
/// in the body writes back the value loaded from the same frame location, and
/// no vreg defined inside the body is used after the loop.
pub fn elide_noop_hardware_loops(ops: &[IrOp]) -> Vec<IrOp> {
    let mut out = Vec::with_capacity(ops.len());
    let mut idx = 0;

    while idx < ops.len() {
        let end_label = match ops[idx] {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => {
                end_label
            }
            _ => {
                out.push(ops[idx].clone());
                idx += 1;
                continue;
            }
        };

        let Some(end_idx) = ops[idx + 1..]
            .iter()
            .position(|op| matches!(op, IrOp::Label(label) if *label == end_label))
            .map(|pos| idx + 1 + pos)
        else {
            out.push(ops[idx].clone());
            idx += 1;
            continue;
        };

        if hardware_loop_body_is_noop(ops, idx + 1, end_idx) {
            idx = end_idx;
        } else {
            out.push(ops[idx].clone());
            idx += 1;
        }
    }

    out
}

/// Send each jump straight to where it ends up: a jump to a label that
/// only jumps on goes to that jump's target, and a jump to the label right
/// after it goes nowhere.  Folding a test away leaves both behind.
pub fn thread_jumps(ops: &[IrOp]) -> Vec<IrOp> {
    let mut out = ops.to_vec();
    thread_jumps_in(&mut out);
    out
}

/// `thread_jumps` on `ops` in place: whether it changed anything.
fn thread_jumps_in(ops: &mut Vec<IrOp>) -> bool {
    if crate::switches::off("thread_jumps") {
        return false;
    }
    let at: HashMap<Label, usize> = ops
        .iter()
        .enumerate()
        .filter_map(|(i, op)| match op {
            IrOp::Label(l) => Some((*l, i)),
            _ => None,
        })
        .collect();
    // A hardware loop's end is where its count is taken: a jump there
    // is a `continue`, and must arrive.
    let loop_ends: HashSet<Label> = ops
        .iter()
        .filter_map(|op| match op {
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => Some(*end_label),
            _ => None,
        })
        .collect();
    // Where a jump to `l` lands: past any labels, and on through any
    // unconditional jumps found there.
    let resolve = |mut l: Label| -> Label {
        let mut seen = HashSet::default();
        while seen.insert(l) && !loop_ends.contains(&l) {
            let Some(&start) = at.get(&l) else { break };
            let mut i = start;
            while let Some(IrOp::Label(k)) = ops.get(i) {
                if loop_ends.contains(k) {
                    return l;
                }
                i += 1;
            }
            match ops.get(i) {
                Some(IrOp::Branch(next)) => l = *next,
                _ => break,
            }
        }
        l
    };
    let moved: Vec<(usize, Label)> = ops
        .iter()
        .enumerate()
        .filter_map(|(i, op)| match op {
            IrOp::Branch(l) | IrOp::BranchCond(_, l) => Some((i, resolve(*l))).filter(|&(_, r)| r != *l),
            _ => None,
        })
        .collect();
    let mut changed = !moved.is_empty();
    for (i, r) in moved {
        if let IrOp::Branch(l) | IrOp::BranchCond(_, l) = &mut ops[i] {
            *l = r;
        }
    }
    let mut keep = vec![true; ops.len()];
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::Branch(l) = op {
            let mut j = i + 1;
            while let Some(IrOp::Label(k)) = ops.get(j) {
                if k == l {
                    keep[i] = false;
                    break;
                }
                j += 1;
            }
        }
    }
    changed |= keep.contains(&false);
    let mut k = keep.into_iter();
    ops.retain(|_| k.next().unwrap_or(true));
    changed
}

/// Drop every op no path from the entry reaches: what follows a return
/// or an unconditional branch up to a label nothing live jumps to.  A
/// branch left behind a `return` keeps its target label referenced, so
/// `remove_unreferenced_labels` alone never frees the code after
/// `if (p) return 1; else return 2;`.
pub fn remove_unreachable(ops: &[IrOp]) -> Vec<IrOp> {
    if crate::switches::off("unreachable") {
        return ops.to_vec();
    }
    // Dropping code can leave a jump to what now follows it, so thread
    // and prune until neither changes anything.
    let mut cur = ops.to_vec();
    let fold = !crate::switches::off("branch_over_jump");
    while thread_jumps_in(&mut cur) | reachable_only(&mut cur) | (fold && branch_over_jump_in(&mut cur, true)) {}
    cur
}

/// `IF c JUMP A; JUMP B; A:` is `IF not c JUMP B; A:`: whatever leaves a
/// branch over a jump (a test threaded, a dead conditional move and the
/// compare under it dropped: cctest_tf_f32_le_1).  A label nothing goes
/// to may stand between the branch and the jump.  With `forward`, only a
/// jump forward: a jump back to a loop's top is the shape find_loops and
/// the passes after it take a loop by (folded, cctest_gcc_dgt_pr59058's
/// loop kept its constants inside, +8 %).  Whether it changed anything.
pub fn branch_over_jump_in(ops: &mut Vec<IrOp>, forward: bool) -> bool {
    let mut used: HashSet<Label> = ops.iter().flat_map(|op| op.targets()).collect();
    used.extend(ops.iter().filter_map(|op| match op {
        IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => Some(*end_label),
        _ => None,
    }));
    let at: HashMap<Label, usize> = if forward {
        ops.iter().enumerate().filter_map(|(i, op)| if let IrOp::Label(l) = op { Some((*l, i)) } else { None }).collect()
    } else {
        HashMap::default()
    };
    let mut out: Vec<IrOp> = Vec::with_capacity(ops.len());
    let mut changed = false;
    let mut k = 0;
    while k < ops.len() {
        if let IrOp::BranchCond(c, a) = &ops[k] {
            let mut j = k + 1;
            while matches!(ops.get(j), Some(IrOp::Label(x)) if !used.contains(x)) {
                j += 1;
            }
            if let (Some(IrOp::Branch(b)), Some(IrOp::Label(l))) = (ops.get(j), ops.get(j + 1)) {
                if a == l && (!forward || at.get(b).is_some_and(|&p| p > j)) {
                    out.push(IrOp::BranchCond(c.opposite(), *b));
                    changed = true;
                    k = j + 1;
                    continue;
                }
            }
        }
        out.push(ops[k].clone());
        k += 1;
    }
    if changed {
        *ops = out;
    }
    changed
}

/// Drop from `ops` what the entry does not reach: whether any was.
fn reachable_only(ops: &mut Vec<IrOp>) -> bool {
    let at: HashMap<Label, usize> = ops
        .iter()
        .enumerate()
        .filter_map(|(i, op)| match op {
            IrOp::Label(l) => Some((*l, i)),
            _ => None,
        })
        .collect();
    let mut live = vec![false; ops.len()];
    let mut work = vec![0usize];
    while let Some(i) = work.pop() {
        if i >= ops.len() || live[i] {
            continue;
        }
        live[i] = true;
        let mut target = |l: &Label| {
            if let Some(&t) = at.get(l) {
                work.push(t);
            }
        };
        match &ops[i] {
            IrOp::Ret(_) | IrOp::RetStruct { .. } => {}
            IrOp::Branch(l) => target(l),
            IrOp::JumpTable(_, targets) => targets.iter().for_each(&mut target),
            IrOp::BranchCond(_, l)
            | IrOp::HardwareLoop { end_label: l, .. }
            | IrOp::HardwareLoopReg { end_label: l, .. } => {
                target(l);
                work.push(i + 1);
            }
            _ => work.push(i + 1),
        }
    }
    if !live.contains(&false) {
        return false;
    }
    let mut k = live.into_iter();
    ops.retain(|_| k.next().unwrap_or(true));
    true
}

/// Drop labels that are no longer targeted by any control-flow op.
pub fn remove_unreferenced_labels(ops: &[IrOp]) -> Vec<IrOp> {
    let mut referenced = HashSet::default();
    for op in ops {
        match op {
            IrOp::Branch(label) | IrOp::BranchCond(_, label) => {
                referenced.insert(*label);
            }
            IrOp::JumpTable(_, targets) => referenced.extend(targets.iter().copied()),
            IrOp::HardwareLoop { end_label, .. } | IrOp::HardwareLoopReg { end_label, .. } => {
                referenced.insert(*end_label);
            }
            _ => {}
        }
    }

    let mut out = ops.to_vec();
    out.retain(|op| match op {
        IrOp::Label(label) => referenced.contains(label),
        _ => true,
    });
    out
}

/// Hoist loop-invariant `FrameAddr` computations out of software loops.
///
/// `FrameAddr(dst, off)` lowers to a three-instruction `I6=MODIFY(-k) /
/// dst=I6 / I6=MODIFY(+k)` dance that materializes a frame-relative
/// address into a data register. Its value depends only on the frame
/// pointer `I6`, which never changes inside a function body, so the op
/// is *always* loop-invariant: the same slot address is recomputed on
/// every iteration. This pass moves such ops out to just before the
/// enclosing loop's top label and deduplicates identical offsets, so the
/// address is materialized once per loop entry instead of once per
/// iteration.
///
/// Loops are recognized by the same `Label(top) ... Branch(top)`
/// back-edge shape `detect_hardware_loops` uses; this runs *before* that
/// pass, while loops are still in software form. Hoisting only extends a
/// value's live range across the loop it is already used in every
/// iteration of, so register pressure is essentially unchanged. Running
/// to a fixpoint lets an address used in nested loops bubble outward one
#[derive(Clone, Copy, Debug, PartialEq, Eq)]
enum TrackedValue {
    Frame(FrameMemLoc),
    Const(i64),
    Unknown,
}

fn hardware_loop_body_is_noop(ops: &[IrOp], body_start: usize, body_end: usize) -> bool {
    let body = &ops[body_start..body_end];
    let body_dests: HashSet<VReg> = body.iter().flat_map(dest_vregs).collect();
    if ops[body_end..]
        .iter()
        .flat_map(source_vregs)
        .any(|src| body_dests.contains(&src))
    {
        return false;
    }

    let mut facts = FrameFacts::default();
    let mut values: HashMap<VReg, TrackedValue> = HashMap::default();
    let mut saw_real_op = false;

    for op in body {
        for dst in dest_vregs(op) {
            values.remove(&dst);
        }

        match op {
            IrOp::Label(_) | IrOp::Nop => {}
            IrOp::LoadImm(dst, value) => {
                saw_real_op = true;
                values.insert(*dst, TrackedValue::Const(*value));
            }
            IrOp::FrameAddr(dst, _) => {
                saw_real_op = true;
                facts.update_after(op);
                values.insert(*dst, TrackedValue::Unknown);
                continue;
            }
            IrOp::Copy(dst, src) => {
                saw_real_op = true;
                values.insert(*dst, tracked_value(*src, &values));
            }
            IrOp::Load(dst, _, _) => {
                saw_real_op = true;
                let Some(loc) = frame_load_loc(op, &facts) else {
                    return false;
                };
                values.insert(*dst, TrackedValue::Frame(loc));
            }
            IrOp::Store(val, _, _) => {
                saw_real_op = true;
                let Some(loc) = frame_store_loc(op, &facts) else {
                    return false;
                };
                if tracked_value(*val, &values) != TrackedValue::Frame(loc) {
                    return false;
                }
            }
            IrOp::Add(dst, lhs, rhs) => {
                saw_real_op = true;
                match (tracked_value(*lhs, &values), tracked_value(*rhs, &values)) {
                    (value, TrackedValue::Const(0)) | (TrackedValue::Const(0), value) => {
                        values.insert(*dst, value);
                    }
                    _ => {
                        values.insert(*dst, TrackedValue::Unknown);
                    }
                }
            }
            IrOp::Sub(dst, lhs, rhs) => {
                saw_real_op = true;
                if tracked_value(*rhs, &values) == TrackedValue::Const(0) {
                    values.insert(*dst, tracked_value(*lhs, &values));
                } else {
                    values.insert(*dst, TrackedValue::Unknown);
                }
            }
            IrOp::BitAnd(dst, lhs, rhs)
                if tracked_value(*rhs, &values) == TrackedValue::Const(-1) =>
            {
                saw_real_op = true;
                values.insert(*dst, tracked_value(*lhs, &values));
            }
            IrOp::BitAnd(dst, lhs, rhs)
                if tracked_value(*lhs, &values) == TrackedValue::Const(-1) =>
            {
                saw_real_op = true;
                values.insert(*dst, tracked_value(*rhs, &values));
            }
            IrOp::BitOr(dst, lhs, rhs) | IrOp::BitXor(dst, lhs, rhs) => {
                saw_real_op = true;
                match (tracked_value(*lhs, &values), tracked_value(*rhs, &values)) {
                    (value, TrackedValue::Const(0)) | (TrackedValue::Const(0), value) => {
                        values.insert(*dst, value);
                    }
                    _ => {
                        values.insert(*dst, TrackedValue::Unknown);
                    }
                }
            }
            IrOp::Mul(dst, lhs, rhs) => {
                saw_real_op = true;
                match (tracked_value(*lhs, &values), tracked_value(*rhs, &values)) {
                    (value, TrackedValue::Const(1)) | (TrackedValue::Const(1), value) => {
                        values.insert(*dst, value);
                    }
                    _ => {
                        values.insert(*dst, TrackedValue::Unknown);
                    }
                }
            }
            IrOp::Neg(dst, _)
            | IrOp::BitNot(dst, _)
            | IrOp::Shl(dst, _, _)
            | IrOp::Shr(dst, _, _)
            | IrOp::Lshr(dst, _, _)
            | IrOp::Div(dst, _, _)
            | IrOp::UDiv(dst, _, _)
            | IrOp::Mod(dst, _, _)
            | IrOp::UMod(dst, _, _) => {
                saw_real_op = true;
                values.insert(*dst, TrackedValue::Unknown);
            }
            _ => return false,
        }

        facts.update_after(op);
    }

    saw_real_op
}

fn tracked_value(vreg: VReg, values: &HashMap<VReg, TrackedValue>) -> TrackedValue {
    values.get(&vreg).copied().unwrap_or(TrackedValue::Unknown)
}

/// Try to find and transform one for-loop in the IR, searching from op
/// `from` on. Returns the ops to replace and what replaces them if a
/// transformation was made, `None` otherwise.  The back edge of each
/// label comes from the search's tables: a scan ahead from every label
/// for it was quadratic in a run of thousands of case labels.
fn try_detect_one_loop(
    search: &LoopSearch,
    known: &HashMap<VReg, i64>,
    from: usize,
) -> Option<(std::ops::Range<usize>, Vec<IrOp>)> {
    let ops = &search.ops[..];
    let (jumps, index) = (&search.jumps, search);
    // Scan for Label(top) positions.
    for (label_top_idx, op) in ops.iter().enumerate().skip(from) {
        let top_label = match op {
            IrOp::Label(l) => *l,
            _ => continue,
        };

        // Find the back-edge: Branch(top_label) after the label.
        let Some(back_edge_idx) = jumps.get(&top_label).and_then(|at| {
            let k = at.partition_point(|&j| j <= label_top_idx);
            at.get(k).copied()
        }) else {
            continue;
        };

        // The Label(end) should immediately follow the back-edge.
        if back_edge_idx + 1 >= ops.len() {
            continue;
        }
        let end_label = match &ops[back_edge_idx + 1] {
            IrOp::Label(l) => *l,
            _ => continue,
        };

        // Now try to match the loop header pattern starting just after
        // Label(top). We need to find:
        //   1. A Cmp that compares the loop variable against a known limit
        //   2. A BranchCond that exits to end_label when the condition is false
        //   3. The loop variable starts at 0 and increments by 1
        if let Some(info) = analyze_loop_header(ops, label_top_idx, back_edge_idx, end_label, known)
            .or_else(|| {
                analyze_pointer_induction_loop(ops, label_top_idx, back_edge_idx, end_label, known)
            })
        {
            // Validate: the loop count must fit in u16 for the SHARC LCNTR
            // immediate encoding, and must be positive.
            if info.count_vreg.is_none() && (info.count <= 0 || info.count > i64::from(u16::MAX)) {
                continue;
            }

            // Reject loops whose body contains:
            // - break (Branch to end_label) or continue (Branch to top)
            // - ANY backward branch or nested loop (Branch to a label
            //   defined BEFORE the branch within the body range)
            // SHARC+ hardware DO loops forbid all of these; violating
            // any of them desynchronises the loop-end comparator.
            let body = &ops[info.body_start..info.step_start];
            let body_labels: crate::det_hash::HashSet<Label> = body
                .iter()
                .filter_map(|op| {
                    if let IrOp::Label(l) = op {
                        Some(*l)
                    } else {
                        None
                    }
                })
                .collect();
            let loop_labels: crate::det_hash::HashSet<Label> = ops[label_top_idx..back_edge_idx]
                .iter()
                .filter_map(|op| if let IrOp::Label(l) = op { Some(*l) } else { None })
                .collect();
            let has_body_branch = body.iter().any(|op| match op {
                // break or continue
                IrOp::Branch(target) if *target == end_label || *target == top_label => true,
                // A jump out of the loop altogether, as a `return` of an
                // inlined callee is: it leaves the entry on the loop stack
                // as a `return` does.
                IrOp::Branch(target) if !loop_labels.contains(target) => true,
                // A conditional one leaves the body just the same: `if
                // (x) break;` jumps past the loop's last instruction, so
                // the loop ends early with its entry still on the loop
                // stack.
                IrOp::BranchCond(_, target) if !body_labels.contains(target) => true,
                // backward branch to a label inside the body (nested loop)
                IrOp::Branch(target) if body_labels.contains(target) => true,
                IrOp::BranchCond(_, target) if body_labels.contains(target) => true,
                IrOp::JumpTable(..) => true,
                _ => false,
            });
            if has_body_branch {
                continue;
            }

            // A hardware loop is armed by its `DO`, which loads LCNTR and
            // pushes the loop stack.  Reaching a label inside the body any
            // other way leaves that machinery unset, so the body runs once
            // and falls out.  C99 6.8.6.1 lets a `goto` jump into a block,
            // and a `case` label may sit inside a loop (6.8.1, Duff's
            // device), so both can name a label in here from outside.
            // `goto mid;` into a `for` body gave 1 where it is 23.
            let entered_from_outside = body_labels.iter().any(|l| {
                index.refs.get(l).is_some_and(|at| at.iter().any(|&i| i < info.body_start || i >= info.step_start))
            });
            if entered_from_outside {
                continue;
            }

            // Function calls and nested hardware loops inside a
            // hardware DO loop are not safe on this target: calls use
            // control-flow/frame-stack state, and nested DO loops would
            // reuse LCNTR state. Keep such loops in software form.
            //
            // A `return` is the same hazard from the other side: the
            // `DO` pushed the loop stack and only running to LCE pops
            // it, so leaving the function from inside the body walks
            // away with that entry still on the stack, which hangs the
            // part.
            let has_unsafe_body_op = body.iter().any(|op| {
                matches!(
                    op,
                    IrOp::HardwareLoop { .. }
                        | IrOp::HardwareLoopReg { .. }
                        | IrOp::Call(..)
                        | IrOp::CallIndirect(..)
                        | IrOp::CallStruct { .. }
                        | IrOp::CallIndirectStruct { .. }
                        | IrOp::Ret(..)
                        | IrOp::RetStruct { .. }
                )
            });
            if has_unsafe_body_op {
                continue;
            }

            // If anything still reads the counter slot, keep the C-level
            // init and increment: LCNTR carries the trip count, and the
            // ordinary stack counter carries the value C expressions read.
            // "Anything" includes the code after the loop -- C99 6.8.5.3
            // leaves the counter of a `for` live on exit, so scanning only
            // the body drops the init of a counter that the next statement
            // goes on to read.
            // A load or a store of the slot, or its address, counts
            // (LoopSearch's `touches`).
            //
            // So does a read before the loop: an enclosing loop's back
            // edge reaches it with the value this loop left (csmith seed
            // 3245430327: `for (p = 0; p < 54; p++)` inside a loop whose
            // top reads p).  So does an address taken there, which any
            // later read may go through.  The counter's own init is a
            // store there.
            let touches = index.touches.get(&info.counter_slot);
            let body_uses_counter = info.keep_counter_state
                || any_in(touches, info.body_start, info.step_start)
                || any_in(touches, back_edge_idx + 1, ops.len())
                || any_in(index.reads.get(&info.counter_slot), 0, label_top_idx);

            // Reject loops with an empty body. SHARC+ hardware DO
            // requires the body to span at least one instruction so
            // the end-of-loop comparator triggers; with zero body
            // instructions the DO instruction's end-PC equals its own
            // PC, which the hardware interprets as an infinite loop
            // (or worse, a fault). Empty loops fall back to the
            // software loop form, which the optimizer can dead-code-
            // eliminate later if the trip count is also unused.
            let body_has_real_op = body
                .iter()
                .any(|op| !matches!(op, IrOp::Label(_) | IrOp::Nop));
            if !body_has_real_op {
                continue;
            }

            // Build the replacement: remove the init, header, step, and
            // back-edge, replacing with HardwareLoop + body + Label(end).
            // Everything before the loop stays. If the C body reads the
            // counter, that includes the original counter initialization;
            // only the condition/header is replaced by LCNTR.
            let changed = if body_uses_counter { label_top_idx } else { info.init_store_idx };
            let mut new_ops = Vec::new();

            // Emit the HardwareLoop instruction.
            new_ops.extend_from_slice(&ops[info.count_setup_start..info.count_setup_end]);
            if let Some(count) = info.count_vreg {
                let zero = search.fresh_vreg();
                new_ops.push(IrOp::LoadImm(zero, 0));
                new_ops.push(IrOp::Cmp(zero, count));
                new_ops.push(IrOp::BranchCond(Cond::Ge, end_label));
                new_ops.push(IrOp::HardwareLoopReg { count, end_label });
            } else {
                new_ops.push(IrOp::HardwareLoop {
                    count: info.count,
                    end_label,
                });
            }

            // Emit the body. If the C body reads the counter, retain
            // the step sequence so those reads observe the same values
            // as the original software loop. Otherwise LCNTR replaces
            // the C counter and the step sequence can be dropped.
            let body_end = if body_uses_counter {
                back_edge_idx
            } else {
                info.step_start
            };
            new_ops.extend_from_slice(&ops[info.body_start..body_end]);

            // Label(end) and everything after stay.
            return Some((changed..back_edge_idx + 1, new_ops));
        }
    }

    None
}

pub(crate) fn fresh_vreg(ops: &[IrOp]) -> VReg {
    ops.iter()
        .flat_map(|op| {
            let mut regs = source_vregs(op);
            regs.extend(dest_vregs(op));
            regs
        })
        .max()
        .unwrap_or(0)
        + 1
}

/// Compute each `__builtin_circptr` no DAG took (`lower::CIRCPTR`) inline:
/// the moved pointer, less the length when it ran past the end, plus the
/// length when it ran below the base -- the DAG's wraparound
/// (Programming Reference, Wraparound Addressing).
pub fn expand_circptr(ops: &[IrOp]) -> Vec<IrOp> {
    let mut next = fresh_vreg(ops);
    let mut fresh = || {
        next += 1;
        next - 1
    };
    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        let IrOp::Call(dst, name, args) = op else {
            out.push(op.clone());
            continue;
        };
        if name != crate::lower::CIRCPTR {
            out.push(op.clone());
            continue;
        }
        let [p, incr, base, len] = args[..] else {
            unreachable!("lowering checks {} has four arguments", crate::lower::CIRCPTR)
        };
        let (t, end, less, more) = (fresh(), fresh(), fresh(), fresh());
        out.extend([
            IrOp::Add(t, p, incr),
            IrOp::Add(end, base, len),
            IrOp::Sub(less, t, len),
            IrOp::UCmp(t, end),
            IrOp::CondMove(t, less, Cond::Ge),
            IrOp::Add(more, t, len),
            IrOp::UCmp(t, base),
            IrOp::CondMove(t, more, Cond::Lt),
            IrOp::Copy(*dst, t),
        ]);
    }
    out
}

/// Information about a detected for-loop suitable for hardware loop conversion.
struct LoopInfo {
    /// Index of the Store that initializes the counter to 0.
    init_store_idx: usize,
    /// Index of the first body instruction (after the loop header).
    body_start: usize,
    /// Index of the first step instruction (increment).
    step_start: usize,
    /// Number of iterations.
    count: i64,
    /// Runtime trip count when the loop bound is held in a vreg.
    count_vreg: Option<VReg>,
    /// Header instructions that compute `count_vreg` and are safe to hoist
    /// before the hardware-loop guard.
    count_setup_start: usize,
    count_setup_end: usize,
    /// Stack slot of the loop counter `i`. The body must not read or write
    /// this slot, because hardware loops increment LCNTR (an internal
    /// register), not the C-level induction variable on the stack. If the
    /// body references `i` we cannot legally drop the i++ step instructions.
    counter_slot: i32,
    /// Keep the source-level induction initialization and step even if the
    /// pre-step body does not read the counter slot.
    keep_counter_state: bool,
}

struct PointerLoopBounds {
    init_store_idx: usize,
    ptr_start: FrameMemLoc,
    ptr_end: FrameMemLoc,
    body_start: usize,
}

/// Analyze the loop header to determine if it is a simple counted for-loop.
fn analyze_loop_header(
    ops: &[IrOp],
    label_top_idx: usize,
    back_edge_idx: usize,
    end_label: Label,
    known: &HashMap<VReg, i64>,
) -> Option<LoopInfo> {
    // Look for the init: a LoadImm(v, 0) followed by Store(v, 0, slot)
    // just before Label(top).
    if label_top_idx < 2 {
        return None;
    }

    let (init_store_idx, counter_slot) = {
        // The Store should be the instruction just before Label(top).
        let store_idx = label_top_idx - 1;
        match &ops[store_idx] {
            IrOp::Store(val, _, slot) => {
                // Check that the stored value is a known 0.
                if known.get(val).copied() != Some(0) {
                    return None;
                }
                // Also find the LoadImm that produces this 0.
                // It should be just before the Store.
                if store_idx == 0 {
                    return None;
                }
                match &ops[store_idx - 1] {
                    IrOp::LoadImm(dst, 0) if *dst == *val => {}
                    _ => return None,
                }
                (store_idx - 1, *slot)
            }
            _ => return None,
        }
    };

    // After Label(top), expect: Load(v_i, 0, counter_slot)
    let after_top = label_top_idx + 1;
    if after_top >= ops.len() {
        return None;
    }
    let counter_vreg = match &ops[after_top] {
        IrOp::Load(dst, _, slot) if *slot == counter_slot => *dst,
        _ => return None,
    };

    if after_top + 2 < ops.len() {
        if let (IrOp::Cmp(lhs, limit_vreg), IrOp::BranchCond(Cond::Ge, target)) =
            (&ops[after_top + 1], &ops[after_top + 2])
        {
            if *lhs == counter_vreg && *target == end_label {
                let body_start = after_top + 3;
                let step_start =
                    find_loop_step_start(ops, body_start, back_edge_idx, counter_slot, known)?;
                return Some(LoopInfo {
                    init_store_idx,
                    body_start,
                    step_start,
                    count: 0,
                    count_vreg: Some(*limit_vreg),
                    count_setup_start: after_top + 1,
                    count_setup_end: after_top + 1,
                    counter_slot,
                    keep_counter_state: true,
                });
            }
        }
    }

    // Next: LoadImm(v_limit, N) -- the loop bound.
    let mut immediate_limit = None;
    if let Some(IrOp::LoadImm(limit_vreg, limit_val)) = ops.get(after_top + 1) {
        immediate_limit = Some((*limit_vreg, *limit_val));
        if after_top + 3 < ops.len()
            && matches!(
                &ops[after_top + 2],
                IrOp::Cmp(lhs, rhs) | IrOp::UCmp(lhs, rhs)
                    if *lhs == counter_vreg && *rhs == *limit_vreg
            )
            && matches!(
                &ops[after_top + 3],
                IrOp::BranchCond(Cond::Ge, target) if *target == end_label
            )
        {
            let body_start = after_top + 4;
            let step_start =
                find_loop_step_start(ops, body_start, back_edge_idx, counter_slot, known)?;
            return Some(LoopInfo {
                init_store_idx,
                body_start,
                step_start,
                count: *limit_val,
                count_vreg: None,
                count_setup_start: after_top + 1,
                count_setup_end: after_top + 1,
                counter_slot,
                keep_counter_state: false,
            });
        }
    }

    if let Some((cmp_idx, limit_vreg)) = find_hoistable_dynamic_loop_bound(
        ops,
        after_top + 1,
        back_edge_idx,
        end_label,
        counter_vreg,
    ) {
        let body_start = cmp_idx + 2;
        let step_start = find_loop_step_start(ops, body_start, back_edge_idx, counter_slot, known)?;
        if loop_body_allows_hoisted_bound_loads(&ops[body_start..step_start]) {
            return Some(LoopInfo {
                init_store_idx,
                body_start,
                step_start,
                count: 0,
                count_vreg: Some(limit_vreg),
                count_setup_start: after_top + 1,
                count_setup_end: cmp_idx,
                counter_slot,
                keep_counter_state: true,
            });
        }
    }

    let (limit_vreg, limit_val) = immediate_limit?;

    // Next: LoadImm(_, 0) and LoadImm(_, 1) for comparison results.
    if after_top + 3 >= ops.len() {
        return None;
    }
    match (&ops[after_top + 2], &ops[after_top + 3]) {
        (IrOp::LoadImm(_, 0), IrOp::LoadImm(_, 1)) => {}
        _ => return None,
    }

    // Next: Cmp(counter_vreg, limit_vreg)
    if after_top + 4 >= ops.len() {
        return None;
    }
    match &ops[after_top + 4] {
        IrOp::Cmp(lhs, rhs) if *lhs == counter_vreg && *rhs == limit_vreg => {}
        _ => return None,
    }

    // Next: BranchCond(Lt, lbl_true)
    if after_top + 5 >= ops.len() {
        return None;
    }
    match &ops[after_top + 5] {
        IrOp::BranchCond(Cond::Lt, _) => {}
        _ => return None,
    }

    // Next: Copy, Branch, Label, Copy, Label -- the comparison result block.
    // Skip forward to find the BranchCond(Eq, end_label) that exits the loop.
    let mut scan = after_top + 6;
    let mut found_exit = false;
    let mut body_start = 0;
    while scan < back_edge_idx {
        if let IrOp::BranchCond(Cond::Eq, target) = &ops[scan] {
            if *target == end_label {
                found_exit = true;
                body_start = scan + 1;
                break;
            }
        }
        scan += 1;
    }

    if !found_exit {
        return None;
    }

    let step_start = find_loop_step_start(ops, body_start, back_edge_idx, counter_slot, known)?;

    Some(LoopInfo {
        init_store_idx,
        body_start,
        step_start,
        count: limit_val,
        count_vreg: None,
        count_setup_start: after_top + 1,
        count_setup_end: after_top + 1,
        counter_slot,
        keep_counter_state: false,
    })
}

fn find_hoistable_dynamic_loop_bound(
    ops: &[IrOp],
    start: usize,
    back_edge_idx: usize,
    end_label: Label,
    counter_vreg: VReg,
) -> Option<(usize, VReg)> {
    let max_scan = back_edge_idx.min(start + 8);
    let mut defined = HashSet::default();
    for idx in start..max_scan {
        match &ops[idx] {
            IrOp::Cmp(lhs, rhs) if *lhs == counter_vreg => {
                if matches!(
                    ops.get(idx + 1),
                    Some(IrOp::BranchCond(Cond::Ge, target)) if *target == end_label
                ) {
                    return Some((idx, *rhs));
                }
                return None;
            }
            op if hoistable_loop_bound_op(op, counter_vreg, &defined) => {
                for dst in dest_vregs(op) {
                    defined.insert(dst);
                }
            }
            _ => return None,
        }
    }
    None
}

fn hoistable_loop_bound_op(op: &IrOp, counter_vreg: VReg, defined: &HashSet<VReg>) -> bool {
    if source_vregs(op).into_iter().any(|src| src == counter_vreg) {
        return false;
    }
    match op {
        IrOp::LoadImm(..) | IrOp::Copy(..) | IrOp::Add(..) | IrOp::Sub(..) => true,
        IrOp::Load(dst, base, _) if *base != 0 => defined.contains(base) || !defined.contains(dst),
        _ => false,
    }
}

fn loop_body_allows_hoisted_bound_loads(body: &[IrOp]) -> bool {
    !body.iter().any(|op| match op {
        IrOp::Store(_, base, _) | IrOp::Store64(_, base, _) | IrOp::StoreSub(_, base, _, _) => *base != 0,
        IrOp::Call(..)
        | IrOp::CallIndirect(..)
        | IrOp::CallStruct { .. }
        | IrOp::CallIndirectStruct { .. } => true,
        _ => false,
    })
}

fn analyze_pointer_induction_loop(
    ops: &[IrOp],
    label_top_idx: usize,
    back_edge_idx: usize,
    end_label: Label,
    known: &HashMap<VReg, i64>,
) -> Option<LoopInfo> {
    let after_top = label_top_idx + 1;
    if after_top + 3 >= back_edge_idx {
        return None;
    }

    let (ptr_vreg, ptr_slot) = match &ops[after_top] {
        IrOp::Load(dst, 0, slot) => (*dst, *slot),
        _ => return None,
    };

    if let Some(bounds) = analyze_stored_end_pointer_loop(
        ops,
        label_top_idx,
        after_top,
        end_label,
        ptr_vreg,
        ptr_slot,
    ) {
        return build_pointer_loop_info(ops, back_edge_idx, ptr_slot, known, bounds);
    }

    if let Some(bounds) = analyze_frame_end_pointer_loop(
        ops,
        label_top_idx,
        after_top,
        back_edge_idx,
        end_label,
        ptr_vreg,
        ptr_slot,
    ) {
        return build_pointer_loop_info(ops, back_edge_idx, ptr_slot, known, bounds);
    }

    None
}

fn build_pointer_loop_info(
    ops: &[IrOp],
    back_edge_idx: usize,
    ptr_slot: i32,
    known: &HashMap<VReg, i64>,
    bounds: PointerLoopBounds,
) -> Option<LoopInfo> {
    let stride = find_pointer_step_stride(ops, bounds.body_start, back_edge_idx, ptr_slot, known)?;
    if stride <= 0 {
        return None;
    }

    let span = i64::from(bounds.ptr_end.frame_byte_offset() - bounds.ptr_start.frame_byte_offset());
    if span <= 0 || span % stride != 0 {
        return None;
    }

    Some(LoopInfo {
        init_store_idx: bounds.init_store_idx,
        body_start: bounds.body_start,
        step_start: back_edge_idx,
        count: span / stride,
        count_vreg: None,
        count_setup_start: bounds.body_start,
        count_setup_end: bounds.body_start,
        counter_slot: ptr_slot,
        keep_counter_state: true,
    })
}

fn analyze_stored_end_pointer_loop(
    ops: &[IrOp],
    label_top_idx: usize,
    after_top: usize,
    end_label: Label,
    ptr_vreg: VReg,
    ptr_slot: i32,
) -> Option<PointerLoopBounds> {
    let (end_vreg, end_slot) = match &ops[after_top + 1] {
        IrOp::Load(dst, 0, slot) => (*dst, *slot),
        _ => return None,
    };
    if ptr_slot == end_slot {
        return None;
    }
    match &ops[after_top + 2] {
        IrOp::Cmp(lhs, rhs) | IrOp::UCmp(lhs, rhs) if *lhs == ptr_vreg && *rhs == end_vreg => {}
        _ => return None,
    }
    match &ops[after_top + 3] {
        IrOp::BranchCond(Cond::Eq, target) if *target == end_label => {}
        _ => return None,
    }

    let body_start = after_top + 4;
    let (init_store_idx, ptr_start, ptr_end) =
        find_pointer_loop_bounds(ops, label_top_idx, ptr_slot, end_slot)?;
    Some(PointerLoopBounds {
        init_store_idx,
        ptr_start,
        ptr_end,
        body_start,
    })
}

fn analyze_frame_end_pointer_loop(
    ops: &[IrOp],
    label_top_idx: usize,
    after_top: usize,
    back_edge_idx: usize,
    end_label: Label,
    ptr_vreg: VReg,
    ptr_slot: i32,
) -> Option<PointerLoopBounds> {
    let (init_store_idx, ptr_start) = find_pointer_loop_start(ops, label_top_idx, ptr_slot)?;
    let mut facts = FrameFacts::default();

    for idx in after_top + 1..back_edge_idx {
        match &ops[idx] {
            IrOp::Cmp(lhs, rhs) | IrOp::UCmp(lhs, rhs) => {
                let ptr_end = if *lhs == ptr_vreg {
                    facts.addrs.get(rhs).copied()
                } else if *rhs == ptr_vreg {
                    facts.addrs.get(lhs).copied()
                } else {
                    None
                }?;

                if matches!(
                    ops.get(idx + 1),
                    Some(IrOp::BranchCond(Cond::Eq, target)) if *target == end_label
                ) {
                    return Some(PointerLoopBounds {
                        init_store_idx,
                        ptr_start,
                        ptr_end,
                        body_start: idx + 2,
                    });
                }
                return None;
            }
            IrOp::FrameAddr(..) | IrOp::LoadImm(..) | IrOp::Add(..) | IrOp::Copy(..) => {
                facts.update_after(&ops[idx]);
            }
            IrOp::Label(_) | IrOp::Nop => {}
            _ => return None,
        }
    }

    None
}

fn find_pointer_step_stride(
    ops: &[IrOp],
    body_start: usize,
    back_edge_idx: usize,
    ptr_slot: i32,
    known: &HashMap<VReg, i64>,
) -> Option<i64> {
    let mut stride = None;
    let mut ptr_store_count = 0;

    for idx in body_start..back_edge_idx {
        if let IrOp::Store(stored, 0, slot) = &ops[idx] {
            if *slot != ptr_slot {
                continue;
            }
            ptr_store_count += 1;
            let mut found = None;
            for scan in (body_start..idx).rev() {
                if let IrOp::Add(dst, lhs, rhs) = &ops[scan] {
                    if *dst != *stored {
                        continue;
                    }
                    if load_from_slot_before(ops, body_start, scan, *lhs, ptr_slot) {
                        found = known.get(rhs).copied();
                    } else if load_from_slot_before(ops, body_start, scan, *rhs, ptr_slot) {
                        found = known.get(lhs).copied();
                    }
                    if found.is_some() {
                        break;
                    }
                }
            }
            stride = found;
        }
    }

    if ptr_store_count == 1 {
        stride
    } else {
        None
    }
}

fn load_from_slot_before(ops: &[IrOp], start: usize, end: usize, vreg: VReg, slot: i32) -> bool {
    ops[start..end]
        .iter()
        .any(|op| matches!(op, IrOp::Load(dst, 0, s) if *dst == vreg && *s == slot))
}

fn find_pointer_loop_bounds(
    ops: &[IrOp],
    label_top_idx: usize,
    ptr_slot: i32,
    end_slot: i32,
) -> Option<(usize, FrameMemLoc, FrameMemLoc)> {
    let block_start = ops[..label_top_idx]
        .iter()
        .rposition(|op| matches!(op, IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..)))
        .map_or(0, |idx| idx + 1);

    let mut facts = FrameFacts::default();
    let mut ptr_start = None;
    let mut ptr_init_store_idx = None;
    let mut ptr_end = None;

    for (idx, op) in ops.iter().enumerate().take(label_top_idx).skip(block_start) {
        if let IrOp::Store(val, 0, slot) = op {
            if *slot == ptr_slot {
                ptr_start = facts.addrs.get(val).copied();
                ptr_init_store_idx = Some(idx);
            } else if *slot == end_slot {
                ptr_end = facts.addrs.get(val).copied();
            }
        }
        facts.update_after(op);
    }

    Some((ptr_init_store_idx?, ptr_start?, ptr_end?))
}

fn find_pointer_loop_start(
    ops: &[IrOp],
    label_top_idx: usize,
    ptr_slot: i32,
) -> Option<(usize, FrameMemLoc)> {
    let block_start = ops[..label_top_idx]
        .iter()
        .rposition(|op| matches!(op, IrOp::Label(_) | IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::BranchCond(..)))
        .map_or(0, |idx| idx + 1);

    let mut facts = FrameFacts::default();
    let mut ptr_start = None;
    let mut ptr_init_store_idx = None;

    for (idx, op) in ops.iter().enumerate().take(label_top_idx).skip(block_start) {
        if let IrOp::Store(val, 0, slot) = op {
            if *slot == ptr_slot {
                ptr_start = facts.addrs.get(val).copied();
                ptr_init_store_idx = Some(idx);
            }
        }
        facts.update_after(op);
    }

    Some((ptr_init_store_idx?, ptr_start?))
}

fn find_loop_step_start(
    ops: &[IrOp],
    body_start: usize,
    back_edge_idx: usize,
    counter_slot: i32,
    known: &HashMap<VReg, i64>,
) -> Option<usize> {
    // Find the step: look backwards from the back-edge for the increment
    // pattern. The step should store an incremented counter back to the
    // same stack slot. We look for the last Store to counter_slot before
    // the back-edge, then verify its sequence contains an Add by one.
    let mut step_start = back_edge_idx;
    let mut stored = None;
    for idx in (body_start..back_edge_idx).rev() {
        match &ops[idx] {
            IrOp::Store(value, _, slot) if *slot == counter_slot => {
                stored = Some(*value);
                if ops[idx + 1..back_edge_idx]
                    .iter()
                    .any(|op| !matches!(op, IrOp::Label(_) | IrOp::Nop))
                {
                    return None;
                }
                // Trace back to find the beginning of the increment sequence.
                // Typically: Load(v, 0, slot), LoadImm(v1, 1), Add(v2, v, v1),
                // Store(v2, 0, slot)
                step_start = find_step_start(ops, idx, body_start);
                break;
            }
            _ => continue,
        }
    }

    // The value stored back is the counter loaded from its slot plus one:
    // another add by one in the step, `b + 1` of `i += b + 1`, says
    // nothing of the counter's own step.
    let step = &ops[step_start..back_edge_idx];
    let loaded = |v: &VReg| {
        step.iter().any(|op| matches!(op, IrOp::Load(d, _, slot) if d == v && *slot == counter_slot))
    };
    let stored = stored?;
    for op in step {
        if let IrOp::Add(d, lhs, rhs) = op {
            if *d != stored {
                continue;
            }
            let lv = known.get(lhs).copied();
            let rv = known.get(rhs).copied();
            if (lv == Some(1) && loaded(rhs)) || (rv == Some(1) && loaded(lhs)) {
                return Some(step_start);
            }
        }
    }

    None
}

/// Walk backwards from a Store to find the beginning of the increment
/// sequence (typically Load + LoadImm + Add + Store).
fn find_step_start(ops: &[IrOp], store_idx: usize, body_start: usize) -> usize {
    // Walk backwards up to 4 instructions to find a Load from the same slot.
    let mut start = store_idx;
    for look_back in 1..=4 {
        if store_idx < look_back || store_idx - look_back < body_start {
            break;
        }
        let idx = store_idx - look_back;
        match &ops[idx] {
            IrOp::Load(..) | IrOp::LoadImm(..) | IrOp::Add(..) => {
                start = idx;
            }
            _ => break,
        }
    }
    start
}

/// A compare whose flags nothing reads, removed, and then what only it
/// read: dead-code elimination keeps an operation with no destination.
pub fn drop_unread_compares(ops: &[IrOp]) -> Vec<IrOp> {
    let compare = |op: &IrOp| {
        matches!(
            op,
            IrOp::Cmp(..) | IrOp::UCmp(..) | IrOp::Cmp64(..) | IrOp::UCmp64(..) | IrOp::FCmp(..) | IrOp::DCmp(..) | IrOp::Test(_)
        )
    };
    if crate::switches::off("dead_cmoves") || !ops.iter().any(compare) {
        return ops.to_vec();
    }
    let live = crate::loops::flags_live_out(ops);
    let kept: Vec<IrOp> = ops.iter().zip(&live).filter(|(op, live)| **live || !compare(op)).map(|(op, _)| op.clone()).collect();
    if kept.len() == ops.len() {
        return kept;
    }
    dead_code_eliminate(&kept)
}

/// The most quotient bits an unsigned 64-bit division by a constant takes
/// in line, a compare and subtract each: a step costs about one pass of the
/// runtime's loop, and the call's set-up and return outweigh this many.
const WIDE_QUOTIENT_BITS: u32 = 4;

/// A 64-bit division or remainder by a constant, made of words where the
/// operands allow (SELCC_NO=narrow_divisions: each stays a runtime call):
///
/// * a dividend nearer zero than the divisor: the quotient 0, the
///   remainder the dividend;
/// * a dividend widened from a word and a divisor that fits one: the word
///   division, widened -- a quotient and remainder of word values are word
///   values, but for a signed one divided by -1;
/// * a power of two: shifts and masks;
/// * an unsigned divisor of 2^60 or more: a quotient of at most four bits,
///   a step of compare and subtract each (`step_wide_divisions`).
///
/// Operands are followed through pairs set once.
pub fn narrow_wide_divisions(ops: &[IrOp]) -> Vec<IrOp> {
    narrow_divisions(ops, false)
}

/// The steps of `narrow_wide_divisions` for a large unsigned divisor, made
/// once dead-code elimination is done: a division nothing reads goes
/// whole, where its steps would leave a compare behind.
pub fn step_wide_divisions(ops: &[IrOp]) -> Vec<IrOp> {
    narrow_divisions(ops, true)
}

fn narrow_divisions(ops: &[IrOp], steps: bool) -> Vec<IrOp> {
    if crate::switches::off("narrow_divisions") {
        return ops.to_vec();
    }
    let mut defs: HashMap<VReg, usize> = HashMap::default();
    for op in ops {
        for d in dest_vregs(op) {
            *defs.entry(d).or_insert(0) += 1;
        }
    }
    let once = |v: &VReg| defs.get(v) == Some(&1);
    let mut def_at: HashMap<VReg, usize> = HashMap::default();
    for (i, op) in ops.iter().enumerate() {
        for d in dest_vregs(op) {
            if once(&d) {
                def_at.insert(d, i);
            }
        }
    }
    let def = |v: VReg| def_at.get(&v).map(|&i| &ops[i]);
    let imm = |v: VReg| match def(v) {
        Some(IrOp::LoadImm(_, k)) => Some(w32(*k)),
        _ => None,
    };
    // The values a word set once may hold, signed.
    let word = |v: VReg| -> (i64, i64) {
        let full = (i32::MIN as i64, i32::MAX as i64);
        match def(v) {
            Some(IrOp::LoadImm(_, k)) => (w32(*k), w32(*k)),
            Some(IrOp::BitAnd(_, x, y)) => match (imm(*x), imm(*y)) {
                (_, Some(m)) | (Some(m), _) if m >= 0 => (0, m),
                _ => full,
            },
            Some(IrOp::Lshr(_, _, k)) => match imm(*k) {
                Some(c) if (-31..=-1).contains(&c) => (0, (1i64 << (32 + c)) - 1),
                _ => full,
            },
            Some(IrOp::BitFieldExtract { len, signed, .. }) if (1..32).contains(len) => {
                if *signed {
                    (-(1i64 << (len - 1)), (1i64 << (len - 1)) - 1)
                } else {
                    (0, (1i64 << len) - 1)
                }
            }
            _ => full,
        }
    };
    // A pair set once: its constant, or the range of the word it widens
    // and whether it widens one; through copies, and a constant through
    // negations and complements.
    let pair = |v: VReg| -> Option<(i128, i128, bool)> {
        let set_once = |v: VReg| once(&v) && once(&(v + 1)) && def_at.get(&v) == def_at.get(&(v + 1));
        let mut v = v;
        for _ in 0..8 {
            match def(v).filter(|_| set_once(v)) {
                Some(IrOp::Copy64(_, s)) => v = *s,
                _ => break,
            }
        }
        if !set_once(v) {
            return None;
        }
        let constant = |mut v: VReg| -> Option<i64> {
            let mut outer: Vec<fn(i64) -> i64> = Vec::new();
            for _ in 0..8 {
                if !set_once(v) {
                    return None;
                }
                match def(v)? {
                    IrOp::LoadImm64(_, k) => return Some(outer.iter().rev().fold(*k, |k, f| f(k))),
                    IrOp::Neg64(_, s) => {
                        outer.push(i64::wrapping_neg);
                        v = *s;
                    }
                    IrOp::BitNot64(_, s) => {
                        outer.push(|k| !k);
                        v = *s;
                    }
                    IrOp::Copy64(_, s) => v = *s,
                    _ => return None,
                }
            }
            None
        };
        if let Some(k) = constant(v) {
            return Some((k as i128, k as i128, false));
        }
        match def(v)? {
            IrOp::SExtToLongLong(_, s) => {
                let (lo, hi) = if once(s) { word(*s) } else { (i32::MIN as i64, i32::MAX as i64) };
                Some((lo as i128, hi as i128, true))
            }
            IrOp::IntToLongLong(_, s) => {
                let (lo, hi) = if once(s) { word(*s) } else { (i32::MIN as i64, i32::MAX as i64) };
                Some(if lo == hi {
                    let k = lo as u32 as i128;
                    (k, k, true)
                } else if lo >= 0 {
                    (lo as i128, hi as i128, true)
                } else {
                    (0, u32::MAX as i128, true)
                })
            }
            _ => None,
        }
    };
    // A division nothing reads is left for dead-code elimination: its
    // replacement would keep a compare, which writes the flags.
    let read: HashSet<VReg> = ops.iter().flat_map(source_vregs).collect();
    let mut next = fresh_vreg(ops);
    let mut fresh = |n: u32| {
        let v = next;
        next += n;
        v
    };
    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        let (d, a, b, signed, rem) = match op {
            IrOp::Div64(d, a, b) => (*d, *a, *b, true, false),
            IrOp::Mod64(d, a, b) => (*d, *a, *b, true, true),
            IrOp::UDiv64(d, a, b) => (*d, *a, *b, false, false),
            IrOp::UMod64(d, a, b) => (*d, *a, *b, false, true),
            _ => {
                out.push(op.clone());
                continue;
            }
        };
        if !read.contains(&d) && !read.contains(&(d + 1)) {
            out.push(op.clone());
            continue;
        }
        let Some((c, c_hi, _)) = pair(b) else {
            out.push(op.clone());
            continue;
        };
        if c != c_hi {
            out.push(op.clone());
            continue;
        }
        // The divisor as the operation reads it, and the dividend's range
        // in the same terms.
        let c = if signed { c } else { c as i64 as u64 as i128 };
        let (lo, hi, widened) = pair(a).unwrap_or((i64::MIN as i128, i64::MAX as i128, false));
        let range = if signed || lo >= 0 { Some((lo, hi)) } else { None };
        if c == 0 {
            out.push(op.clone());
            continue;
        }
        let bits = (c as u64).leading_zeros() + 1;
        let stepped = !signed
            && bits <= WIDE_QUOTIENT_BITS
            && !c.unsigned_abs().is_power_of_two()
            && !range.is_some_and(|(_, hi)| hi < c);
        if steps != stepped {
            out.push(op.clone());
            continue;
        }
        if range.is_some_and(|(lo, hi)| -c.abs() < lo && hi < c.abs()) {
            out.push(if rem { IrOp::Copy64(d, a) } else { IrOp::LoadImm64(d, 0) });
            continue;
        }
        let word_value = |v: i128, s: bool| if s { i32::try_from(v).is_ok() } else { u32::try_from(v).is_ok() };
        if let Some((lo, hi)) = range.filter(|_| widened) {
            // Signed word division where both fit a signed word, unsigned
            // where the dividend is not negative and both fit an unsigned.
            let s = word_value(lo, true) && word_value(hi, true) && word_value(c, true) && c != -1;
            let u = lo >= 0 && word_value(hi, false) && c > 0 && word_value(c, false);
            if s || u {
                let (n, cv, q) = (fresh(1), fresh(1), fresh(1));
                out.push(IrOp::LongLongToInt(n, a));
                out.push(IrOp::LoadImm(cv, w32(c as i64)));
                out.push(match (s, rem) {
                    (true, false) => IrOp::Div(q, n, cv),
                    (true, true) => IrOp::Mod(q, n, cv),
                    (false, false) => IrOp::UDiv(q, n, cv),
                    (false, true) => IrOp::UMod(q, n, cv),
                });
                out.push(if s { IrOp::SExtToLongLong(d, q) } else { IrOp::IntToLongLong(d, q) });
                continue;
            }
        }
        // A power of two: a shift and a mask, rounded toward zero where
        // signed by adding 2^k - 1 to a negative dividend first.
        let m = c.unsigned_abs();
        if m.is_power_of_two() && (!signed || m < 1 << 63) {
            let k = m.trailing_zeros() as i64;
            let neg = signed && c < 0;
            if !signed {
                if rem {
                    let mask = fresh(2);
                    out.push(IrOp::LoadImm64(mask, (m - 1) as i64));
                    out.push(IrOp::BitAnd64(d, a, mask));
                } else if k == 0 {
                    out.push(IrOp::Copy64(d, a));
                } else {
                    let kv = fresh(1);
                    out.push(IrOp::LoadImm(kv, k));
                    out.push(IrOp::UShr64(d, a, kv));
                }
                continue;
            }
            if k == 0 {
                out.push(match (rem, neg) {
                    (true, _) => IrOp::LoadImm64(d, 0),
                    (false, false) => IrOp::Copy64(d, a),
                    (false, true) => IrOp::Neg64(d, a),
                });
                continue;
            }
            let (s63, sign, lift, bias, biased) = (fresh(1), fresh(2), fresh(1), fresh(2), fresh(2));
            out.push(IrOp::LoadImm(s63, 63));
            out.push(IrOp::Shr64(sign, a, s63));
            out.push(IrOp::LoadImm(lift, 64 - k));
            out.push(IrOp::UShr64(bias, sign, lift));
            out.push(IrOp::Add64(biased, a, bias));
            if rem {
                let (mask, low) = (fresh(2), fresh(2));
                out.push(IrOp::LoadImm64(mask, -(m as i64)));
                out.push(IrOp::BitAnd64(low, biased, mask));
                out.push(IrOp::Sub64(d, a, low));
            } else {
                let (kv, q) = (fresh(1), fresh(2));
                out.push(IrOp::LoadImm(kv, k));
                if neg {
                    out.push(IrOp::Shr64(q, biased, kv));
                    out.push(IrOp::Neg64(d, q));
                } else {
                    out.push(IrOp::Shr64(d, biased, kv));
                }
            }
            continue;
        }
        // A quotient of a few bits: the last steps of a long division, each
        // taking the divisor shifted where the remainder reaches it.
        if steps {
            let mut r = a;
            let mut q: Option<VReg> = None;
            for j in (0..bits).rev() {
                let t = if j == 0 {
                    b
                } else {
                    let t = fresh(2);
                    out.push(IrOp::LoadImm64(t, ((c as u64) << j) as i64));
                    t
                };
                let (all, m) = (fresh(1), fresh(1));
                out.push(IrOp::LoadImm(all, -1));
                out.push(IrOp::LoadImm(m, 0));
                out.push(IrOp::UCmp64(r, t));
                out.push(IrOp::CondMove(m, all, Cond::Ge));
                if rem || j > 0 {
                    let (m64, take) = (fresh(2), fresh(2));
                    let left = if rem && j == 0 { d } else { fresh(2) };
                    out.push(IrOp::SExtToLongLong(m64, m));
                    out.push(IrOp::BitAnd64(take, t, m64));
                    out.push(IrOp::Sub64(left, r, take));
                    r = left;
                }
                if !rem {
                    let (bit, qb) = (fresh(1), fresh(1));
                    out.push(IrOp::LoadImm(bit, 1 << j));
                    out.push(IrOp::BitAnd(qb, m, bit));
                    q = Some(match q {
                        None => qb,
                        Some(p) => {
                            let s = fresh(1);
                            out.push(IrOp::BitOr(s, p, qb));
                            s
                        }
                    });
                }
            }
            if let Some(q) = q {
                out.push(IrOp::IntToLongLong(d, q));
            }
            continue;
        }
        out.push(op.clone());
    }
    out
}

// ---------------------------------------------------------------------------
// Helpers
// ---------------------------------------------------------------------------

/// Return the destination vregs of an op.
pub(crate) fn dest_vregs(op: &IrOp) -> Vec<VReg> {
    match op {
        IrOp::Dag(d) => d.dests(),
        IrOp::Falu2(_, d, _, _) => vec![*d],
        IrOp::CondArith { dst, .. } => vec![*dst],
        IrOp::Test(_) => Vec::new(),
        IrOp::Simd(_) | IrOp::Mode1(..) | IrOp::SetTwin(..) => Vec::new(),
        IrOp::GetTwin(b, _) => vec![*b],
        IrOp::KeepAlive(_) | IrOp::SameAs(..) => Vec::new(),
        IrOp::AsmOut(d, _) => vec![*d],
        IrOp::BitFieldExtract { dst, .. } | IrOp::BitFieldDeposit { dst, .. } => vec![*dst],
        IrOp::LoadImm(d, _)
        | IrOp::Copy(d, _)
        | IrOp::Restrict(d, _)
        | IrOp::CondMove(d, _, _)
        | IrOp::Add(d, _, _)
        | IrOp::Sub(d, _, _)
        | IrOp::Mul(d, _, _)
        | IrOp::MulUH(d, _, _)
        | IrOp::Div(d, _, _)
        | IrOp::UDiv(d, _, _)
        | IrOp::Mod(d, _, _)
        | IrOp::UMod(d, _, _)
        | IrOp::BitAnd(d, _, _)
        | IrOp::BitOr(d, _, _)
        | IrOp::BitXor(d, _, _)
        | IrOp::Shl(d, _, _)
        | IrOp::Shr(d, _, _)
        | IrOp::Lshr(d, _, _)
        | IrOp::ExtractByte64(d, _, _)
        | IrOp::Neg(d, _)
        | IrOp::BitNot(d, _)
        | IrOp::Load(d, _, _)
        | IrOp::LoadBcast(d, _, _)
        | IrOp::LoadSub(d, _, _, _)
        | IrOp::LoadGlobal(d, _)
        | IrOp::ReadGlobal(d, _)
        | IrOp::LoadString(d, _)
        | IrOp::LoadWideString(d, _)
        | IrOp::FAdd(d, _, _)
        | IrOp::FSub(d, _, _)
        | IrOp::FMul(d, _, _)
        | IrOp::FDiv(d, _, _)
        | IrOp::FNeg(d, _)
        | IrOp::IntToFloat(d, _)
        | IrOp::FloatToInt(d, _)
        | IrOp::Call(d, _, _)
        | IrOp::CallIndirect(d, _, _, _)
        | IrOp::LongLongToInt(d, _)
        | IrOp::StackSave(d)
        | IrOp::StackAlloc(d, _)
        | IrOp::FrameAddr(d, _)
        | IrOp::LoadStackArg(d, _)
        | IrOp::StackArgAddr(d, _)
        | IrOp::LoadStructRetPtr(d) => vec![*d],
        IrOp::LoadImm64(d, _)
        | IrOp::Copy64(d, _)
        | IrOp::Add64(d, _, _)
        | IrOp::Sub64(d, _, _)
        | IrOp::Mul64(d, _, _)
        | IrOp::Div64(d, _, _)
        | IrOp::UDiv64(d, _, _)
        | IrOp::Mod64(d, _, _)
        | IrOp::UMod64(d, _, _)
        | IrOp::BitAnd64(d, _, _)
        | IrOp::BitOr64(d, _, _)
        | IrOp::BitXor64(d, _, _)
        | IrOp::Shl64(d, _, _)
        | IrOp::Shr64(d, _, _)
        | IrOp::UShr64(d, _, _)
        | IrOp::Neg64(d, _)
        | IrOp::BitNot64(d, _)
        | IrOp::Load64(d, _, _)
        | IrOp::ReadGlobal64(d, _)
        | IrOp::IntToLongLong(d, _)
        | IrOp::SExtToLongLong(d, _)
        | IrOp::DAdd(d, _, _)
        | IrOp::DSub(d, _, _)
        | IrOp::DMul(d, _, _)
        | IrOp::DDiv(d, _, _)
        | IrOp::DNeg(d, _)
        | IrOp::FloatToDouble(d, _)
        | IrOp::IntToDouble(d, _)
        | IrOp::LongLongToDouble(d, _, _)
        | IrOp::DoubleToLongLong(d, _, _) => vec![*d, *d + 1],
        IrOp::DoubleToFloat(d, _) | IrOp::DoubleToInt(d, _) => vec![*d],

        IrOp::Cmp(..)
        | IrOp::UCmp(..)
        | IrOp::FCmp(..)
        | IrOp::DCmp(..)
        | IrOp::Cmp64(..)
        | IrOp::UCmp64(..)
        | IrOp::Ret(_)
        | IrOp::RetStruct { .. }
        | IrOp::CallStruct { .. }
        | IrOp::CallIndirectStruct { .. }
        | IrOp::Branch(_)
        | IrOp::JumpTable(..)
        | IrOp::BranchCond(..)
        | IrOp::Label(_)
        | IrOp::Store(..)
        | IrOp::StoreSub(..)
        | IrOp::Store64(..)
        | IrOp::StoreGlobal(..)
        | IrOp::WriteGlobal64(..)
        | IrOp::StackRestore(_)
        | IrOp::HardwareLoop { .. }
        | IrOp::HardwareLoopReg { .. }
        | IrOp::RestrictEnd(_)
        | IrOp::Nop => Vec::new(),
    }
}

/// Return all vregs used as source operands.
pub(crate) fn source_vregs(op: &IrOp) -> Vec<VReg> {
    match op {
        IrOp::Dag(d) => d.sources(),
        IrOp::Falu2(_, _, a, b) => vec![*a, *b],
        IrOp::CondArith { dst, a, b, .. } => vec![*dst, *a, *b],
        IrOp::Test(v) => vec![*v],
        IrOp::Simd(_) | IrOp::Mode1(..) => Vec::new(),
        IrOp::SetTwin(a, b) => vec![*a, *b],
        IrOp::GetTwin(_, a) => vec![*a],
        IrOp::KeepAlive(v) | IrOp::SameAs(_, v) => vec![*v],
        IrOp::BitFieldExtract { src, .. } => vec![*src],
        // The deposit ORs into `base`, so it reads it as well.
        IrOp::BitFieldDeposit { base, src, .. } => vec![*base, *src],
        IrOp::AsmOut(..) => Vec::new(),
        IrOp::LoadImm(..)
        | IrOp::Label(_)
        | IrOp::Branch(_)
        | IrOp::HardwareLoop { .. }
        | IrOp::StackSave(_)
        | IrOp::FrameAddr(..)
        | IrOp::LoadStackArg(..)
        | IrOp::StackArgAddr(..)
        | IrOp::RestrictEnd(_)
        | IrOp::Nop => Vec::new(),
        IrOp::HardwareLoopReg { count, .. } | IrOp::JumpTable(count, _) => vec![*count],
        IrOp::Copy(_, s)
        | IrOp::Restrict(_, s)
        | IrOp::Neg(_, s)
        | IrOp::BitNot(_, s)
        | IrOp::FNeg(_, s)
        | IrOp::IntToFloat(_, s)
        | IrOp::FloatToInt(_, s)
        | IrOp::StackRestore(s)
        | IrOp::StackAlloc(_, s) => vec![*s],
        IrOp::Add(_, a, b)
        | IrOp::Sub(_, a, b)
        | IrOp::Mul(_, a, b)
        | IrOp::MulUH(_, a, b)
        | IrOp::Div(_, a, b)
        | IrOp::UDiv(_, a, b)
        | IrOp::Mod(_, a, b)
        | IrOp::UMod(_, a, b)
        | IrOp::BitAnd(_, a, b)
        | IrOp::BitOr(_, a, b)
        | IrOp::BitXor(_, a, b)
        | IrOp::Shl(_, a, b)
        | IrOp::Shr(_, a, b)
        | IrOp::Lshr(_, a, b)
        | IrOp::FAdd(_, a, b)
        | IrOp::FSub(_, a, b)
        | IrOp::FMul(_, a, b)
        | IrOp::FDiv(_, a, b) => vec![*a, *b],
        IrOp::Cmp(a, b) | IrOp::UCmp(a, b) | IrOp::FCmp(a, b) => vec![*a, *b],
        // Conditional move reads its source and (when the condition is false)
        // its own destination.
        IrOp::CondMove(d, s, _) => vec![*d, *s],
        IrOp::Ret(Some(v)) => vec![*v],
        IrOp::Ret(None) => Vec::new(),
        IrOp::BranchCond(_, _) => Vec::new(),
        IrOp::Call(_, _, args) => args.clone(),
        IrOp::CallIndirect(_, addr, args, _) => {
            let mut v = vec![*addr];
            v.extend_from_slice(args);
            v
        }
        IrOp::CallStruct { args, dst_addr, .. } => {
            let mut v = args.clone();
            v.push(*dst_addr);
            v
        }
        IrOp::CallIndirectStruct {
            addr,
            args,
            dst_addr,
            ..
        } => {
            let mut v = vec![*addr];
            v.extend_from_slice(args);
            v.push(*dst_addr);
            v
        }
        IrOp::RetStruct {
            src_addr, dst_addr, ..
        } => {
            let mut v = vec![*src_addr];
            if let Some(d) = dst_addr {
                v.push(*d);
            }
            v
        }
        IrOp::LoadStructRetPtr(_) => Vec::new(),
        IrOp::Load(_, base, _) | IrOp::LoadBcast(_, base, _) => vec![*base],
        IrOp::Store(val, base, _) => vec![*val, *base],
        IrOp::LoadSub(_, base, _, _) => vec![*base],
        IrOp::StoreSub(val, base, _, _) => vec![*val, *base],
        IrOp::LoadGlobal(..)
        | IrOp::ReadGlobal(..)
        | IrOp::ReadGlobal64(..)
        | IrOp::LoadString(..)
        | IrOp::LoadWideString(..) => Vec::new(),
        IrOp::StoreGlobal(val, _) => vec![*val],
        IrOp::WriteGlobal64(val, _) => vec![*val, *val + 1],
        IrOp::LoadImm64(..) => Vec::new(),
        IrOp::Copy64(_, s)
        | IrOp::Neg64(_, s)
        | IrOp::BitNot64(_, s)
        | IrOp::LongLongToInt(_, s) => vec![*s, *s + 1],
        IrOp::IntToLongLong(_, s) | IrOp::SExtToLongLong(_, s) => vec![*s],
        IrOp::Add64(_, a, b)
        | IrOp::Sub64(_, a, b)
        | IrOp::Mul64(_, a, b)
        | IrOp::Div64(_, a, b)
        | IrOp::UDiv64(_, a, b)
        | IrOp::Mod64(_, a, b)
        | IrOp::UMod64(_, a, b)
        | IrOp::BitAnd64(_, a, b)
        | IrOp::BitOr64(_, a, b)
        | IrOp::BitXor64(_, a, b) => vec![*a, *a + 1, *b, *b + 1],
        IrOp::Shl64(_, a, b) | IrOp::Shr64(_, a, b) | IrOp::UShr64(_, a, b) => vec![*a, *a + 1, *b],
        IrOp::ExtractByte64(_, a, b) => vec![*a, *a + 1, *b],
        IrOp::Cmp64(a, b) | IrOp::UCmp64(a, b) => vec![*a, *a + 1, *b, *b + 1],
        IrOp::Load64(_, base, _) => vec![*base],
        IrOp::Store64(val, base, _) => vec![*val, *val + 1, *base],
        IrOp::DAdd(_, a, b) | IrOp::DSub(_, a, b) | IrOp::DMul(_, a, b) | IrOp::DDiv(_, a, b) | IrOp::DCmp(a, b) => {
            vec![*a, *a + 1, *b, *b + 1]
        }
        IrOp::DNeg(_, s)
        | IrOp::DoubleToFloat(_, s)
        | IrOp::DoubleToInt(_, s)
        | IrOp::LongLongToDouble(_, s, _)
        | IrOp::DoubleToLongLong(_, s, _) => vec![*s, *s + 1],
        IrOp::FloatToDouble(_, s) | IrOp::IntToDouble(_, s) => vec![*s],
    }
}

/// Check if an op has side effects beyond writing to its destination vreg.
fn has_side_effects(op: &IrOp) -> bool {
    matches!(
        op,
        IrOp::Call(..)
            | IrOp::CallIndirect(..)
            | IrOp::CallStruct { .. }
            | IrOp::CallIndirectStruct { .. }
            | IrOp::StackSave(_)
            | IrOp::StackRestore(_)
            | IrOp::StackAlloc(..)
            | IrOp::KeepAlive(_)
            // Each output's copy has to run: the allocator holds its
            // register until it does.
            | IrOp::AsmOut(..)
    ) || matches!(op, IrOp::Dag(d) if !matches!(d, crate::ir::DagOp::Get { .. }))
        || matches!(op, IrOp::Simd(_) | IrOp::Mode1(..) | IrOp::SetTwin(..))
}

// ---------------------------------------------------------------------------
// Tests
// ---------------------------------------------------------------------------

/// Reads of a read-only object answered from its initializer: `words`
/// holds the 32-bit words of each const, non-volatile object this unit
/// defines with constant data.  A word load at a known offset into one,
/// through a register written once with its address and a constant,
/// becomes the word itself (C99 6.7.3p5: such an object is never
/// written).
pub fn fold_readonly_global_loads(ops: &[IrOp], words: &HashMap<String, Vec<u32>>) -> Vec<IrOp> {
    if words.is_empty() {
        return ops.to_vec();
    }
    let mut defs: HashMap<VReg, u32> = HashMap::default();
    for op in ops {
        for d in dest_vregs(op) {
            *defs.entry(d).or_insert(0) += 1;
        }
    }
    let once = |v: &VReg| defs.get(v) == Some(&1);
    let mut imm: HashMap<VReg, i64> = HashMap::default();
    // vreg -> (object, byte offset) it holds the address of.
    let mut addr: HashMap<VReg, (&str, i64)> = HashMap::default();
    let word_at = |name: &str, off: i64| -> Option<u32> {
        if off % 4 != 0 {
            return None;
        }
        words.get(name)?.get(usize::try_from(off / 4).ok()?).copied()
    };
    let mut out = Vec::with_capacity(ops.len());
    for op in ops {
        match op {
            IrOp::LoadImm(d, v) if once(d) => {
                imm.insert(*d, *v);
            }
            IrOp::LoadGlobal(d, name) if once(d) && words.contains_key(name) => {
                addr.insert(*d, (name.as_str(), 0));
            }
            IrOp::Add(d, a, b) if once(d) => {
                let sum = match (addr.get(a), addr.get(b), imm.get(a), imm.get(b)) {
                    (Some(&(g, o)), _, _, Some(&c)) | (_, Some(&(g, o)), Some(&c), _) => Some((g, o + c)),
                    _ => None,
                };
                if let Some(s) = sum {
                    addr.insert(*d, s);
                }
            }
            IrOp::Copy(d, s) if once(d) => {
                if let Some(&a) = addr.get(s) {
                    addr.insert(*d, a);
                }
            }
            IrOp::Load(d, base, off) => {
                if let Some(w) = addr.get(base).and_then(|&(g, o)| word_at(g, o + i64::from(*off))) {
                    out.push(IrOp::LoadImm(*d, i64::from(w as i32)));
                    continue;
                }
            }
            IrOp::ReadGlobal(d, name) => {
                if let Some(w) = word_at(name, 0) {
                    out.push(IrOp::LoadImm(*d, i64::from(w as i32)));
                    continue;
                }
            }
            _ => {}
        }
        out.push(op.clone());
    }
    out
}

#[cfg(test)]
mod tests {
    /// NEG's fold as the board computes it (2026-12-07): a denormal to
    /// the other zero, a NaN to all ones, anything else the sign flipped.
    #[test]
    fn float_neg_bits_matches_the_part() {
        assert_eq!(super::float_neg_bits(0x0000_0001), 0x8000_0000);
        assert_eq!(super::float_neg_bits(0x8000_0001), 0);
        assert_eq!(super::float_neg_bits(0x7FC0_0000), 0xFFFF_FFFF);
        assert_eq!(super::float_neg_bits(0x7F80_0000), 0xFF80_0000);
        assert_eq!(super::float_neg_bits(0x3F80_0000), 0xBF80_0000);
        assert_eq!(super::float_neg_bits(0), 0x8000_0000);
    }

    use super::*;

    /// A parameter's area only read at word offsets is read as its stack
    /// arguments; one stored to through any of the addresses taken of it
    /// keeps every load, the others' included (an inlined K&R function's
    /// `s.z += a` was lost, its later read of `s.z` made the argument).
    #[test]
    fn a_stack_parameter_read_in_place_only_where_nothing_writes_it() {
        let ops = vec![
            IrOp::StackArgAddr(1, 2),
            IrOp::LoadImm(2, 8),
            IrOp::Add(3, 1, 2),
            IrOp::Load(4, 3, 4),
            IrOp::StackArgAddr(5, 6),
            IrOp::Load(6, 5, 0),
            IrOp::StackArgAddr(7, 6),
            IrOp::Store(4, 7, 4),
            IrOp::Ret(Some(6)),
        ];
        let out = read_args_in_place(&ops);
        assert_eq!(out[3], IrOp::LoadStackArg(4, 5), "{out:?}");
        assert_eq!(out[5], IrOp::Load(6, 5, 0), "{out:?}");
        // Nor where the address goes anywhere but a word load.
        let ops = vec![IrOp::StackArgAddr(1, 0), IrOp::Load(2, 1, 0), IrOp::Call(3, "g".into(), vec![1]), IrOp::Ret(Some(2))];
        assert_eq!(read_args_in_place(&ops), ops);
    }

    /// A branch over a jump forward becomes the jump under the opposite
    /// condition; one over a jump back to a loop's top stays, the shape
    /// find_loops takes the loop by.
    #[test]
    fn a_branch_over_a_forward_jump_is_the_opposite_branch() {
        let fwd = vec![
            IrOp::Test(1),
            IrOp::BranchCond(Cond::Eq, 2),
            IrOp::Branch(3),
            IrOp::Label(2),
            IrOp::LoadImm(1, 0),
            IrOp::Label(3),
            IrOp::Ret(Some(1)),
        ];
        let mut ops = fwd.clone();
        assert!(branch_over_jump_in(&mut ops, true));
        assert_eq!(ops[1..3], [IrOp::BranchCond(Cond::Ne, 3), IrOp::Label(2)]);
        let mut back = vec![
            IrOp::Label(3),
            IrOp::Test(1),
            IrOp::BranchCond(Cond::Eq, 2),
            IrOp::Branch(3),
            IrOp::Label(2),
            IrOp::Ret(Some(1)),
        ];
        let kept = back.clone();
        assert!(!branch_over_jump_in(&mut back, true));
        assert_eq!(back, kept);
    }

    /// A block of 200000 pure results is numbered without a pass over the
    /// table at each one: the old scan made it quadratic.
    #[test]
    fn a_long_block_of_pure_results_is_numbered_at_once() {
        let block = |n: u32| {
            let mut ops = vec![IrOp::LoadImm(1, 3), IrOp::LoadImm(2, 5)];
            for v in 3..n + 3 {
                ops.push(IrOp::Add(v, v - 1, 2));
            }
            ops.push(IrOp::Add(n + 3, n + 1, 2));
            ops.push(IrOp::Ret(Some(n + 3)));
            ops
        };
        let (small, big) = (block(50_000), block(200_000));
        let out = cse_pure_computations(&big);
        assert_eq!(out[out.len() - 2], IrOp::Copy(200_003, 200_002));
        crate::cpu_time::linear("numbering a block", 50_000, |k| {
            drop(cse_pure_computations(if k == 50_000 { &small } else { &big }))
        });
    }

    /// A chain of dead address steps goes in one pass, not a pass a link:
    /// 20000 links took minutes the old way.
    #[test]
    fn a_long_dead_address_chain_goes_at_once() {
        let chain = |n: u32| {
            let mut ops = vec![IrOp::FrameAddr(1, 5), IrOp::LoadImm(2, 4), IrOp::Add(3, 1, 2)];
            for v in 4..n + 3 {
                ops.push(IrOp::Add(v, v - 1, 2));
            }
            ops.push(IrOp::Ret(None));
            ops
        };
        let (small, big) = (chain(5_000), chain(20_000));
        assert_eq!(canonicalize_frame_indirect_accesses(&big), vec![IrOp::Ret(None)]);
        crate::cpu_time::linear("a dead address chain", 5_000, |k| {
            drop(canonicalize_frame_indirect_accesses(if k == 5_000 { &small } else { &big }))
        });
    }

    /// Counted loops after many that are turned down late, a call in
    /// each: the search for the next loop resumes after the last one
    /// converted, and asks of the rest of the function from tables, not
    /// a scan of it per loop.  Starting over at the top, with a scan per
    /// loop, a function of thousands of loops took minutes
    /// (cctest_yarpgen_e81f16fe).
    #[test]
    fn many_counted_loops_after_refused_ones_convert_at_once() {
        let (small, big) = (loops_after_refused_ones(150), loops_after_refused_ones(600));
        let out = detect_hardware_loops(&big);
        let hw = out.iter().filter(|op| matches!(op, IrOp::HardwareLoop { count: 7, .. })).count();
        assert_eq!(hw, 600, "the loops without a call, and only they");
        crate::cpu_time::linear("loops after refused ones", 150, |k| {
            drop(detect_hardware_loops(if k == 150 { &small } else { &big }))
        });
    }

    /// `n` counted loops with a call in each, which are refused, then `n`
    /// without one.
    fn loops_after_refused_ones(n: u32) -> Vec<IrOp> {
        let mut ops = Vec::new();
        for k in 0..2 * n {
            let (top, end, v, slot) = (2 * k, 2 * k + 1, 10 * k + 1, 4 * k as i32 + 4);
            let body = if k < n { IrOp::Call(v + 9, "f".into(), vec![]) } else { IrOp::Store(v + 8, 0, slot + 2) };
            ops.extend([
                IrOp::LoadImm(v, 0),
                IrOp::Store(v, 0, slot),
                IrOp::Label(top),
                IrOp::Load(v + 1, 0, slot),
                IrOp::LoadImm(v + 2, 7),
                IrOp::Cmp(v + 1, v + 2),
                IrOp::BranchCond(Cond::Ge, end),
                IrOp::LoadImm(v + 8, 3),
                body,
                IrOp::Load(v + 3, 0, slot),
                IrOp::LoadImm(v + 4, 1),
                IrOp::Add(v + 5, v + 3, v + 4),
                IrOp::Store(v + 5, 0, slot),
                IrOp::Branch(top),
                IrOp::Label(end),
            ]);
        }
        ops.push(IrOp::Ret(None));
        ops
    }
    use crate::ir::IrOp;

    /// A word load at a known offset into a read-only object is its
    /// initializer's word; past its end, at a part-word offset, or through
    /// an address register written twice it stays a load.
    #[test]
    fn readonly_global_loads_fold_to_their_words() {
        let words: HashMap<String, Vec<u32>> =
            [("t".to_string(), vec![7, 0xFFFF_FFFE]), ("s".to_string(), vec![9])].into_iter().collect();
        let ops = vec![
            IrOp::LoadGlobal(1, "t".into()),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 1, 2),
            IrOp::Load(4, 3, 0),
            IrOp::Load(5, 1, 0),
            IrOp::Load(6, 3, 4),
            IrOp::Load(7, 1, 2),
            IrOp::ReadGlobal(8, "s".into()),
            IrOp::LoadGlobal(9, "t".into()),
            IrOp::Add(9, 9, 2),
            IrOp::Load(10, 9, 0),
        ];
        let out = fold_readonly_global_loads(&ops, &words);
        assert_eq!(out[3], IrOp::LoadImm(4, -2));
        assert_eq!(out[4], IrOp::LoadImm(5, 7));
        assert_eq!(out[5], IrOp::Load(6, 3, 4));
        assert_eq!(out[6], IrOp::Load(7, 1, 2));
        assert_eq!(out[7], IrOp::LoadImm(8, 9));
        assert_eq!(out[10], IrOp::Load(10, 9, 0));
    }

    // Reference application of the magicu parameters, mirroring the IR
    // sequence emit_const_udivmod produces. Validates magicu + the
    // division formula against the true quotient for many (n, d).
    fn magic_divide(n: u32, d: u32) -> u32 {
        let (m, add, s) = magicu(d);
        let t = (((m as u64) * (n as u64)) >> 32) as u32; // MULUH(M, n)
        if add {
            let half = (n.wrapping_sub(t)) >> 1;
            (t.wrapping_add(half)) >> (s - 1)
        } else {
            t >> s
        }
    }

    /// A 64-bit read of a global writes both halves of its pair.
    #[test]
    fn a_64_bit_global_read_writes_the_pair() {
        assert_eq!(dest_vregs(&IrOp::ReadGlobal64(4, "v".into())), vec![4, 5]);
    }

    #[test]
    fn magicu_matches_true_division() {
        let divisors = [
            3u32,
            5,
            6,
            7,
            9,
            10,
            11,
            12,
            13,
            25,
            100,
            1000,
            7919,
            65535,
            100003,
            0x0F0F_0F0F,
            0xFFFF_FFFE,
            0xFFFF_FFFF,
        ];
        for &d in &divisors {
            // Edge values plus a scattered sweep across the full u32 range.
            let samples = [
                0u32,
                1,
                2,
                d.wrapping_sub(1),
                d,
                d.wrapping_add(1),
                d.wrapping_mul(2),
                12345,
                0x7FFF_FFFF,
                0x8000_0000,
                0xFFFF_FFFE,
                0xFFFF_FFFF,
            ];
            for &n in &samples {
                assert_eq!(magic_divide(n, d), n / d, "div n={n:#x} d={d:#x}");
            }
            // Dense pseudo-random sweep.
            let mut x: u32 = 0x1234_5678;
            for _ in 0..4000 {
                x = x.wrapping_mul(1_664_525).wrapping_add(1_013_904_223);
                assert_eq!(magic_divide(x, d), x / d, "div n={x:#x} d={d:#x}");
            }
        }
    }

    #[test]
    fn fold_add_constants() {
        let ops = vec![
            IrOp::LoadImm(0, 10),
            IrOp::LoadImm(1, 20),
            IrOp::Add(2, 0, 1),
            IrOp::Ret(Some(2)),
        ];
        let folded = constant_fold(&ops);
        // Should fold to LoadImm(2, 30) + Ret.
        let has_folded = folded.iter().any(|op| matches!(op, IrOp::LoadImm(2, 30)));
        assert!(has_folded, "expected LoadImm(2, 30), got: {folded:?}");
        // Original LoadImm(0, 10) and LoadImm(1, 20) should be removed
        // since they were single-use.
        let count_loads = folded
            .iter()
            .filter(|op| matches!(op, IrOp::LoadImm(..)))
            .count();
        assert_eq!(
            count_loads, 1,
            "expected 1 LoadImm, got {count_loads}: {folded:?}"
        );
    }

    #[test]
    fn fold_mul_constants() {
        let ops = vec![
            IrOp::LoadImm(0, 6),
            IrOp::LoadImm(1, 7),
            IrOp::Mul(2, 0, 1),
            IrOp::Ret(Some(2)),
        ];
        let folded = constant_fold(&ops);
        let has_folded = folded.iter().any(|op| matches!(op, IrOp::LoadImm(2, 42)));
        assert!(has_folded, "expected LoadImm(2, 42), got: {folded:?}");
    }

    /// A division by ±2^k becomes a product with ±2^-k while that is a
    /// normal float; by 3, or by 2^127, it stays a division.
    #[test]
    fn a_division_by_a_power_of_two_is_a_product() {
        let div = |b: f32| {
            constant_fold(&[
                IrOp::ReadGlobal(0, "x".into()),
                IrOp::LoadImm(1, b.to_bits() as i32 as i64),
                IrOp::FDiv(2, 0, 1),
                IrOp::Ret(Some(2)),
            ])
        };
        for (b, r) in [(4.0f32, 0.25f32), (-0.5, -2.0), (2f32.powi(-126), 2f32.powi(126)), (2f32.powi(126), 2f32.powi(-126))] {
            let ops = div(b);
            assert!(!ops.iter().any(|op| matches!(op, IrOp::FDiv(..))), "{b}: {ops:?}");
            assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, v) if *v as u32 == r.to_bits())), "{b}: {ops:?}");
        }
        for b in [3.0f32, 2f32.powi(127), 0.0, f32::INFINITY] {
            assert!(div(b).iter().any(|op| matches!(op, IrOp::FDiv(..))), "{b}");
        }
    }

    #[test]
    fn fold_float_arithmetic_constants() {
        let ops = vec![
            IrOp::LoadImm(0, std::f32::consts::PI.to_bits() as i64),
            IrOp::LoadImm(1, 4.0f32.to_bits() as i64),
            IrOp::FDiv(2, 0, 1),
            IrOp::Ret(Some(2)),
        ];
        let folded = constant_fold(&ops);
        let expected = (std::f32::consts::PI / 4.0f32).to_bits() as i64;
        assert!(
            folded
                .iter()
                .any(|op| matches!(op, IrOp::LoadImm(2, bits) if *bits == expected)),
            "expected folded float divide to LoadImm bits 0x{expected:x}, got: {folded:?}"
        );
        assert!(
            !folded.iter().any(|op| matches!(op, IrOp::FDiv(..))),
            "constant float divide should not survive: {folded:?}"
        );
    }

    /// Folded only where the part gives the same bits: no denormal
    /// operand, no result at or past the normal range's ends, no zero.
    #[test]
    fn float_folding_stays_where_the_part_flushes_or_rounds_otherwise() {
        let f = |op: IrOp, a: f32, b: f32| fold_float_binary(&op, a.to_bits(), b.to_bits()).map(f32::from_bits);
        let (add, sub, mul, div) = (IrOp::FAdd(0, 0, 0), IrOp::FSub(0, 0, 0), IrOp::FMul(0, 0, 0), IrOp::FDiv(0, 0, 0));
        assert_eq!(f(div.clone(), 1.0, 3.0), Some(1.0f32 / 3.0));
        assert_eq!(f(add.clone(), 4.0, -2.0), Some(2.0));
        assert_eq!(f(sub.clone(), 1.5, 0.0), Some(1.5));
        let denormal = f32::from_bits(0x0040_0000);
        assert_eq!(f(mul.clone(), denormal, 4.0), None, "a denormal operand is zero on the part");
        assert_eq!(f(mul.clone(), f32::MIN_POSITIVE, 0.5), None, "a denormal result is zero on the part");
        assert_eq!(f(div.clone(), f32::MIN_POSITIVE, 3.0), None);
        let above = f32::from_bits(0x0080_0001);
        assert_eq!(f(mul.clone(), above, 1.0 - f32::EPSILON / 2.0), None, "rounds to FLT_MIN: maybe on the denormal grid");
        assert_eq!(f(sub.clone(), 2.0, 2.0).map(f32::to_bits), Some(0));
        assert_eq!(f(add.clone(), -0.0, -0.0).map(f32::to_bits), Some(0x8000_0000));
        assert_eq!(f(mul.clone(), -1.0, 0.0).map(f32::to_bits), Some(0x8000_0000));
        assert_eq!(f(div.clone(), 0.0, -5.0).map(f32::to_bits), Some(0x8000_0000));
        assert_eq!(f(mul.clone(), 1e-20, 1e-30), None, "underflows to zero");
        assert_eq!(f(div.clone(), 0.0, 0.0), None);
        assert_eq!(f(div.clone(), 1.0, 0.0), None);
        assert_eq!(f(mul.clone(), f32::MAX, 2.0), None);
        assert_eq!(f(add, f32::INFINITY, 1.0), None);
        assert_eq!(f(div, 1.0, f32::INFINITY), None);
        assert_eq!(f(mul, f32::NAN, 1.0), None);
    }

    #[test]
    fn constant_fold_converts_an_exact_integer_to_float() {
        let ops = vec![IrOp::LoadImm(1, 3), IrOp::IntToFloat(2, 1), IrOp::Ret(Some(2))];
        let folded = constant_fold(&ops);
        assert!(folded.contains(&IrOp::LoadImm(2, 3.0f32.to_bits() as i64)));
        assert!(!folded.iter().any(|op| matches!(op, IrOp::IntToFloat(..))));
        // Past 2^24 the part's FLOAT truncates; the conversion stays.
        let ops = vec![IrOp::LoadImm(1, (1 << 24) + 1), IrOp::IntToFloat(2, 1), IrOp::Ret(Some(2))];
        assert!(constant_fold(&ops).iter().any(|op| matches!(op, IrOp::IntToFloat(..))));
    }

    #[test]
    fn fold_add_zero_to_copy() {
        let ops = vec![IrOp::LoadImm(0, 0), IrOp::Add(2, 1, 0), IrOp::Ret(Some(2))];
        let folded = constant_fold(&ops);
        let has_copy = folded.iter().any(|op| matches!(op, IrOp::Copy(2, 1)));
        assert!(has_copy, "expected Copy(2, 1), got: {folded:?}");
    }

    #[test]
    fn fold_mul_one_to_copy() {
        let ops = vec![IrOp::LoadImm(0, 1), IrOp::Mul(2, 1, 0), IrOp::Ret(Some(2))];
        let folded = constant_fold(&ops);
        let has_copy = folded.iter().any(|op| matches!(op, IrOp::Copy(2, 1)));
        assert!(has_copy, "expected Copy(2, 1), got: {folded:?}");
    }

    #[test]
    fn fold_unsigned_power_of_two_ops() {
        let ops = vec![
            IrOp::LoadImm(1, 4),
            IrOp::UDiv(2, 3, 1),
            IrOp::LoadImm(4, 4),
            IrOp::UMod(5, 3, 4),
            IrOp::LoadImm(6, 8),
            IrOp::Mul(7, 3, 6),
        ];
        let folded = constant_fold(&ops);
        assert!(
            folded.iter().any(|op| {
                matches!(op, IrOp::Lshr(2, 3, shift) if folded.contains(&IrOp::LoadImm(*shift, -2)))
            }),
            "expected unsigned divide by 4 to become logical shift: {folded:?}"
        );
        assert!(
            folded.iter().any(|op| {
                matches!(op, IrOp::BitAnd(5, 3, mask) if folded.contains(&IrOp::LoadImm(*mask, 3)))
            }),
            "expected unsigned mod by 4 to become bit mask: {folded:?}"
        );
        assert!(
            folded.iter().any(|op| {
                matches!(op, IrOp::Shl(7, 3, shift) if folded.contains(&IrOp::LoadImm(*shift, 3)))
            }),
            "expected multiply by 8 to become shift: {folded:?}"
        );
    }

    #[test]
    fn strength_reduce_constant_udiv_through_copied_divisor() {
        let ops = vec![
            IrOp::Label(0),
            IrOp::Load(1, 0, 2),
            IrOp::LoadImm(2, 10),
            IrOp::UMod(3, 1, 2),
            IrOp::Store(3, 0, 3),
            IrOp::Copy(4, 1),
            IrOp::Copy(5, 2),
            IrOp::UDiv(6, 4, 5),
            IrOp::Store(6, 0, 2),
            IrOp::Branch(0),
        ];
        let folded = strength_reduce_constant_udivmod(&ops);
        assert!(
            !folded
                .iter()
                .any(|op| matches!(op, IrOp::UDiv(..) | IrOp::UMod(..))),
            "copied constant divisor should still strength-reduce: {folded:?}"
        );
        assert!(
            folded.iter().any(|op| matches!(op, IrOp::Copy(6, _))),
            "paired mod/div should reuse the quotient for the copied divide: {folded:?}"
        );
    }

    #[test]
    fn fold_signed_power_of_two_division() {
        let ops = vec![
            IrOp::LoadImm(1, 2),
            IrOp::Div(2, 3, 1),
            IrOp::LoadImm(4, 4),
            IrOp::Div(5, 3, 4),
            IrOp::Ret(Some(5)),
        ];
        let folded = constant_fold(&ops);
        assert!(
            !folded.iter().any(|op| matches!(op, IrOp::Div(..))),
            "signed power-of-two divides should not call runtime division: {folded:?}"
        );
        assert!(
            folded.iter().any(|op| matches!(op, IrOp::Lshr(_, 3, _))),
            "divide by two should use sign-bit bias from logical shift: {folded:?}"
        );
        assert!(
            folded.iter().any(|op| matches!(op, IrOp::BitAnd(..))),
            "larger signed power-of-two divide should mask the sign bias: {folded:?}"
        );
    }

    #[test]
    fn fold_signed_power_of_two_division_keeps_non_power_runtime_divide() {
        let ops = vec![IrOp::LoadImm(1, 3), IrOp::Div(2, 3, 1), IrOp::Ret(Some(2))];
        let folded = constant_fold(&ops);
        assert!(
            folded.iter().any(|op| matches!(op, IrOp::Div(2, 3, 1))),
            "non-power-of-two signed divide must stay a runtime divide: {folded:?}"
        );
    }

    #[test]
    fn strength_reduce_nonnegative_signed_division_after_loop_guard() {
        let ops = vec![
            IrOp::LoadImm(1, 2),
            IrOp::Cmp(2, 3),
            IrOp::BranchCond(Cond::Gt, 9),
            IrOp::Sub(4, 3, 2),
            IrOp::Div(5, 4, 1),
            IrOp::Ret(Some(5)),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let folded = strength_reduce_nonnegative_divisions(&ops);
        assert!(
            folded.iter().any(|op| matches!(op, IrOp::Lshr(5, 4, 1))),
            "hi - lo is nonnegative after a lo<=hi fallthrough guard: {folded:?}"
        );
        assert!(
            folded.contains(&IrOp::LoadImm(1, -1)),
            "divide by two should reuse the divisor register as a right-shift count: {folded:?}"
        );
    }

    #[test]
    fn strength_reduce_nonnegative_signed_division_after_frame_reload_guard() {
        let ops = vec![
            IrOp::LoadImm(1, 2),
            IrOp::Load(2, 0, 11),
            IrOp::Load(3, 0, 12),
            IrOp::Cmp(2, 3),
            IrOp::BranchCond(Cond::Gt, 9),
            IrOp::Load(4, 0, 12),
            IrOp::Load(5, 0, 11),
            IrOp::Sub(6, 4, 5),
            IrOp::Div(7, 6, 1),
            IrOp::Ret(Some(7)),
            IrOp::Label(9),
            IrOp::Ret(None),
        ];
        let folded = strength_reduce_nonnegative_divisions(&ops);
        assert!(
            folded.iter().any(|op| matches!(op, IrOp::Lshr(7, 6, 1))),
            "hi - lo remains nonnegative after reloading guarded frame slots: {folded:?}"
        );
    }

    #[test]
    fn fold_affine_add_chain_minus_variable_to_constant() {
        let ops = vec![
            IrOp::LoadImm(1, 7),
            IrOp::Add(2, 0, 1),
            IrOp::LoadImm(3, 13),
            IrOp::Add(4, 2, 3),
            IrOp::Sub(5, 4, 0),
            IrOp::Ret(Some(5)),
        ];

        let optimized = dead_code_eliminate(&constant_fold(&ops));
        assert_eq!(
            optimized,
            vec![IrOp::LoadImm(5, 20), IrOp::Ret(Some(5))],
            "expected (((x + 7) + 13) - x to fold to 20, got: {optimized:?}"
        );
    }

    #[test]
    fn fold_affine_scaled_sum_minus_matching_scaled_variable_to_constant() {
        let ops = vec![
            IrOp::LoadImm(1, 3),
            IrOp::Mul(2, 0, 1),
            IrOp::LoadImm(3, 5),
            IrOp::Mul(4, 0, 3),
            IrOp::Add(5, 2, 4),
            IrOp::LoadImm(6, 8),
            IrOp::Mul(7, 0, 6),
            IrOp::Sub(8, 5, 7),
            IrOp::Ret(Some(8)),
        ];

        let optimized = dead_code_eliminate(&constant_fold(&ops));
        assert_eq!(
            optimized,
            vec![IrOp::LoadImm(8, 0), IrOp::Ret(Some(8))],
            "expected ((x * 3) + (x * 5)) - (x * 8) to fold to 0, got: {optimized:?}"
        );
    }

    #[test]
    fn fold_affine_scaled_sum_minus_shifted_variable_to_constant() {
        let ops = vec![
            IrOp::LoadImm(1, 3),
            IrOp::Mul(2, 0, 1),
            IrOp::LoadImm(3, 5),
            IrOp::Mul(4, 0, 3),
            IrOp::Add(5, 2, 4),
            IrOp::LoadImm(6, 3),
            IrOp::Shl(7, 0, 6),
            IrOp::Sub(8, 5, 7),
            IrOp::Ret(Some(8)),
        ];

        let optimized = dead_code_eliminate(&constant_fold(&ops));
        assert_eq!(
            optimized,
            vec![IrOp::LoadImm(8, 0), IrOp::Ret(Some(8))],
            "expected ((x * 3) + (x * 5)) - (x << 3) to fold to 0, got: {optimized:?}"
        );
    }

    #[test]
    fn dce_removes_dead_load_imm() {
        let ops = vec![
            IrOp::LoadImm(0, 10), // used
            IrOp::LoadImm(1, 20), // dead
            IrOp::Ret(Some(0)),
        ];
        let eliminated = dead_code_eliminate(&ops);
        assert_eq!(eliminated.len(), 2, "expected 2 ops, got: {eliminated:?}");
        assert!(matches!(eliminated[0], IrOp::LoadImm(0, 10)));
        assert!(matches!(eliminated[1], IrOp::Ret(Some(0))));
    }

    #[test]
    fn dce_keeps_stores_and_calls() {
        let ops = vec![
            IrOp::LoadImm(0, 42),
            IrOp::Store(0, 0, 0),
            IrOp::Call(1, "foo".to_string(), vec![0]),
            IrOp::Ret(None),
        ];
        let eliminated = dead_code_eliminate(&ops);
        assert_eq!(eliminated.len(), 4, "should keep all ops: {eliminated:?}");
    }

    #[test]
    fn dce_keeps_high_half_for_store64() {
        let ops = vec![
            IrOp::Copy(2, 0),
            IrOp::Copy(3, 1),
            IrOp::Store64(2, 0, 0),
            IrOp::Ret(None),
        ];
        let eliminated = dead_code_eliminate(&ops);
        assert!(
            eliminated.iter().any(|op| matches!(op, IrOp::Copy(3, 1))),
            "high-half copy was incorrectly removed: {eliminated:?}"
        );
    }

    #[test]
    fn dce_keeps_labels_and_branches() {
        let ops = vec![
            IrOp::Label(0),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];
        let eliminated = dead_code_eliminate(&ops);
        assert_eq!(eliminated.len(), 4);
    }

    #[test]
    fn fold_chain() {
        // 2 + 3 folded to 5.
        let ops = vec![
            IrOp::LoadImm(0, 2),
            IrOp::LoadImm(1, 3),
            IrOp::Add(2, 0, 1),
            IrOp::Ret(Some(2)),
        ];
        let folded = constant_fold(&ops);
        let has_five = folded.iter().any(|op| matches!(op, IrOp::LoadImm(2, 5)));
        assert!(has_five, "expected folded constant 5, got: {folded:?}");
    }

    #[test]
    fn fold_sub_zero() {
        let ops = vec![IrOp::LoadImm(1, 0), IrOp::Sub(2, 0, 1), IrOp::Ret(Some(2))];
        let folded = constant_fold(&ops);
        let has_copy = folded.iter().any(|op| matches!(op, IrOp::Copy(2, 0)));
        assert!(has_copy, "expected Copy(2, 0), got: {folded:?}");
    }

    #[test]
    fn fold_neg() {
        let ops = vec![IrOp::LoadImm(0, 5), IrOp::Neg(1, 0), IrOp::Ret(Some(1))];
        let folded = constant_fold(&ops);
        let has_neg = folded.iter().any(|op| matches!(op, IrOp::LoadImm(1, -5)));
        assert!(has_neg, "expected LoadImm(1, -5), got: {folded:?}");
    }

    #[test]
    fn fold_bitwise() {
        let ops = vec![
            IrOp::LoadImm(0, 0xFF),
            IrOp::LoadImm(1, 0x0F),
            IrOp::BitAnd(2, 0, 1),
            IrOp::Ret(Some(2)),
        ];
        let folded = constant_fold(&ops);
        let has_folded = folded.iter().any(|op| matches!(op, IrOp::LoadImm(2, 0x0F)));
        assert!(has_folded, "expected LoadImm(2, 0x0F), got: {folded:?}");
    }

    #[test]
    fn fold_bitwise_identities() {
        let ops = vec![
            IrOp::LoadImm(0, 0),
            IrOp::BitXor(2, 1, 0),
            IrOp::BitOr(3, 2, 0),
            IrOp::Ret(Some(3)),
        ];
        let folded = constant_fold(&ops);
        assert!(
            folded.iter().any(|op| matches!(op, IrOp::Copy(2, 1))),
            "expected xor-zero copy, got: {folded:?}"
        );
        assert!(
            folded.iter().any(|op| matches!(op, IrOp::Copy(3, 2))),
            "expected or-zero copy, got: {folded:?}"
        );
        assert!(
            !folded
                .iter()
                .any(|op| matches!(op, IrOp::BitXor(..) | IrOp::BitOr(..))),
            "expected identities to remove bitwise ops, got: {folded:?}"
        );
    }

    #[test]
    fn forward_stack_loads_removes_dead_temp_slot() {
        let ops = vec![
            IrOp::LoadImm(1, 7),
            IrOp::Store(1, 0, 2),
            IrOp::Load(3, 0, 2),
            IrOp::Ret(Some(3)),
        ];
        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded.iter().any(|op| matches!(op, IrOp::Copy(3, 1))),
            "expected frame load to become copy, got: {forwarded:?}"
        );
        assert!(
            !forwarded
                .iter()
                .any(|op| matches!(op, IrOp::Store(_, 0, 2))),
            "expected now-dead store to temp slot to be removed, got: {forwarded:?}"
        );
    }

    /// A divisor set once before a loop is known inside it.
    #[test]
    fn a_hoisted_divisor_is_still_constant() {
        let ops = vec![
            IrOp::LoadImm(2, 30),
            IrOp::Label(1),
            IrOp::UMod(3, 1, 2),
            IrOp::Ret(Some(3)),
        ];
        let out = strength_reduce_constant_udivmod(&ops);
        assert!(!out.iter().any(|op| matches!(op, IrOp::UMod(..))), "{out:?}");
    }

    #[test]
    fn cse_constant_loads_reuses_within_block() {
        // Two loads of the same constant in one basic block: the second must
        // become a Copy from the first so only one LoadImm of the value
        // survives. The byte-gather idiom (mask the same 0xFF twice) is the
        // motivating case.
        let ops = vec![
            IrOp::LoadImm(1, 0xFF),
            IrOp::BitAnd(2, 10, 1),
            IrOp::LoadImm(3, 0xFF),
            IrOp::BitAnd(4, 11, 3),
            IrOp::Ret(Some(4)),
        ];
        let out = cse_constant_loads(&ops);
        let imm_ff = out
            .iter()
            .filter(|op| matches!(op, IrOp::LoadImm(_, 0xFF)))
            .count();
        assert_eq!(
            imm_ff, 1,
            "the duplicate 0xFF load should be CSE'd to a single LoadImm, got: {out:?}"
        );
        assert!(
            out.iter().any(|op| matches!(op, IrOp::Copy(3, 1))),
            "second 0xFF load should become Copy(3, 1), got: {out:?}"
        );
    }

    #[test]
    fn cse_constant_loads_forgets_a_reloaded_vregs_constant() {
        // v2 = 0, v1 = 1, then v2 = 1 (a Copy of v1): a later load of 0
        // must not copy v2, which now holds 1.
        let ops = vec![
            IrOp::LoadImm(1, 1),
            IrOp::LoadImm(2, 0),
            IrOp::LoadImm(2, 1),
            IrOp::LoadImm(3, 0),
            IrOp::BitAnd(4, 2, 3),
            IrOp::Ret(Some(4)),
        ];
        let out = cse_constant_loads(&ops);
        assert!(out.contains(&IrOp::LoadImm(3, 0)), "{out:?}");
        assert!(!out.contains(&IrOp::Copy(3, 2)), "{out:?}");
    }

    #[test]
    fn cse_constant_loads_forgets_a_reloaded_pairs_constant() {
        let ops = vec![
            IrOp::LoadImm64(1, 1),
            IrOp::LoadImm64(3, 0),
            IrOp::LoadImm64(3, 1),
            IrOp::LoadImm64(5, 0),
            IrOp::Ret(Some(5)),
        ];
        let out = cse_constant_loads(&ops);
        assert!(out.contains(&IrOp::LoadImm64(5, 0)), "{out:?}");
    }

    #[test]
    fn cse_constant_loads_does_not_cross_block_boundary() {
        // A Label between two loads of the same constant marks a basic-block
        // boundary. The allocator flushes its register map there, so the
        // second load must NOT be turned into a copy from a register defined
        // before the boundary — it must remain a fresh LoadImm.
        let ops = vec![
            IrOp::LoadImm(1, 0x3),
            IrOp::BitAnd(2, 10, 1),
            IrOp::Label(7),
            IrOp::LoadImm(3, 0x3),
            IrOp::BitAnd(4, 11, 3),
            IrOp::Ret(Some(4)),
        ];
        let out = cse_constant_loads(&ops);
        let imm_three = out
            .iter()
            .filter(|op| matches!(op, IrOp::LoadImm(_, 0x3)))
            .count();
        assert_eq!(
            imm_three, 2,
            "constant load must not be reused across a block boundary, got: {out:?}"
        );
        assert!(
            !out.iter().any(|op| matches!(op, IrOp::Copy(3, 1))),
            "must not copy from a register defined before the boundary, got: {out:?}"
        );
    }

    #[test]
    fn forward_stack_loads_handles_frameaddr_member_slot() {
        let ops = vec![
            IrOp::LoadImm(1, 7),
            IrOp::FrameAddr(2, 5),
            IrOp::LoadImm(3, 4),
            IrOp::Add(4, 2, 3),
            IrOp::Store(1, 4, 0),
            IrOp::FrameAddr(5, 5),
            IrOp::LoadImm(6, 4),
            IrOp::Add(7, 5, 6),
            IrOp::Load(8, 7, 0),
            IrOp::Ret(Some(8)),
        ];
        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded.iter().any(|op| matches!(op, IrOp::Copy(8, 1))),
            "expected indirect frame load to become copy, got: {forwarded:?}"
        );
        assert!(
            !forwarded
                .iter()
                .any(|op| matches!(op, IrOp::Store(1, 4, 0))),
            "expected dead indirect frame store to be removed, got: {forwarded:?}"
        );
    }

    #[test]
    fn fold_constant_add_chains_folds_unshared_steps() {
        let ops = vec![
            IrOp::LoadGlobal(1, "t".into()),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 1, 2),
            IrOp::Add(4, 3, 2),
            IrOp::Add(5, 4, 2),
            IrOp::Load(6, 5, 0),
            IrOp::Ret(Some(6)),
        ];
        let out = dead_code_eliminate(&fold_constant_add_chains(&ops));
        let adds: Vec<_> = out.iter().filter(|op| matches!(op, IrOp::Add(..))).collect();
        assert_eq!(adds.len(), 1, "{out:?}");
        let IrOp::Add(5, 1, k) = adds[0] else { panic!("{out:?}") };
        assert!(out.iter().any(|op| matches!(op, IrOp::LoadImm(d, 12) if d == k)), "{out:?}");
    }

    #[test]
    fn fold_constant_add_chains_leaves_two_steps() {
        // Folding two adds would trade one for a constant load.
        let ops = vec![
            IrOp::LoadGlobal(1, "t".into()),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 1, 2),
            IrOp::Add(4, 3, 2),
            IrOp::Load(5, 4, 0),
            IrOp::Ret(Some(5)),
        ];
        assert_eq!(fold_constant_add_chains(&ops), ops);
    }

    #[test]
    fn fold_constant_add_chains_keeps_steps_read_twice_or_moving_bases() {
        // 3 is read by a load as well; 7's base is redefined.
        let ops = vec![
            IrOp::LoadGlobal(1, "t".into()),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 1, 2),
            IrOp::Load(9, 3, 0),
            IrOp::Add(4, 3, 2),
            IrOp::Copy(6, 1),
            IrOp::Add(7, 6, 2),
            IrOp::Copy(6, 4),
            IrOp::Add(8, 7, 2),
            IrOp::Call(10, "use".into(), vec![9, 4, 8]),
            IrOp::Ret(Some(10)),
        ];
        assert_eq!(fold_constant_add_chains(&ops), ops);
    }

    #[test]
    fn forward_stack_loads_keeps_stores_an_unaligned_load_reads() {
        // A by-value struct parameter whose word at byte 10 is passed on.
        let ops = vec![
            IrOp::FrameAddr(3, 3),
            IrOp::Store(0, 3, 0),
            IrOp::Store(1, 3, 4),
            IrOp::Store(2, 3, 8),
            IrOp::LoadStackArg(7, 0),
            IrOp::Store(7, 3, 12),
            IrOp::FrameAddr(8, 3),
            IrOp::LoadImm(9, 10),
            IrOp::Add(10, 8, 9),
            IrOp::Load(11, 10, 0),
            IrOp::Call(12, "g".into(), vec![11]),
            IrOp::Ret(Some(12)),
        ];
        let out = forward_stack_loads(&canonicalize_frame_indirect_accesses(&ops));
        for slot in [0, 1] {
            assert!(out.iter().any(|op| matches!(op, IrOp::Store(_, 0, s) if *s == slot)), "slot {slot}: {out:?}");
        }
    }

    #[test]
    fn forward_stack_loads_forgets_slots_an_unaligned_store_writes() {
        let ops = vec![
            IrOp::LoadImm(1, 5),
            IrOp::Store(1, 0, 2),
            IrOp::FrameAddr(2, 3),
            IrOp::LoadImm(3, 6),
            IrOp::Add(4, 2, 3),
            IrOp::LoadImm(5, 9),
            IrOp::Store(5, 4, 0),
            IrOp::Load(6, 0, 2),
            IrOp::Ret(Some(6)),
        ];
        let out = forward_stack_loads(&canonicalize_frame_indirect_accesses(&ops));
        assert!(!out.iter().any(|op| matches!(op, IrOp::Copy(6, 1))), "{out:?}");
    }

    #[test]
    fn canonicalize_frame_indirect_accesses_keeps_escaped_stores() {
        let ops = vec![
            IrOp::LoadImm(1, 11),
            IrOp::FrameAddr(2, 5),
            IrOp::LoadImm(3, 4),
            IrOp::Add(4, 2, 3),
            IrOp::Store(1, 4, 0),
            IrOp::FrameAddr(5, 5),
            IrOp::Call(6, "consume".into(), vec![5]),
            IrOp::Ret(Some(6)),
        ];
        let canonical = canonicalize_frame_indirect_accesses(&ops);
        assert!(
            canonical
                .iter()
                .any(|op| matches!(op, IrOp::Store(1, 0, 4))),
            "field store should become a direct frame store even when the aggregate escapes: {canonical:?}"
        );
        assert!(
            canonical.iter().any(
                |op| matches!(op, IrOp::Call(6, name, args) if name == "consume" && args == &vec![5])
            ),
            "escaping call must remain intact: {canonical:?}"
        );
    }

    #[test]
    fn forward_stack_loads_keeps_escaped_frameaddr_store() {
        let ops = vec![
            IrOp::LoadImm(1, 7),
            IrOp::FrameAddr(2, 5),
            IrOp::Store(1, 2, 0),
            IrOp::Call(3, "sink".into(), vec![2]),
            IrOp::Load(4, 2, 0),
            IrOp::Ret(Some(4)),
        ];
        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded
                .iter()
                .any(|op| matches!(op, IrOp::Store(1, 0, 5))),
            "escaped frame store must remain visible, got: {forwarded:?}"
        );
        assert!(
            forwarded.iter().any(|op| matches!(op, IrOp::Load(4, 2, 0))),
            "escaped frame load must not be forwarded, got: {forwarded:?}"
        );
    }

    #[test]
    fn forward_stack_loads_keeps_other_frame_stores_after_frameaddr_escape() {
        let ops = vec![
            IrOp::FrameAddr(1, 10),
            IrOp::Store(1, 0, 20),
            IrOp::LoadImm(2, 5),
            IrOp::FrameAddr(3, 9),
            IrOp::Store(2, 3, 0),
            IrOp::Label(0),
            IrOp::Load(4, 0, 20),
            IrOp::Load(5, 4, 0),
            IrOp::Ret(Some(5)),
        ];
        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded
                .iter()
                .any(|op| matches!(op, IrOp::Store(2, 0, 9))),
            "escaped frame stores should be kept and canonicalized: {forwarded:?}"
        );
    }

    #[test]
    fn forward_stack_loads_keeps_store_for_frameaddr_load_after_label() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::FrameAddr(2, 5),
            IrOp::LoadImm(3, 4),
            IrOp::Add(4, 2, 3),
            IrOp::Store(1, 4, 0),
            IrOp::Label(0),
            IrOp::Load(5, 4, 0),
            IrOp::Ret(Some(5)),
        ];
        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded
                .iter()
                .any(|op| matches!(op, IrOp::Store(1, 0, 4))),
            "store feeding a post-label indirect frame load must remain, got: {forwarded:?}"
        );
        assert!(
            forwarded.iter().any(|op| matches!(op, IrOp::Load(5, 4, 0))),
            "post-label load should not be forwarded across CFG boundary, got: {forwarded:?}"
        );
    }

    #[test]
    fn forward_stack_loads_keeps_init_store_when_frameaddr_escapes_after_label() {
        // Reproduces the binary_search miscompile: a `FrameAddr` to an array
        // base sits above the loop-top label, but the indexed access that
        // *escapes* the address (the `Add` that forms `&arr[i]`) lives inside
        // the loop, below the label. Escape detection must see that escape
        // across the CFG boundary so the initializer store to the aliased slot
        // is not deleted as dead. Pre-fix, escape facts were cleared at the
        // label and the store to slot 5 was dropped, leaving the array
        // uninitialized (return -1 / 0xffffffff instead of the found index).
        let ops = vec![
            IrOp::LoadImm(1, 21),
            IrOp::FrameAddr(2, 5),
            IrOp::Store(1, 2, 0), // arr base element initializer
            IrOp::FrameAddr(3, 5),
            IrOp::Label(0),
            IrOp::Load(4, 0, 9), // dynamic index i = arr_idx_slot
            IrOp::Add(5, 3, 4),  // &arr[i]: escapes slot 5 across the label
            IrOp::Load(6, 5, 0),
            IrOp::BranchCond(Cond::Ne, 0),
            IrOp::Ret(Some(6)),
        ];
        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded
                .iter()
                .any(|op| matches!(op, IrOp::Store(1, 0, 5))),
            "initializer store to a slot escaped by a post-label indexed \
             access must be kept, got: {forwarded:?}"
        );
    }

    #[test]
    fn forward_stack_loads_canonicalizes_frameaddr_added_byte_offsets() {
        let ops = vec![
            IrOp::LoadImm(1, 7),
            IrOp::FrameAddr(2, 8),
            IrOp::Store(1, 2, 0),
            IrOp::FrameAddr(3, 9),
            IrOp::LoadImm(4, 4),
            IrOp::Add(5, 3, 4),
            IrOp::Load(6, 5, 0),
            IrOp::Ret(Some(6)),
        ];
        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded.iter().any(|op| matches!(op, IrOp::Copy(6, 1))),
            "FrameAddr(9)+4 should alias slot 8, got: {forwarded:?}"
        );
        assert!(
            !forwarded
                .iter()
                .any(|op| matches!(op, IrOp::Store(_, 2, 0))),
            "forwarded adjacent-slot store should be removable, got: {forwarded:?}"
        );
    }

    #[test]
    fn forward_stack_loads_treats_indirect_load_offsets_as_bytes() {
        let ops = vec![
            IrOp::LoadImm(1, 20),
            IrOp::FrameAddr(2, 8),
            IrOp::Store(1, 2, 0),
            IrOp::FrameAddr(3, 9),
            IrOp::Load(4, 3, 4),
            IrOp::Ret(Some(4)),
        ];
        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded.iter().any(|op| matches!(op, IrOp::Copy(4, 1))),
            "Load(FrameAddr(9), 4) should alias slot 8, got: {forwarded:?}"
        );
        assert!(
            !forwarded.iter().any(|op| matches!(op, IrOp::Load(4, _, _))),
            "byte-offset load should be forwarded away, got: {forwarded:?}"
        );
    }

    #[test]
    fn forward_stack_loads_treats_hardware_loop_as_cfg_boundary() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Store(1, 0, 2),
            IrOp::HardwareLoop {
                count: 8,
                end_label: 9,
            },
            IrOp::Load(2, 0, 2),
            IrOp::LoadImm(3, 1),
            IrOp::Add(4, 2, 3),
            IrOp::Store(4, 0, 2),
            IrOp::Label(9),
            IrOp::Load(5, 0, 2),
            IrOp::Ret(Some(5)),
        ];

        let forwarded = forward_stack_loads(&ops);
        assert!(
            forwarded.iter().any(|op| matches!(op, IrOp::Load(2, 0, 2))),
            "loop-body load must not be forwarded from pre-loop state: {forwarded:?}"
        );
        assert!(
            forwarded.iter().any(|op| matches!(op, IrOp::Load(5, 0, 2))),
            "post-loop load must not be forwarded from loop-body state: {forwarded:?}"
        );
    }

    #[test]
    fn propagate_copy_materializes_alias_before_its_source_is_redefined() {
        let ops = vec![
            IrOp::LoadImm(1, 0x11),
            IrOp::Copy(2, 1),
            IrOp::LoadImm(1, 0x22),
            IrOp::Add(3, 2, 1),
            IrOp::Ret(Some(3)),
        ];
        let propagated = propagate_copies(&ops);

        let copy = propagated
            .iter()
            .position(|op| matches!(op, IrOp::Copy(2, 1)))
            .expect("the alias must be given the value it was promised");
        let redef = propagated
            .iter()
            .position(|op| matches!(op, IrOp::LoadImm(1, 0x22)))
            .expect("the redefinition must survive");
        assert!(
            copy < redef,
            "the copy must happen while the source still holds the old value, got: {propagated:?}"
        );

        let defined: Vec<VReg> = propagated
            .iter()
            .filter_map(|op| match op {
                IrOp::LoadImm(d, _) | IrOp::Copy(d, _) | IrOp::Add(d, _, _) => Some(*d),
                _ => None,
            })
            .collect();
        assert!(
            defined.contains(&2),
            "vreg 2 is read by the Add and nothing writes it, got: {propagated:?}"
        );
    }

    #[test]
    fn propagate_copy_chain_to_uses() {
        let ops = vec![
            IrOp::Copy(2, 1),
            IrOp::Copy(3, 2),
            IrOp::LoadImm(4, 7),
            IrOp::BitAnd(5, 3, 4),
            IrOp::Ret(Some(5)),
        ];
        let propagated = propagate_copies(&ops);
        assert!(
            propagated
                .iter()
                .any(|op| matches!(op, IrOp::BitAnd(5, 1, 4))),
            "expected copy chain to collapse into BitAnd source, got: {propagated:?}"
        );
        assert!(
            !propagated.iter().any(|op| matches!(op, IrOp::Copy(..))),
            "expected redundant copies to be removed, got: {propagated:?}"
        );
    }

    #[test]
    fn propagate_copy_into_call_args() {
        let ops = vec![IrOp::Copy(2, 1), IrOp::Call(3, "f".into(), vec![2])];
        let propagated = dead_code_eliminate(&propagate_copies(&ops));
        assert!(
            propagated.iter().any(
                |op| matches!(op, IrOp::Call(3, name, args) if name == "f" && args == &vec![1])
            ),
            "expected call arg to be rewritten before copy removal, got: {propagated:?}"
        );
        assert!(
            !propagated.iter().any(|op| matches!(op, IrOp::Copy(..))),
            "expected redundant copy to be removed, got: {propagated:?}"
        );
    }

    #[test]
    fn propagate_copy_materializes_arg_zero_pointer_base_before_load() {
        let ops = vec![
            IrOp::Copy(2, 0),
            IrOp::Load(3, 2, 0),
            IrOp::Branch(1),
            IrOp::Label(1),
            IrOp::Ret(Some(3)),
        ];
        let propagated = propagate_copies(&ops);
        let copy_pos = propagated
            .iter()
            .position(|op| matches!(op, IrOp::Copy(2, 0)))
            .expect("pointer-base copy should be materialized");
        let load_pos = propagated
            .iter()
            .position(|op| matches!(op, IrOp::Load(3, 2, 0)))
            .expect("load should keep the nonzero pointer-base vreg");
        assert!(
            copy_pos < load_pos,
            "pointer-base copy must dominate the load, got: {propagated:?}"
        );
    }

    #[test]
    fn propagate_copy_materializes_branch_results() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::BranchCond(Cond::Eq, 1),
            IrOp::LoadImm(2, 0x55),
            IrOp::Copy(4, 2),
            IrOp::Branch(2),
            IrOp::Label(1),
            IrOp::LoadImm(3, 0xaa),
            IrOp::Copy(4, 3),
            IrOp::Label(2),
            IrOp::Ret(Some(4)),
        ];
        let propagated = dead_code_eliminate(&propagate_copies(&ops));
        assert!(
            propagated.iter().any(|op| matches!(op, IrOp::Copy(4, 2)))
                && propagated.iter().any(|op| matches!(op, IrOp::Copy(4, 3))),
            "branch-local copies into the result must survive, got: {propagated:?}"
        );
        assert!(
            propagated
                .iter()
                .any(|op| matches!(op, IrOp::LoadImm(_, 0x55)))
                && propagated
                    .iter()
                    .any(|op| matches!(op, IrOp::LoadImm(_, 0xaa))),
            "branch-local constants must remain live, got: {propagated:?}"
        );
    }

    #[test]
    fn hardware_loop_detection_simple() {
        // Simulate the IR pattern from `for (int i = 0; i < 10; i++) { }`
        // by building exactly what lower_for would produce.
        let ops = vec![
            // init: i = 0
            IrOp::LoadImm(0, 0),
            IrOp::Store(0, 0, 0), // slot 0
            // Label(top=0)
            IrOp::Label(0),
            // condition: i < 10 via lower_comparison
            IrOp::Load(1, 0, 0),  // load i
            IrOp::LoadImm(2, 10), // limit
            IrOp::LoadImm(3, 0),  // false result
            IrOp::LoadImm(4, 1),  // true result
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Lt, 2), // lbl_true = 2
            IrOp::Copy(5, 3),              // cmp = false
            IrOp::Branch(3),               // lbl_end_cmp = 3
            IrOp::Label(2),                // lbl_true
            IrOp::Copy(5, 4),              // cmp = true
            IrOp::Label(3),                // lbl_end_cmp
            // exit test
            IrOp::LoadImm(6, 0),
            IrOp::Cmp(5, 6),
            IrOp::BranchCond(Cond::Eq, 1), // lbl_end_for = 1
            // body: a single Add to a sink slot. Hardware-loop
            // conversion now requires the body to contain at least
            // one real (non-Label, non-Nop) op so the SHARC+ DO
            // instruction has a non-trivial end-of-loop comparator.
            IrOp::LoadImm(10, 0),
            IrOp::Add(11, 10, 10),
            IrOp::Store(11, 0, 1), // sink slot != counter
            // step: i++
            IrOp::Load(7, 0, 0),  // load i
            IrOp::LoadImm(8, 1),  // 1
            IrOp::Add(9, 7, 8),   // i + 1
            IrOp::Store(9, 0, 0), // store back
            // back-edge
            IrOp::Branch(0), // -> top
            // end
            IrOp::Label(1), // lbl_end_for
            IrOp::Ret(None),
        ];

        let result = detect_hardware_loops(&ops);

        // Should contain a HardwareLoop instruction.
        let has_hw_loop = result
            .iter()
            .any(|op| matches!(op, IrOp::HardwareLoop { count: 10, .. }));
        assert!(has_hw_loop, "expected HardwareLoop(10), got: {result:?}");

        // Should NOT contain the back-edge Branch or the loop header.
        let has_back_edge = result.iter().any(|op| matches!(op, IrOp::Branch(0)));
        assert!(!has_back_edge, "back-edge should be removed: {result:?}");
    }

    #[test]
    fn hardware_loop_detection_hoists_invariant_dynamic_bound() {
        let ops = vec![
            IrOp::LoadImm(0, 0),
            IrOp::Store(0, 0, 0),
            IrOp::Label(0),
            IrOp::Load(1, 0, 0),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 10, 2),
            IrOp::Load(4, 3, 0),
            IrOp::Cmp(1, 4),
            IrOp::BranchCond(Cond::Ge, 1),
            IrOp::Load(5, 0, 2),
            IrOp::LoadImm(6, 1),
            IrOp::Add(7, 5, 6),
            IrOp::Store(7, 0, 2),
            IrOp::Load(8, 0, 0),
            IrOp::LoadImm(9, 1),
            IrOp::Add(11, 8, 9),
            IrOp::Store(11, 0, 0),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];

        let result = detect_hardware_loops(&ops);
        let hw_pos = result
            .iter()
            .position(|op| matches!(op, IrOp::HardwareLoopReg { count: 4, .. }))
            .expect("expected register-count hardware loop");
        let load_bound_pos = result
            .iter()
            .position(|op| matches!(op, IrOp::Load(4, 3, 0)))
            .expect("expected hoisted bound load");
        assert!(
            load_bound_pos < hw_pos,
            "bound load should be hoisted before hardware-loop guard: {result:?}"
        );
    }

    #[test]
    fn elide_noop_hardware_loop_removes_idempotent_frame_body() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Store(1, 0, 2),
            IrOp::HardwareLoop {
                count: 2048,
                end_label: 9,
            },
            IrOp::Load(2, 0, 2),
            IrOp::Copy(3, 2),
            IrOp::Store(3, 0, 2),
            IrOp::Label(9),
            IrOp::Load(4, 0, 2),
            IrOp::Ret(Some(4)),
        ];

        let result = elide_noop_hardware_loops(&ops);
        assert!(
            !result
                .iter()
                .any(|op| matches!(op, IrOp::HardwareLoop { .. })),
            "idempotent loop should be removed: {result:?}"
        );
        assert!(
            !result.iter().any(|op| matches!(op, IrOp::Load(2, 0, 2))),
            "loop body should be removed with the loop: {result:?}"
        );
        assert!(
            result.iter().any(|op| matches!(op, IrOp::Label(9))),
            "end label must remain for following code: {result:?}"
        );
    }

    #[test]
    fn elide_noop_hardware_loop_keeps_body_value_used_after_loop() {
        let ops = vec![
            IrOp::HardwareLoop {
                count: 8,
                end_label: 9,
            },
            IrOp::Load(2, 0, 2),
            IrOp::Label(9),
            IrOp::Ret(Some(2)),
        ];

        let result = elide_noop_hardware_loops(&ops);
        assert!(
            result
                .iter()
                .any(|op| matches!(op, IrOp::HardwareLoop { .. })),
            "loop must remain when body definitions are live afterward: {result:?}"
        );
    }

    #[test]
    fn a_frame_address_taken_before_a_loop_is_known_inside_it() {
        // p = &v; q = p + 4; top: x = *q; ... goto top
        let ops = vec![
            IrOp::FrameAddr(1, 6),
            IrOp::LoadImm(2, 4),
            IrOp::Add(3, 1, 2),
            IrOp::Label(0),
            IrOp::Load(4, 3, 0),
            IrOp::Test(4),
            IrOp::BranchCond(Cond::Eq, 1),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(Some(4)),
        ];
        let out = canonicalize_frame_indirect_accesses(&ops);
        assert!(out.contains(&IrOp::Load(4, 0, 5)), "{out:?}");
    }

    #[test]
    fn code_after_both_arms_return_goes() {
        // if (p) return 1; else return 2; ext(); return 3;
        let ops = vec![
            IrOp::Test(0),
            IrOp::BranchCond(Cond::Eq, 0),
            IrOp::LoadImm(1, 1),
            IrOp::Ret(Some(1)),
            IrOp::Branch(1),
            IrOp::Label(0),
            IrOp::LoadImm(2, 2),
            IrOp::Ret(Some(2)),
            IrOp::Label(1),
            IrOp::Call(4, "ext".into(), vec![]),
            IrOp::LoadImm(7, 3),
            IrOp::Ret(Some(7)),
        ];
        let result = remove_unreachable(&ops);
        let mut want = ops[..4].to_vec();
        want.extend_from_slice(&ops[5..8]);
        assert_eq!(result, want);
    }

    #[test]
    fn a_loop_end_stays_while_its_loop_does() {
        let ops = vec![
            IrOp::HardwareLoop { count: 4, end_label: 3 },
            IrOp::Ret(None),
            IrOp::Label(3),
            IrOp::Ret(None),
        ];
        assert_eq!(remove_unreachable(&ops), ops);
    }

    #[test]
    fn remove_unreferenced_labels_keeps_control_flow_targets_only() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::Label(1),
            IrOp::Branch(2),
            IrOp::Label(2),
            IrOp::Ret(Some(1)),
        ];

        let result = remove_unreferenced_labels(&ops);
        assert!(
            !result.iter().any(|op| matches!(op, IrOp::Label(1))),
            "untargeted label should be removed: {result:?}"
        );
        assert!(
            result.iter().any(|op| matches!(op, IrOp::Label(2))),
            "branch target label must remain: {result:?}"
        );
    }

    /// `for (...) { if (x) break; ... }`: the break is a conditional
    /// branch past the loop.  Leaving a DO body by a plain jump skips
    /// the loop end and leaves the loop stack entry behind.
    #[test]
    fn hardware_loop_rejects_conditional_break() {
        let ops = vec![
            IrOp::LoadImm(0, 0),
            IrOp::Store(0, 0, 0),
            IrOp::Label(0),
            IrOp::Load(1, 0, 0),
            IrOp::LoadImm(2, 4),
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Ge, 1),
            IrOp::ReadGlobal(3, "g".into()),
            IrOp::LoadImm(4, 0),
            IrOp::Cmp(3, 4),
            IrOp::BranchCond(Cond::Ne, 1),
            IrOp::StoreGlobal(3, "h".into()),
            IrOp::Load(7, 0, 0),
            IrOp::LoadImm(8, 1),
            IrOp::Add(9, 7, 8),
            IrOp::Store(9, 0, 0),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];
        let result = detect_hardware_loops(&ops);
        assert!(
            !result
                .iter()
                .any(|op| matches!(op, IrOp::HardwareLoop { .. })),
            "a loop with a conditional break must stay software: {result:?}"
        );
    }

    /// A jump out of the body to somewhere past the loop, as a `return`
    /// of an inlined callee becomes, leaves the loop stack entry behind
    /// as a return does.
    #[test]
    fn hardware_loop_rejects_a_jump_out() {
        let ops = vec![
            IrOp::LoadImm(0, 0),
            IrOp::Store(0, 0, 0),
            IrOp::Label(0),
            IrOp::Load(1, 0, 0),
            IrOp::LoadImm(2, 4),
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Ge, 1),
            IrOp::StoreGlobal(1, "h".into()),
            IrOp::Branch(5),
            IrOp::Load(7, 0, 0),
            IrOp::LoadImm(8, 1),
            IrOp::Add(9, 7, 8),
            IrOp::Store(9, 0, 0),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Label(5),
            IrOp::Ret(None),
        ];
        let result = detect_hardware_loops(&ops);
        assert!(
            !result.iter().any(|op| matches!(op, IrOp::HardwareLoop { .. })),
            "a loop jumped out of must stay software: {result:?}"
        );
    }

    #[test]
    fn hardware_loop_rejects_call_body() {
        let ops = vec![
            IrOp::LoadImm(0, 0),
            IrOp::Store(0, 0, 0),
            IrOp::Label(0),
            IrOp::Load(1, 0, 0),
            IrOp::LoadImm(2, 8),
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Ge, 1),
            IrOp::Call(10, "callee".into(), vec![1]),
            IrOp::Store(10, 0, 1),
            IrOp::Load(7, 0, 0),
            IrOp::LoadImm(8, 1),
            IrOp::Add(9, 7, 8),
            IrOp::Store(9, 0, 0),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];
        let result = detect_hardware_loops(&ops);
        assert!(
            !result
                .iter()
                .any(|op| matches!(op, IrOp::HardwareLoop { .. })),
            "call-containing loop must stay software: {result:?}"
        );
        assert!(
            result.iter().any(|op| matches!(op, IrOp::Branch(0))),
            "software loop back-edge should remain: {result:?}"
        );
    }

    #[test]
    fn hardware_loop_rejects_nested_hardware_loop_body() {
        let ops = vec![
            IrOp::LoadImm(0, 0),
            IrOp::Store(0, 0, 0),
            IrOp::Label(0),
            IrOp::Load(1, 0, 0),
            IrOp::LoadImm(2, 3),
            IrOp::Cmp(1, 2),
            IrOp::BranchCond(Cond::Ge, 1),
            IrOp::HardwareLoop {
                count: 1,
                end_label: 9,
            },
            IrOp::LoadImm(10, 42),
            IrOp::Label(9),
            IrOp::Load(7, 0, 0),
            IrOp::LoadImm(8, 1),
            IrOp::Add(9, 7, 8),
            IrOp::Store(9, 0, 0),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];
        let result = detect_hardware_loops(&ops);
        assert!(
            result
                .iter()
                .filter(|op| matches!(op, IrOp::HardwareLoop { .. }))
                .count()
                == 1,
            "outer loop must not be converted around inner hardware loop: {result:?}"
        );
        assert!(
            result.iter().any(|op| matches!(op, IrOp::Branch(0))),
            "outer software loop back-edge should remain: {result:?}"
        );
    }

    /// `a[65535]` of a one-element array, in code that never runs (csmith
    /// guards it): named as slot 2 - 65535 it made the frame 512 KB and
    /// the program ran off the stack.  An access outside the object stays
    /// an access through its address; one inside still names its slot.
    #[test]
    fn a_frame_access_outside_its_object_keeps_its_address() {
        let ops = vec![
            IrOp::FrameAddr(10, 2),
            IrOp::LoadImm(11, 262140),
            IrOp::Add(12, 10, 11),
            IrOp::Load(13, 12, 0),
            IrOp::LoadImm(14, 4),
            IrOp::Add(15, 10, 14),
            IrOp::Load(16, 15, 0),
            IrOp::Ret(None),
        ];
        let out = canonicalize_frame_indirect_accesses(&ops);
        assert!(out.contains(&IrOp::Load(13, 12, 0)), "{out:?}");
        assert!(out.contains(&IrOp::Load(16, 0, 1)), "{out:?}");
        let out = forward_stack_loads(&ops);
        assert!(!out.iter().any(|op| matches!(op, IrOp::Load(_, 0, s) if *s < 0)), "{out:?}");
    }

    #[test]
    fn hardware_loop_detection_pointer_induction_from_frame_bounds() {
        let ops = vec![
            IrOp::Label(99),
            IrOp::FrameAddr(10, 20),
            IrOp::Store(10, 0, 1),
            IrOp::FrameAddr(11, 20),
            IrOp::LoadImm(12, 128),
            IrOp::Add(13, 11, 12),
            IrOp::Store(13, 0, 2),
            IrOp::Label(0),
            IrOp::Load(14, 0, 1),
            IrOp::Load(15, 0, 2),
            IrOp::Cmp(14, 15),
            IrOp::BranchCond(Cond::Eq, 1),
            IrOp::Load(16, 0, 3),
            IrOp::Load(17, 0, 1),
            IrOp::LoadImm(18, 4),
            IrOp::Add(19, 17, 18),
            IrOp::Store(19, 0, 1),
            IrOp::Load(20, 17, 0),
            IrOp::Add(21, 16, 20),
            IrOp::Store(21, 0, 3),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];

        let result = detect_hardware_loops(&ops);
        assert!(
            result
                .iter()
                .any(|op| matches!(op, IrOp::HardwareLoop { count: 32, .. })),
            "expected pointer loop to become HardwareLoop(32), got: {result:?}"
        );
        assert!(
            !result.iter().any(|op| matches!(op, IrOp::Branch(0))),
            "pointer loop back-edge should be removed: {result:?}"
        );
        assert!(
            result.iter().any(|op| matches!(op, IrOp::Store(19, 0, 1))),
            "source pointer induction update must remain for post-loop p state: {result:?}"
        );
    }

    #[test]
    fn hardware_loop_detection_pointer_induction_with_recomputed_frame_end() {
        let ops = vec![
            IrOp::FrameAddr(10, 20),
            IrOp::Store(10, 0, 1),
            IrOp::Label(0),
            IrOp::Load(14, 0, 1),
            IrOp::FrameAddr(15, 20),
            IrOp::LoadImm(16, 128),
            IrOp::Add(17, 15, 16),
            IrOp::Cmp(14, 17),
            IrOp::BranchCond(Cond::Eq, 1),
            IrOp::Load(18, 0, 3),
            IrOp::Load(19, 0, 1),
            IrOp::LoadImm(20, 4),
            IrOp::Add(21, 19, 20),
            IrOp::Store(21, 0, 1),
            IrOp::Load(22, 19, 0),
            IrOp::Add(23, 18, 22),
            IrOp::Store(23, 0, 3),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];

        let result = detect_hardware_loops(&ops);
        assert!(
            result
                .iter()
                .any(|op| matches!(op, IrOp::HardwareLoop { count: 32, .. })),
            "expected recomputed-end pointer loop to become HardwareLoop(32), got: {result:?}"
        );
        assert!(
            !result.iter().any(|op| matches!(op, IrOp::Branch(0))),
            "pointer loop back-edge should be removed: {result:?}"
        );
    }

    #[test]
    fn hardware_loop_rejects_pointer_induction_with_unmatched_bounds() {
        let ops = vec![
            IrOp::FrameAddr(10, 20),
            IrOp::Store(10, 0, 1),
            IrOp::FrameAddr(11, 20),
            IrOp::LoadImm(12, 130),
            IrOp::Add(13, 11, 12),
            IrOp::Store(13, 0, 2),
            IrOp::Label(0),
            IrOp::Load(14, 0, 1),
            IrOp::Load(15, 0, 2),
            IrOp::Cmp(14, 15),
            IrOp::BranchCond(Cond::Eq, 1),
            IrOp::Load(17, 0, 1),
            IrOp::LoadImm(18, 4),
            IrOp::Add(19, 17, 18),
            IrOp::Store(19, 0, 1),
            IrOp::Branch(0),
            IrOp::Label(1),
            IrOp::Ret(None),
        ];

        let result = detect_hardware_loops(&ops);
        assert!(
            !result
                .iter()
                .any(|op| matches!(op, IrOp::HardwareLoop { .. })),
            "non-integral pointer span must stay software: {result:?}"
        );
        assert!(
            result.iter().any(|op| matches!(op, IrOp::Branch(0))),
            "software loop back-edge should remain: {result:?}"
        );
    }

    #[test]
    fn a_repeated_pure_computation_is_computed_once() {
        let ops = vec![
            IrOp::LoadImm(1, 20),
            IrOp::Add(2, 0, 1),
            IrOp::Add(3, 0, 1),
            IrOp::Ret(Some(3)),
        ];
        let out = cse_pure_computations(&ops);
        assert!(
            matches!(out[2], IrOp::Copy(3, 2)),
            "second Add should reuse the first: {out:?}"
        );
    }

    #[test]
    fn a_repeated_global_address_is_taken_once() {
        let ops = vec![
            IrOp::LoadGlobal(1, "g".into()),
            IrOp::LoadGlobal(2, "g".into()),
            IrOp::Ret(Some(2)),
        ];
        let out = cse_pure_computations(&ops);
        assert!(
            matches!(out[1], IrOp::Copy(2, 1)),
            "second LoadGlobal should reuse the first: {out:?}"
        );
    }

    /// A global's address taken again between a comparison and the branch
    /// that reads its flags stays a load: a `Copy` is an ALU operation and
    /// would overwrite the flags.  Every kind of comparison keeps them live
    /// (a 64-bit one ends the block, so both loads come after it).
    #[test]
    fn a_global_address_between_a_compare_and_its_branch_is_loaded_again() {
        type Compare = fn(VReg, VReg) -> IrOp;
        let compares: [Compare; 6] = [IrOp::Cmp, IrOp::UCmp, IrOp::FCmp, IrOp::DCmp, IrOp::Cmp64, IrOp::UCmp64];
        for cmp in compares {
            let ops = vec![
                cmp(4, 6),
                IrOp::LoadGlobal(1, "g".into()),
                IrOp::LoadGlobal(2, "g".into()),
                IrOp::BranchCond(Cond::Eq, 7),
                IrOp::Ret(Some(2)),
                IrOp::Label(7),
                IrOp::Ret(Some(1)),
            ];
            let out = cse_pure_computations(&ops);
            assert!(
                matches!(out[2], IrOp::LoadGlobal(2, _)),
                "{:?}: the flags are live, the load must stay: {out:?}",
                ops[0]
            );
        }
    }

    /// Both halves of the narrowing, in the order the pipeline runs them.
    fn both(ops: &[IrOp]) -> Vec<IrOp> {
        step_wide_divisions(&narrow_wide_divisions(ops))
    }

    /// Runs the straight-line word and pair operations
    /// `narrow_wide_divisions` makes, the runtime calls by their C meaning.
    fn run_divisions(ops: &[IrOp], regs: &mut HashMap<VReg, u32>) {
        let mut flags = (false, false);
        let pair = |r: &HashMap<VReg, u32>, v: VReg| (r[&(v + 1)] as u64) << 32 | r[&v] as u64;
        let set = |r: &mut HashMap<VReg, u32>, v: VReg, x: u64| {
            r.insert(v, x as u32);
            r.insert(v + 1, (x >> 32) as u32);
        };
        for op in ops {
            match *op {
                IrOp::LoadImm(d, k) => {
                    regs.insert(d, k as u32);
                }
                IrOp::LoadImm64(d, k) => set(regs, d, k as u64),
                IrOp::Copy64(d, a) => set(regs, d, pair(regs, a)),
                IrOp::SExtToLongLong(d, a) => set(regs, d, regs[&a] as i32 as i64 as u64),
                IrOp::IntToLongLong(d, a) => set(regs, d, regs[&a] as u64),
                IrOp::LongLongToInt(d, a) => {
                    regs.insert(d, regs[&a]);
                }
                IrOp::BitAnd(d, a, b) => {
                    regs.insert(d, regs[&a] & regs[&b]);
                }
                IrOp::BitOr(d, a, b) => {
                    regs.insert(d, regs[&a] | regs[&b]);
                }
                IrOp::BitAnd64(d, a, b) => set(regs, d, pair(regs, a) & pair(regs, b)),
                IrOp::Sub64(d, a, b) => set(regs, d, pair(regs, a).wrapping_sub(pair(regs, b))),
                IrOp::Add64(d, a, b) => set(regs, d, pair(regs, a).wrapping_add(pair(regs, b))),
                IrOp::Neg64(d, a) => set(regs, d, pair(regs, a).wrapping_neg()),
                IrOp::BitNot64(d, a) => set(regs, d, !pair(regs, a)),
                IrOp::Shr64(d, a, k) => set(regs, d, ((pair(regs, a) as i64) >> regs[&k]) as u64),
                IrOp::UShr64(d, a, k) => set(regs, d, pair(regs, a) >> regs[&k]),
                IrOp::UCmp64(a, b) => flags = (pair(regs, a) >= pair(regs, b), true),
                IrOp::CondMove(d, a, Cond::Ge) => {
                    assert!(flags.1, "a conditional move after no compare");
                    if flags.0 {
                        regs.insert(d, regs[&a]);
                    }
                }
                IrOp::Div(d, a, b) => {
                    regs.insert(d, (regs[&a] as i32).wrapping_div(regs[&b] as i32) as u32);
                }
                IrOp::Mod(d, a, b) => {
                    regs.insert(d, (regs[&a] as i32).wrapping_rem(regs[&b] as i32) as u32);
                }
                IrOp::UDiv(d, a, b) => {
                    regs.insert(d, regs[&a] / regs[&b]);
                }
                IrOp::UMod(d, a, b) => {
                    regs.insert(d, regs[&a] % regs[&b]);
                }
                IrOp::Div64(d, a, b) => set(regs, d, (pair(regs, a) as i64).wrapping_div(pair(regs, b) as i64) as u64),
                IrOp::Mod64(d, a, b) => set(regs, d, (pair(regs, a) as i64).wrapping_rem(pair(regs, b) as i64) as u64),
                IrOp::UDiv64(d, a, b) => set(regs, d, pair(regs, a) / pair(regs, b)),
                IrOp::UMod64(d, a, b) => set(regs, d, pair(regs, a) % pair(regs, b)),
                IrOp::WriteGlobal64(..) => {}
                ref other => panic!("not run here: {other:?}"),
            }
        }
    }

    /// Each 64-bit division of `x` (in vreg 0) by `c`, widened as `widen`
    /// makes it, against the same division narrowed.
    fn check_narrowed(widen: fn(VReg, VReg) -> IrOp, xs: &[u32], cs: &[i64]) -> usize {
        let mut narrowed = 0;
        for &c in cs {
            for make in [IrOp::Div64, IrOp::Mod64, IrOp::UDiv64, IrOp::UMod64] {
                let ops = vec![widen(10, 0), IrOp::LoadImm64(12, c), make(14, 10, 12), IrOp::WriteGlobal64(14, "r".into())];
                let out = both(&ops);
                if out.len() != ops.len() || !matches!(out[2], IrOp::Div64(..) | IrOp::Mod64(..) | IrOp::UDiv64(..) | IrOp::UMod64(..)) {
                    narrowed += 1;
                }
                for &x in xs {
                    let (mut want, mut got) = (HashMap::from_iter([(0, x)]), HashMap::from_iter([(0, x)]));
                    run_divisions(&ops, &mut want);
                    run_divisions(&out, &mut got);
                    assert_eq!((got[&14], got[&15]), (want[&14], want[&15]), "x={x:#x} c={c:#x}: {out:?}");
                }
            }
        }
        narrowed
    }

    #[test]
    fn wide_divisions_of_widened_words_are_word_divisions() {
        let xs = [0, 1, 2, 7, 0x7fff_ffff, 0x8000_0000, 0x8000_0001, 0xffff_ffff, 0xffff_fffe, 12345, 0xdead_beef];
        let cs = [1, 2, 3, 7, -1, -2, -7, 0x7fff_ffff, -0x8000_0000, 0x8000_0000, 0xffff_ffff, 0x1_0000_0000, 509340509,
            8185918062915758447, -8185918062915758447, i64::MIN, i64::MAX];
        assert!(check_narrowed(IrOp::SExtToLongLong, &xs, &cs) > 0);
        assert!(check_narrowed(IrOp::IntToLongLong, &xs, &cs) > 0);
    }

    #[test]
    fn a_large_unsigned_divisor_is_a_few_compare_and_subtract_steps() {
        let cs: Vec<i64> = [1u64 << 63, (1 << 63) + 1, u64::MAX, u64::MAX - 1, 1 << 62, (1 << 62) + 3, 1 << 61,
            0x1fff_ffff_ffff_ffff, 1 << 60, 8996543173899973184, 0x7cda_2459_d6c5_f240]
            .iter()
            .map(|&c| c as i64)
            .collect();
        for &c in &cs {
            for make in [IrOp::UDiv64, IrOp::UMod64] {
                let ops = vec![IrOp::LoadImm64(12, c), make(14, 10, 12), IrOp::WriteGlobal64(14, "r".into())];
                let out = both(&ops);
                assert!(!out.iter().any(|op| matches!(op, IrOp::UDiv64(..) | IrOp::UMod64(..))), "c={c:#x}: {out:?}");
                let mut x: u64 = 0x9e37_79b9_7f4a_7c15;
                let edges = [0, 1, c as u64 - 1, c as u64, (c as u64).wrapping_add(1), (c as u64).wrapping_mul(2), u64::MAX, u64::MAX - 1];
                for k in 0..200 {
                    x = x.wrapping_mul(6364136223846793005).wrapping_add(1442695040888963407);
                    let v = if k < edges.len() { edges[k] } else { x };
                    let regs = HashMap::from_iter([(10, v as u32), (11, (v >> 32) as u32)]);
                    let (mut want, mut got) = (regs.clone(), regs);
                    run_divisions(&ops, &mut want);
                    run_divisions(&out, &mut got);
                    assert_eq!((got[&14], got[&15]), (want[&14], want[&15]), "x={v:#x} c={c:#x}");
                }
            }
        }
        let small = vec![IrOp::LoadImm64(12, (1 << 59) + 1), IrOp::UDiv64(14, 10, 12), IrOp::WriteGlobal64(14, "r".into())];
        assert_eq!(both(&small), small);
        let off = crate::switches::with_off("narrow_divisions", || both(&[IrOp::LoadImm64(12, -1), IrOp::UDiv64(14, 10, 12), IrOp::WriteGlobal64(14, "r".into())]));
        assert!(matches!(off[1], IrOp::UDiv64(..)));
    }

    #[test]
    fn a_wide_division_by_a_power_of_two_is_shifts() {
        let mut cs: Vec<i64> = (0..63).flat_map(|k| [1i64 << k, -(1i64 << k)]).collect();
        cs.push(i64::MIN);
        for &c in &cs {
            for make in [IrOp::Div64, IrOp::Mod64, IrOp::UDiv64, IrOp::UMod64] {
                let ops = vec![IrOp::LoadImm64(12, c), make(14, 10, 12), IrOp::WriteGlobal64(14, "r".into())];
                let out = both(&ops);
                let signed = matches!(ops[1], IrOp::Div64(..) | IrOp::Mod64(..));
                let left = out.iter().any(|op| matches!(op, IrOp::Div64(..) | IrOp::Mod64(..) | IrOp::UDiv64(..) | IrOp::UMod64(..)));
                assert_eq!(left, signed && c == i64::MIN, "c={c:#x}: {out:?}");
                let mut x: u64 = 0x2545_f491_4f6c_dd1d;
                let edges = [0, 1, u64::MAX, 1 << 63, (1 << 63) - 1, (1 << 63) + 1, c as u64, (c as u64).wrapping_sub(1), (c as u64).wrapping_add(1)];
                for j in 0..100 {
                    x = x.wrapping_mul(6364136223846793005).wrapping_add(1442695040888963407);
                    let v = if j < edges.len() { edges[j] } else { x >> (j % 64) };
                    if signed && v == 1 << 63 && c == -1 {
                        continue;
                    }
                    let regs = HashMap::from_iter([(10, v as u32), (11, (v >> 32) as u32)]);
                    let (mut want, mut got) = (regs.clone(), regs);
                    run_divisions(&ops, &mut want);
                    run_divisions(&out, &mut got);
                    assert_eq!((got[&14], got[&15]), (want[&14], want[&15]), "x={v:#x} c={c:#x}: {out:?}");
                }
            }
        }
    }

    #[test]
    fn a_wide_division_sees_through_copies_and_negated_constants() {
        for make in [IrOp::Div64, IrOp::Mod64] {
            let ops = vec![
                IrOp::SExtToLongLong(30, 0),
                IrOp::Copy64(10, 30),
                IrOp::LoadImm64(20, 7),
                IrOp::Neg64(22, 20),
                IrOp::BitNot64(24, 22),
                IrOp::BitNot64(12, 24),
                make(14, 10, 12),
                IrOp::WriteGlobal64(14, "r".into()),
            ];
            let out = both(&ops);
            assert!(out.iter().any(|op| matches!(op, IrOp::Div(..) | IrOp::Mod(..))), "{out:?}");
            for x in [0u32, 1, 6, 7, 8, 0xffff_fff9, 0x8000_0000, 0x7fff_ffff] {
                let (mut want, mut got) = (HashMap::from_iter([(0, x)]), HashMap::from_iter([(0, x)]));
                run_divisions(&ops, &mut want);
                run_divisions(&out, &mut got);
                assert_eq!((got[&14], got[&15]), (want[&14], want[&15]), "x={x:#x}");
            }
        }
    }

    #[test]
    fn a_wide_division_nothing_reads_is_left_as_it_is() {
        let ops = vec![IrOp::SExtToLongLong(10, 0), IrOp::LoadImm64(12, 1 << 62), IrOp::UMod64(14, 10, 12)];
        assert_eq!(both(&ops), ops);
    }


    /// A float multiply between a compare and the conditional move that
    /// reads it leaves the ALU flags alone: the compare stays.
    #[test]
    fn a_compare_read_past_a_float_multiply_stays() {
        let ops = vec![
            IrOp::FCmp(1, 2),
            IrOp::FMul(3, 4, 5),
            IrOp::CondMove(6, 2, Cond::Lt),
            IrOp::Ret(Some(6)),
        ];
        let out = drop_unread_compares(&ops);
        assert!(out.iter().any(|op| matches!(op, IrOp::FCmp(1, 2))), "{out:?}");
    }

    #[test]
    fn a_compare_whose_flags_nothing_reads_goes() {
        let ops = vec![
            IrOp::LoadImm(1, 3),
            IrOp::Add(2, 0, 1),
            IrOp::Cmp(2, 1),
            IrOp::LoadImm(3, 7),
            IrOp::UCmp(0, 3),
            IrOp::BranchCond(Cond::Ge, 5),
            IrOp::Label(5),
            IrOp::Ret(None),
        ];
        let out = drop_unread_compares(&ops);
        assert!(!out.iter().any(|op| matches!(op, IrOp::Cmp(..) | IrOp::Add(..))), "{out:?}");
        assert!(out.iter().any(|op| matches!(op, IrOp::UCmp(0, 3))), "{out:?}");
    }

    #[test]
    fn a_compare_read_past_a_hardware_loops_do_stays() {
        // A rotated loop's first conditional copy reads the flags of the
        // compare its prologue made before the DO.
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::LoadImm(2, 1),
            IrOp::Mul(3, 0, 2),
            IrOp::Cmp(3, 1),
            IrOp::HardwareLoop { count: 9, end_label: 7 },
            IrOp::CondMove(1, 2, Cond::Ne),
            IrOp::Mul(3, 1, 2),
            IrOp::LoadImm(1, 0),
            IrOp::Cmp(3, 1),
            IrOp::Label(7),
            IrOp::CondMove(1, 2, Cond::Ne),
            IrOp::StoreGlobal(1, "v".into()),
            IrOp::Ret(None),
        ];
        assert_eq!(drop_unread_compares(&ops), ops);
    }

    #[test]
    fn a_conditional_move_nothing_reads_goes() {
        let ops = vec![
            IrOp::LoadImm(1, 0),
            IrOp::LoadImm(2, 1),
            IrOp::UCmp(0, 2),
            IrOp::CondMove(1, 2, Cond::Ge),
            IrOp::CondMove(1, 0, Cond::Lt),
            IrOp::Ret(None),
        ];
        assert_eq!(drop_unread_compares(&dead_code_eliminate(&ops)), vec![IrOp::Ret(None)]);
    }
}
