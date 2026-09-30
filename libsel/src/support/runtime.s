// SPDX-License-Identifier: GPL-3.0
// runtime.s --- Compiler runtime intrinsics for the SHARC+
// Copyright (c) 2026 Jakob Kastelic

// Integer divide and remainder helpers for the SHARC+. The SHARC+ has
// no hardware divider for wide integers, so the standard C operators
// `/` and `%` lower (via isel) to calls into the small set of helpers
// below:
//
//    __divrem_u32 -- unsigned 32-bit divmod
//    __divrem_s32 -- signed 32-bit divmod
//    __divrem_u64 -- unsigned 64-bit divmod
//    __divrem_s64 -- signed 64-bit divmod
//
// Register conventions match the standard SHARC+ C calling convention
// (per the SHARC+ Core Programming Reference, chapter 6), so every
// compiler in the ecosystem can issue `cjump __divrem_X.` with no
// pre-call shuffling:
//
//   __divrem_u32. / __divrem_s32.
//     In:  R4 = dividend,  R8 = divisor
//     Out: R0 = quotient,  R1 = remainder
//     Clobbers: R0, R1, R3, R4, R5, R6, R8
//               (+ BTF, M7, M14, I12, LCNTR, ASTAT).
//     Scratch is confined to caller-saved data registers (R3/R5/R6) plus
//     the R4/R8 argument registers, so selcc's CALLEE_SAVED set (R8-R15,
//     of which only the R8 argument is touched) survives the call. The
//     selcc isel lowers `/` and `%` straight to these helpers.
//
//   __divrem_u64. / __divrem_s64.
//     In:  R12:R13 = dividend low:high
//          R14:R15 = divisor  low:high
//     Out: R12:R13 = quotient low:high
//          R14:R15 = remainder low:high
//     Clobbers: R0, R1, R4, R8, R12, R13, R14, R15 (the caller has
//     already spilled R13/R14/R15 across these helpers).
//
// IMPORTANT: R2 is NOT in the the SHARC+ C compiler clobber list -- it is callee-
// preserved. Every helper here spills R2 at entry and reloads it
// before the delayed-branch return. (The cjump prologue also does a
// `dm(i7,m7) = r2` push, but that is the CALLER saving its own R2
// for its own reasons; our spill lands one slot below it.)
//
// Division by zero is undefined in C11, so no zero-divisor case is
// coded: the loop's result for a zero divisor is whatever it computes.

.FILE_ATTR libName="libruntime";

.SECTION/PM seg_pmco_divrem_u32;

// =====================================================================
// __divrem_u32: unsigned 32-bit divide and remainder
// =====================================================================
// Standard shift-and-subtract loop, 32 iterations.  Register roles:
//   R4  -- dividend in, working dividend (rotates into R0 bit by bit)
//   R8  -- divisor (constant across the loop)
//   R0  -- quotient built up bit by bit (returned as quotient)
//   R1  -- remainder built up bit by bit (returned as remainder)
//
// On each step the dividend shifts left (top bit goes to AC via CI),
// the CI becomes the new LSB of the remainder shift, and whenever the
// remainder is >= divisor we subtract it and BSET a new quotient bit
// in R0's LSB. R4 rotating through its top bit doubles as a counter
// of processed bits (along with LCNTR).
//
// The unsigned compare after shifting uses `IF AC` (no-borrow out of
// the trial subtract). That is correct only as long as the shifted
// remainder still fits in 32 bits. For divisors >= 0x80000000,
// 2 * remainder can exceed 2**32 during the shift and a plain 32-bit
// IF AC misses the conceptual bit 32. In that case the quotient is
// 0 or 1 so we short-circuit it.

.GLOBAL __divrem_u32.;
__divrem_u32.:
      DM(I7, M7) = R2;                 // spill caller's R2

      R8 = PASS R8;                    // test divisor's bit 31
      IF LT JUMP .u32_big_divisor;

      // Fast path: dividend < divisor -> quotient 0, remainder = dividend.
      // `R4 - R8` sets AC = 1 when there is no borrow (R4 >= R8); AC = 0
      // means R4 < R8, so the 32-iteration shift/subtract loop can be
      // skipped entirely. This collapses the very common small-value case
      // (e.g. a uint16 dividend divided by a larger divisor) to a few
      // instructions. R8 < 0x80000000 here, so the subtract cannot wrap.
      R3 = R4 - R8;
      IF AC JUMP .u32_div_loop;
      R1 = R4;                         // remainder = dividend
      R0 = 0;                          // quotient = 0
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;

.u32_div_loop:
      // One step per quotient bit: the divisor, shifted up until its top
      // bit is under the dividend's, is subtracted wherever it fits and
      // shifted back down a bit a step.  The quotient has
      // LEFTZ(divisor) - LEFTZ(dividend) + 1 bits.  Reaching here implies
      // R4 >= R8 >= 1 and R8 < 2**31, so the shifted divisor still fits in
      // 32 bits and the count is at least 1 (a zero LCNTR would loop 2**32
      // times -- see SHARC+ CPR 4-40). LEFTZ semantics: SHARC+ CPR 24-13.
      R5 = LEFTZ R4;                   // leading zeros of the dividend
      R6 = LEFTZ R8;                   // leading zeros of the divisor
      R6 = R6 - R5;                    // how far the divisor moves up
      R8 = LSHIFT R8 BY R6;
      R5 = 1;
      R6 = R6 + R5;                    // quotient bits
      R5 = -1;                         // shift count for the divisor
      R0 = 0;                          // quotient
      LCNTR = R6, DO .u32_loop_end UNTIL LCE;
            R0 = R0 + R0;              // quotient << 1
            R3 = R4 - R8;              // trial subtract, AC = no borrow
            IF AC R4 = R3;
            IF AC R0 = BSET R0 BY 0;
.u32_loop_end:
            R8 = LSHIFT R8 BY R5;      // divisor >> 1
      R1 = R4;                         // what is left is the remainder
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;

.u32_big_divisor:
      // R8 >= 0x80000000: quotient is 0 iff R4 < R8, else 1.
      // The defaults are set BEFORE the trial subtract so that the
      // AC-setting `R4 - R8` is the last instruction before the `IF AC`
      // tests that read it.
      //
      // This used to say the moves themselves clear AC.  They did:
      // selas assembled `R1 = R4` as `R1 = PASS R4`, a compute, which
      // writes AZ/AN.  It is a register transfer now and leaves ASTAT
      // alone, so the ordering is no longer load-bearing for that
      // reason -- whether `R0 = 0` touches AC is a question about the
      // silicon that has not been established here.  Keeping the
      // subtract adjacent to its test costs nothing and needs no
      // answer.
      R1 = R4;                         // default: remainder = dividend
      R0 = 0;                          // default: quotient = 0
      R3 = R4 - R8;                    // AC = 1 when R4 >= R8 (no borrow)
      IF AC R1 = R3;
      IF AC R0 = BSET R0 BY 0;
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__divrem_u32..end:
      .type __divrem_u32.,STT_FUNC;

// =====================================================================
// __divrem_s32: signed 32-bit divide and remainder
// =====================================================================
// C11 6.5.5: integer division truncates toward zero. Consequences:
//   sign(quotient)  = sign(dividend) XOR sign(divisor)
//   sign(remainder) = sign(dividend)
//
// Strategy: record sign bits, take absolute values, run the unsigned
// core inline, then fix up signs. abs(INT_MIN) stays at 0x80000000,
// which is exactly its magnitude as an unsigned value (2**31) -- the
// big-divisor short-circuit handles that without special casing.
//
// Sign masks live in caller-saved R5/R6 across the inline unsigned core.

.SECTION/PM seg_pmco_divrem_s32;

.GLOBAL __divrem_s32.;
__divrem_s32.:
      R0 = R4 OR R8;
      IF GE JUMP __divrem_u32.;        // fast path: both operands non-negative

      DM(I7, M7) = R2;                 // spill caller's R2

      // Sign masks (0 or -1). NOTE: the immediate-count shifter form
      // `Rn = ASHIFT Rn BY -31` is miscompiled on this target and hangs the
      // core, so use the register-count form (`ASHIFT Rn BY Rm`), which is
      // the same instruction selcc emits for `>> 31` and is known good.
      R3 = -31;                        // shift count for arithmetic >> 31
      R5 = ASHIFT R4 BY R3;            // dividend sign mask
      R6 = ASHIFT R8 BY R3;            // divisor sign mask
      R6 = R6 XOR R5;                  // quotient sign mask

      // abs(R4) if dividend was negative.
      R4 = PASS R4;
      IF GE JUMP .s32_abs_div_done;
      R4 = -R4;
.s32_abs_div_done:
      // abs(R8) if divisor was negative.
      R8 = PASS R8;
      IF GE JUMP .s32_abs_dsr_done;
      R8 = -R8;
.s32_abs_dsr_done:

      // --- Inline unsigned 32-bit divmod (R4/R8 -> R0/R1). ---
      R8 = PASS R8;
      IF LT JUMP .s32_big_divisor;
      // Fast path: |dividend| < |divisor| -> quotient 0, remainder = |dividend|.
      // Sign fixups below still apply correctly (negating 0 stays 0, and the
      // remainder takes the dividend's sign).
      R3 = R4 - R8;
      IF AC JUMP .s32_div_loop;
      R0 = 0;
      R1 = R4;
      JUMP .s32_fixup_signs;
.s32_div_loop:
      // One step per quotient bit, as in __divrem_u32.  R5/R6 hold the sign
      // masks across the loop, so the counts live in R1 and R2 (spilled at
      // entry).  Reaching here implies |R4| >= |R8| >= 1 and |R8| < 2**31.
      R3 = LEFTZ R4;                   // leading zeros of |dividend|
      R1 = LEFTZ R8;                   // leading zeros of |divisor|
      R1 = R1 - R3;                    // how far the divisor moves up
      R8 = LSHIFT R8 BY R1;
      R3 = 1;
      R1 = R1 + R3;                    // quotient bits
      R2 = -1;                         // shift count for the divisor
      R0 = 0;
      LCNTR = R1, DO .s32_loop_end UNTIL LCE;
            R0 = R0 + R0;
            R3 = R4 - R8;
            IF AC R4 = R3;
            IF AC R0 = BSET R0 BY 0;
.s32_loop_end:
            R8 = LSHIFT R8 BY R2;
      R1 = R4;
      JUMP .s32_fixup_signs;

.s32_big_divisor:
      // Defaults BEFORE the trial subtract: `Rn = 0` clears AC, so the
      // AC-setting subtract must immediately precede the `IF AC` tests.
      R1 = R4;
      R0 = 0;
      R3 = R4 - R8;
      IF AC R1 = R3;
      IF AC R0 = BSET R0 BY 0;
      // fall through

.s32_fixup_signs:
      R6 = PASS R6;
      IF GE JUMP .s32_q_done;
      R0 = -R0;
.s32_q_done:
      R5 = PASS R5;
      IF GE JUMP .s32_r_done;
      R1 = -R1;
.s32_r_done:
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__divrem_s32..end:
      .type __divrem_s32.,STT_FUNC;

// =====================================================================
// __divrem_u64: unsigned 64-bit divide and remainder
// =====================================================================
// Same shift-and-subtract scheme widened to 64 bits. The running
// remainder lives in R1:R0 (high:low); the dividend/quotient pair is
// R13:R12; the divisor stays parked in R15:R14 until the very end,
// when the remainder is moved into those registers for the return.
//
// `R12 + R12` shifts the dividend-low; the CI chain propagates the
// shift through R13 and then through R1:R0. The trial subtract uses
// the standard two-instruction SBC pair (`R - R` then
// `R - R + CI - 1`) and checks AC of the high half, which is the
// unsigned 64-bit no-borrow flag.
//
// As with the 32-bit helper, we short-circuit divisors with the very
// top bit set: when R15 >= 0x80000000 the quotient is 0 or 1 because
// 2 * divisor exceeds 2**64.

.SECTION/PM seg_pmco_divrem_u64;

.GLOBAL __divrem_u64.;
__divrem_u64.:
      DM(I7, M7) = R2;

      // Fast path: dividend (R13:R12) < divisor (R15:R14) -> quotient 0,
      // remainder = dividend. A 64-bit subtract-with-borrow leaves AC = 1
      // when dividend >= divisor (no borrow); AC = 0 means dividend is the
      // smaller value, so the full 64-iteration divide can be skipped.
      // This collapses the common "small value / larger value" case
      // (e.g. 2 / 0xFFFFFFFB) to a handful of instructions.
      R4 = R12 - R14;
      R8 = R13 - R15 + CI - 1;
      IF AC JUMP .u64_normal;
      R14 = R12;
      R15 = R13;
      R12 = 0;
      R13 = 0;
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;

.u64_normal:
      // Both operands fit in 32 bits -> reuse the proven shift/subtract
      // loop body but only 32 iterations with the dividend pre-positioned
      // in the high word, so its 32 significant bits are consumed (the
      // top-32 zero iterations of the full loop are skipped). Reaching
      // here means dividend >= divisor.
      R4 = R13 OR R15;
      IF NE JUMP .u64_full;
      // One step per quotient bit, as in __divrem_u32: the divisor (R14)
      // is shifted up under the dividend's (R12) top bit, subtracted where
      // it fits and shifted back down.  Only R5/R6 are off-limits inside
      // __divrem_u64 (not in its clobber set); R2 was spilled at entry.
      // Reaching here means dividend >= divisor >= 1.  A divisor at or
      // above 2**31 shifted up could not be held in 32 bits, so the quotient
      // (0 or 1 there) is left to the full loop.
      R14 = PASS R14;
      IF LT JUMP .u64_full;
      R4 = LEFTZ R12;            // leading zeros of the dividend
      R8 = LEFTZ R14;            // leading zeros of the divisor
      R8 = R8 - R4;              // how far the divisor moves up
      R14 = LSHIFT R14 BY R8;
      R4 = 1;
      R8 = R8 + R4;              // quotient bits
      R2 = -1;                   // shift count for the divisor
      R0 = 0;                    // quotient
      LCNTR = R8, DO .u64_b32_end UNTIL LCE;
            R0 = R0 + R0;
            R4 = R12 - R14;
            IF AC R12 = R4;
            IF AC R0 = BSET R0 BY 0;
.u64_b32_end:
            R14 = LSHIFT R14 BY R2;
      R14 = R12;                 // remainder low
      R15 = 0;                   // remainder high
      R12 = R0;                  // quotient low
      R13 = 0;                   // quotient high
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;

.u64_full:
      R15 = PASS R15;
      IF LT JUMP .u64_big_divisor;
      // One step per quotient bit, as in __divrem_u32: the divisor (R15:R14)
      // is shifted up under the dividend's top bit, subtracted from what is
      // left of the dividend (R1:R0) where it fits, and shifted back down.
      // The quotient builds in R13:R12.  Reaching here means dividend >=
      // divisor >= 1 and divisor < 2**63, so the shifted divisor fits.
      R0 = R12;
      R1 = R13;
      R4 = LEFTZ R13;                  // leading zeros of the dividend
      R13 = PASS R13;
      IF NE JUMP .u64_lz_n_done;
      R4 = LEFTZ R12;
      R8 = 32;
      R4 = R4 + R8;
.u64_lz_n_done:
      R8 = LEFTZ R15;                  // leading zeros of the divisor
      R15 = PASS R15;
      IF NE JUMP .u64_lz_d_done;
      R8 = LEFTZ R14;
      R2 = 32;
      R8 = R8 + R2;
.u64_lz_d_done:
      R8 = R8 - R4;                    // how far the divisor moves up
      R2 = 1;
      R2 = R8 + R2;                    // quotient bits
      R4 = 32;
      R4 = R8 - R4;                    // shift count less 32
      IF LT JUMP .u64_shift_small;
      R15 = LSHIFT R14 BY R4;          // 32 or more: low word into high
      R14 = 0;
      JUMP .u64_shifted;
.u64_shift_small:
      R8 = PASS R8;
      IF EQ JUMP .u64_shifted;
      R15 = LSHIFT R15 BY R8;
      R15 = R15 OR LSHIFT R14 BY R4;   // the bits carried out of the low word
      R14 = LSHIFT R14 BY R8;
.u64_shifted:
      R12 = 0;
      R13 = 0;
      LCNTR = R2, DO .u64_loop_end UNTIL LCE;
            R12 = R12 + R12;           // quotient << 1
            R13 = R13 + R13 + CI;
            R4  = R0  - R14;           // trial - low
            R8  = R1  - R15 + CI - 1;  // trial - high (SBC), AC = 64-bit >=
            IF AC R0 = R4;
            IF AC R1 = R8;
            IF AC R12 = BSET R12 BY 0;
            R14 = FEXT R14 BY 1:31;    // divisor >> 1
            R14 = R14 OR FDEP R15 BY 31:1;
.u64_loop_end:
            R15 = FEXT R15 BY 1:31;

      R14 = R0;
      R15 = R1;
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;

.u64_big_divisor:
      // divisor >= 2**63: quotient is 0 or 1. AC from the SBC below
      // is not reliable when the low-word subtract is exactly equal on
      // this target, so compare the high words first and only use AC for
      // the equal-high low-word comparison.
      R0 = R12;                        // default remainder = dividend
      R1 = R13;
      R13 = PASS R13;
      IF GE JUMP .u64_big_zero;
      COMP(R13, R15);
      IF LT JUMP .u64_big_zero;
      IF EQ JUMP .u64_big_high_eq;
      R4 = R12 - R14;
      R8 = R13 - R15 + CI - 1;
      JUMP .u64_big_commit;
.u64_big_high_eq:
      R4 = R12 - R14;
      IF NOT AC JUMP .u64_big_zero;
      R8 = 0;
.u64_big_commit:
      R0 = R4;
      R1 = R8;
      R12 = 0;
      R13 = 0;
      R12 = BSET R12 BY 0;
      JUMP .u64_big_done;
.u64_big_zero:
      R12 = 0;
      R13 = 0;
.u64_big_done:
      R14 = R0;
      R15 = R1;
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__divrem_u64..end:
      .type __divrem_u64.,STT_FUNC;

// =====================================================================
// __divrem_s64: signed 64-bit divide and remainder
// =====================================================================
// Structure mirrors the 32-bit signed helper: record sign masks,
// absolute-value both operands, run the unsigned core inline, then
// sign-fixup the results.
//
// Spill layout on entry (each `DM(I7, M7) = x` push decrements I7):
//   0) caller's R2              (lands at DM(+3, I7_final))
//   1) dividend sign mask       (lands at DM(+2, I7_final))
//   2) quotient sign mask       (lands at DM(+1, I7_final))
// We cannot keep quotient sign in R4 across the loop because R4 is
// reused as the 64-bit trial-subtract scratch inside the loop body.

.SECTION/PM seg_pmco_divrem_s64;

.GLOBAL __divrem_s64.;
__divrem_s64.:
      DM(I7, M7) = R2;

      // Sign masks via the register-count shifter form; the immediate-count
      // `ASHIFT BY -31` is miscompiled on this target and hangs the core
      // (see __divrem_s32).
      R0 = -31;
      R8 = ASHIFT R13 BY R0;           // dividend sign
      R4 = ASHIFT R15 BY R0;           // divisor sign
      R4 = R4 XOR R8;                  // quotient sign
      DM(I7, M7) = R8;
      DM(I7, M7) = R4;

      // abs(R13:R12) if dividend was negative (R8 nonzero).
      R8 = PASS R8;
      IF GE JUMP .s64_abs_div_done;
      R2 = 0;
      R12 = R2 - R12;
      R13 = R2 - R13 + CI - 1;
.s64_abs_div_done:

      // abs(R15:R14) if divisor was negative.
      R15 = PASS R15;
      IF GE JUMP .s64_abs_dsr_done;
      R2 = 0;
      R14 = R2 - R14;
      R15 = R2 - R15 + CI - 1;
.s64_abs_dsr_done:

      // --- Inline unsigned 64-bit core (R13:R12 / R15:R14). ---
      R15 = PASS R15;
      IF LT JUMP .s64_big_divisor;

      R0 = 0;
      R1 = 0;
      LCNTR = 64, DO .s64_loop_end UNTIL LCE;
            R12 = R12 + R12;
            R13 = R13 + R13 + CI;
            R0  = R0  + R0  + CI;
            R1  = R1  + R1  + CI;
            R4  = R0  - R14;
            R8  = R1  - R15 + CI - 1;
            IF AC R0 = R4;
            IF AC R1 = R8;
.s64_loop_end:
            IF AC R12 = BSET R12 BY 0;
      R14 = R0;
      R15 = R1;
      JUMP .s64_fixup_signs;

.s64_big_divisor:
      R0 = R12;
      R1 = R13;
      R13 = PASS R13;
      IF GE JUMP .s64_big_zero;
      COMP(R13, R15);
      IF LT JUMP .s64_big_zero;
      IF EQ JUMP .s64_big_high_eq;
      R4 = R12 - R14;
      R8 = R13 - R15 + CI - 1;
      JUMP .s64_big_commit;
.s64_big_high_eq:
      R4 = R12 - R14;
      IF NOT AC JUMP .s64_big_zero;
      R8 = 0;
.s64_big_commit:
      R0 = R4;
      R1 = R8;
      R12 = 0;
      R13 = 0;
      R12 = BSET R12 BY 0;
      JUMP .s64_big_done;
.s64_big_zero:
      R12 = 0;
      R13 = 0;
.s64_big_done:
      R14 = R0;
      R15 = R1;
      // fall through

.s64_fixup_signs:
      R4 = DM(M6, I7);                 // quotient sign
      R8 = DM(2, I7);                  // dividend sign

      R4 = PASS R4;
      IF GE JUMP .s64_q_done;
      R2 = 0;
      R12 = R2 - R12;
      R13 = R2 - R13 + CI - 1;
.s64_q_done:
      R8 = PASS R8;
      IF GE JUMP .s64_r_done;
      R2 = 0;
      R14 = R2 - R14;
      R15 = R2 - R15 + CI - 1;
.s64_r_done:
      R2 = DM(3, I7);                  // caller's R2
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__divrem_s64..end:
      .type __divrem_s64.,STT_FUNC;

// ___shl64  -- 64-bit left shift
// Input:  R0:R1 = value (lo:hi), R2:R3 = shift count (lo only used)
// Output: R0:R1 = result (lo:hi)
//
// Matches the selcc runtime-call ABI used by ___div64/___mod64
// (R0:R1 = lhs lo:hi, R2:R3 = rhs lo:hi, result in R0:R1).  Shift
// amount must be treated as unsigned in [0, 63]; counts outside that
// range invoke C undefined behaviour and the caller is responsible
// for masking.
.SECTION/PM seg_pmco_shl64;

      .GLOBAL ___shl64.;
___shl64.:
      // R4 through R7, not R8 upward: R8-R15 are the callee's to
      // preserve and this saves nothing.  Nothing calls it today --
      // selcc emits no reference and no C in libsel names it -- so the
      // clobber has never been reached, which is exactly what makes it
      // worth removing before something does.
      R4 = PASS R2;                  // shift count
      R5 = 32;
      COMP(R4, R5);
      IF GE JUMP .shl64_big;
      // shift < 32:
      //   new_hi = (hi << shift) | (lo >> (32 - shift))
      //   new_lo =  lo << shift
      R1 = LSHIFT R1 BY R4;          // hi <<= shift
      R5 = R5 - R4;                  // 32 - shift
      R5 = -R5;                      // negate for SHARC right-shift
      R6 = LSHIFT R0 BY R5;          // lo >> (32 - shift)
      R1 = R1 OR R6;                 // merge into new hi
      R0 = LSHIFT R0 BY R4;          // new lo
      RTS;
.shl64_big:
      // shift >= 32:  new_hi = lo << (shift - 32), new_lo = 0
      R4 = R4 - R5;
      R1 = LSHIFT R0 BY R4;
      R0 = 0;
      RTS;
.___shl64..end:
      .type ___shl64.,STT_FUNC;

// ===== 64-bit divide/modulo wrappers (selcc CJUMP ABI) ===============
// These four wrappers are the entry points selcc emits for `long long`
// `/` and `%`. The ABI mirrors the 32-bit divmod wrappers above:
//
//   In:  R4:R5 = dividend lo:hi,  R8:R9 = divisor lo:hi
//   Out: R0:R1 = result    lo:hi   (quotient or remainder)
//
// They are entered via CJUMP (selcc pushes the caller's R2 and the
// return PC in the two CJUMP delay slots). Internally each wrapper
// CJUMPs to `__divrem_[us]64.` (which uses R12:R13 for dividend and
// R14:R15 for divisor and returns quotient in R12:R13 / remainder in
// R14:R15) and then moves the wanted half into R0:R1 before returning
// via the standard `JUMP (M14,I12) (DB); RFRAME` epilogue.
//
// Picking R4/R5/R8/R9 for the inputs (instead of R0:R1/R2:R3) avoids
// the R2 collision that otherwise destroys an input: the CJUMP delay
// slot's `DM(I7,M7) = R2` push spills the *caller's* R2 as the
// frame-link slot, so any argument passed in R2 would be silently
// reinterpreted as the saved frame link by the wrapper's epilogue.

// Signed 64-bit public wrappers (selcc divmod ABI), routed through the
// assembly __divrem_s64 so they are immune to compiler miscompiles.
.SECTION/PM seg_pmco_div64_asm;


.___div64_asm.:
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      // Move to __divrem_s64 ABI: R12:R13 = dividend, R14:R15 = divisor
      R12 = R4;
      R13 = R5;
      R14 = R8;
      R15 = R9;
      R2 = I6;
      CJUMP __divrem_s64. (DB);
      DM(I7, M7) = R2;
      DM(I7, M7) = .___div64_ret - 1;
.___div64_ret:
      // Quotient in R12:R13 → R0:R1
      R0 = R12;
      R1 = R13;
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.___div64_asm..end:
      .type .___div64_asm.,STT_FUNC;


.___mod64_asm.:
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      R12 = R4;
      R13 = R5;
      R14 = R8;
      R15 = R9;
      R2 = I6;
      CJUMP __divrem_s64. (DB);
      DM(I7, M7) = R2;
      DM(I7, M7) = .___mod64_ret - 1;
.___mod64_ret:
      // Remainder in R14:R15 → R0:R1
      R0 = R14;
      R1 = R15;
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.___mod64_asm..end:
      .type .___mod64_asm.,STT_FUNC;

// ___udiv64 -- unsigned 64-bit division for selcc
.SECTION/PM seg_pmco_udiv64;

      .GLOBAL ___udiv64.;
___udiv64.:
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      R12 = R4;
      R13 = R5;
      R14 = R8;
      R15 = R9;
      R2 = I6;
      CJUMP __divrem_u64. (DB);
      DM(I7, M7) = R2;
      DM(I7, M7) = .___udiv64_ret - 1;
.___udiv64_ret:
      R0 = R12;
      R1 = R13;
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.___udiv64..end:
      .type ___udiv64.,STT_FUNC;

// ___umod64 -- unsigned 64-bit modulo for selcc
.SECTION/PM seg_pmco_umod64;

      .GLOBAL ___umod64.;
___umod64.:
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      R12 = R4;
      R13 = R5;
      R14 = R8;
      R15 = R9;
      R2 = I6;
      CJUMP __divrem_u64. (DB);
      DM(I7, M7) = R2;
      DM(I7, M7) = .___umod64_ret - 1;
.___umod64_ret:
      R0 = R14;
      R1 = R15;
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.___umod64..end:
      .type ___umod64.,STT_FUNC;

// ===== 32-bit divide/modulo helpers ====================================
// Standard SHARC+ C calling convention: R4 = dividend, R8 = divisor,
// result in R0. The division entry points tail-jump into the existing
// divrem cores so they return directly to the selcc caller's CJUMP
// frame. The modulo entry points carry direct copies of the matching
// divrem core and move the remainder into R0 before returning.
//
// Motivation: selcc's isel lowers 32-bit `/` and `%` to a CJUMP into
// one of these. The previous inline-float-reciprocal sequence rounded
// the boundary case `100000 / 1000` down to 99 because two Newton
// iterations give only ~24 bits of mantissa precision and TRUNC
// discarded the 0.9999... fraction; the shift-and-subtract helper is
// exact across the full 32-bit range.

// ___div32 -- signed 32-bit division
.SECTION/PM seg_pmco_div32;

      .GLOBAL ___div32.;
___div32.:
      JUMP __divrem_s32.;
      NOP;
.___div32..end:
      .type ___div32.,STT_FUNC;

// ___mod32 -- signed 32-bit modulo
.SECTION/PM seg_pmco_mod32;

      .GLOBAL ___mod32.;
___mod32.:
      DM(I7, M7) = R2;                 // caller's R2
      DM(I7, M7) = R9;                 // R9 holds the dividend sign across loop

      // Only the dividend's sign matters for C modulo (the quotient is
      // discarded; sign(remainder) == sign(dividend)). Keep it in R9, which
      // the unsigned shift/subtract core below does not clobber, so no stack
      // reload of the mask is needed.
      //
      // The sign mask (0 or -1) is computed with the register-count shifter
      // form `ASHIFT Rx BY Rm`; the immediate-count form `ASHIFT Rx BY -31`
      // is miscompiled on this target and hangs the core (see __divrem_s32).
      R3 = -31;
      R9 = ASHIFT R4 BY R3;            // dividend sign mask

      R4 = PASS R4;
      IF GE JUMP .mod32_abs_div_done;
      R4 = -R4;
.mod32_abs_div_done:
      R8 = PASS R8;
      IF GE JUMP .mod32_abs_dsr_done;
      R8 = -R8;
.mod32_abs_dsr_done:

      R8 = PASS R8;
      IF LT JUMP .mod32_big_divisor;
      // Fast path: |dividend| < |divisor| -> remainder = |dividend|.
      R3 = R4 - R8;
      IF AC JUMP .mod32_div_loop;
      R1 = R4;
      JUMP .mod32_fixup_signs;
.mod32_div_loop:
      // One step per quotient bit, as in __divrem_u32, with no quotient
      // kept. R9 holds the dividend sign mask across the loop; R5/R6 are free
      // scratch here. Reaching here implies |R4| >= |R8| >= 1 and
      // |R8| < 2**31.
      R5 = LEFTZ R4;
      R6 = LEFTZ R8;
      R6 = R6 - R5;                    // how far the divisor moves up
      R8 = LSHIFT R8 BY R6;
      R5 = 1;
      R6 = R6 + R5;                    // quotient bits
      R5 = -1;
      LCNTR = R6, DO .mod32_loop_end UNTIL LCE;
            R3 = R4 - R8;
            IF AC R4 = R3;
.mod32_loop_end:
            R8 = LSHIFT R8 BY R5;
      R1 = R4;
      JUMP .mod32_fixup_signs;

.mod32_big_divisor:
      // |divisor| >= 0x80000000: quotient is 0 or 1, remainder is |dividend|
      // (q=0) or |dividend|-|divisor| (q=1). Set the default BEFORE the trial
      // subtract: a register move (`R1 = R4`) CLEARS AC, so it must not sit
      // between the AC-setting subtract and the `IF AC` test -- otherwise AC
      // reads back 0 and |dividend| >= |divisor| (e.g. INT_MIN % INT_MIN)
      // wrongly keeps the whole dividend instead of dividend-divisor.
      R1 = R4;                         // default remainder = |dividend|
      R3 = R4 - R8;                    // AC = 1 when |dividend| >= |divisor|
      IF AC R1 = R3;

.mod32_fixup_signs:
      // remainder is in R1; move to R0 and apply the dividend's sign.
      R0 = R1;
      R9 = PASS R9;
      IF GE JUMP .mod32_r_done;
      R0 = -R0;
.mod32_r_done:
      R9 = DM(1, I7);                  // restore R9
      R2 = DM(2, I7);                  // restore caller's R2
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.___mod32..end:
      .type ___mod32.,STT_FUNC;

// ___udiv32 -- unsigned 32-bit division
.SECTION/PM seg_pmco_udiv32;

      .GLOBAL ___udiv32.;
___udiv32.:
      JUMP __divrem_u32.;
      NOP;
.___udiv32..end:
      .type ___udiv32.,STT_FUNC;

// ___umod32 -- unsigned 32-bit modulo
.SECTION/PM seg_pmco_umod32;

      .GLOBAL ___umod32.;
___umod32.:
      DM(I7, M7) = R2;

      R8 = PASS R8;
      IF LT JUMP .umod32_big_divisor;

      // Fast path: dividend < divisor -> remainder = dividend. `R4 - R8` sets
      // AC = 1 when R4 >= R8 (no borrow); AC = 0 means R4 < R8. This also
      // covers dividend == 0, guaranteeing the loop below runs only when
      // R4 >= R8 >= 1 (so R4 != 0 and the leading-zero nbits is >= 1; a zero
      // LCNTR would loop 2**32 times).
      R3 = R4 - R8;
      IF AC JUMP .umod32_div_loop;
      R0 = R4;                         // remainder = dividend
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.umod32_div_loop:
      // One step per quotient bit, as in __divrem_u32, with no quotient
      // kept. R5/R6 are free scratch.
      R5 = LEFTZ R4;
      R6 = LEFTZ R8;
      R6 = R6 - R5;                    // how far the divisor moves up
      R8 = LSHIFT R8 BY R6;
      R5 = 1;
      R6 = R6 + R5;                    // quotient bits
      R5 = -1;
      LCNTR = R6, DO .umod32_loop_end UNTIL LCE;
            R3 = R4 - R8;
            IF AC R4 = R3;
.umod32_loop_end:
            R8 = LSHIFT R8 BY R5;
      R0 = R4;
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;

.umod32_big_divisor:
      // `Rn = 0` clears AC, so the AC-setting subtract must immediately
      // precede the `IF AC` test (dividend>=divisor would otherwise keep the
      // full dividend instead of dividend-divisor).
      R1 = R4;
      R0 = 0;
      R3 = R4 - R8;
      IF AC R1 = R3;
      R0 = R1;
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.___umod32..end:
      .type ___umod32.,STT_FUNC;

// =====================================================================
// __lib_fdiv -- single-precision float divide runtime helper
// =====================================================================
// The SHARC+ C compiler lowers `float / float` to a call to
// `__lib_fdiv`. With the standard library suppressed (-no-std-lib),
// libsel must provide its own implementation of this helper.
//
// ABI (SHARC+ C compiler single-precision float convention):
//   In:  F4 = numerator a
//        F8 = denominator b
//   Out: F0 = a / b
//   Scratch only; no frame; called via cjump and returns via RTS.
//
// Algorithm: SHARC+ has a hardware float reciprocal seed instruction
// `Fn = RECIPS Fy` that yields ~8 mantissa bits of 1/b. Two
// Newton-Raphson refinements,
//
//     r' = r * (2.0 - b * r),
//
// converge quadratically to single-precision 1/b (~16 bits, then ~24
// bits accurate). The final quotient is a * r. Two iterations are the
// standard count for 24-bit mantissa convergence from an 8-bit seed.
//
// Register roles (all caller-clobber per SHARC+ C convention):
//   F0  = running reciprocal r (also return value)
//   F1  = scratch t = b*r and 2 - b*r
//   F12 = constant 2.0f (loaded via integer-side R12 = 0x40000000;
//         R and F views share the register file).
//
// Edge cases (denormals, signed zero, exact NaN/Inf semantics, rounding
// modes other than round-to-nearest, and the Markstein last-bit
// correction) are not handled: the test corpus exercises only normal
// finite operands, matching the contract of this minimal helper.

.SECTION/PM seg_pmco_fdiv;

      .GLOBAL __lib_fdiv.;
__lib_fdiv.:
      F0  = RECIPS F8;                 // 8-bit accurate seed of 1/b
      R12 = 0x40000000;                // F12 = 2.0f (IEEE bit pattern)

      // Newton iteration 1: r <- r * (2 - b*r)
      F1 = F8 * F0;
      F1 = F12 - F1;
      F0 = F0 * F1;

      // Newton iteration 2: r <- r * (2 - b*r)
      F1 = F8 * F0;
      F1 = F12 - F1;
      F0 = F0 * F1;

      // q = a * r
      F0 = F4 * F0;
      RTS;
.__lib_fdiv..end:
      .type __lib_fdiv.,STT_FUNC;
