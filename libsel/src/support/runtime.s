// SPDX-License-Identifier: MIT
// runtime.s --- Compiler runtime intrinsics for the SHARC+
// Copyright (c) 2026 Jakob Kastelic

// Integer divide and remainder helpers for the SHARC+. The SHARC+ has
// no hardware divider for wide integers, so the standard C operators
// `/` and `%` lower (via isel) to calls into the small set of helpers
// below:
//
//    __sel_divrem_u32 -- unsigned 32-bit divmod
//    __sel_divrem_s32 -- signed 32-bit divmod
//    ___udiv64, ___umod64, ___div64, ___mod64 -- 64-bit, below
//
// Register conventions match the SHARC+ C calling convention
// (per the SHARC+ Core Programming Reference, chapter 6), so
// selcc can issue `cjump __sel_divrem_X.` with no
// pre-call shuffling:
//
//   __sel_divrem_u32. / __sel_divrem_s32.
//     In:  R4 = dividend,  R8 = divisor
//     Out: R0 = quotient,  R1 = remainder
//     Clobbers: R0, R1, R3, R4, R5, R6, R8
//               (+ BTF, M7, M14, I12, LCNTR, ASTAT).
//     These are not C functions: only selcc's code calls them, and it
//     takes R3 and R5-R7 as lost across the call besides the registers
//     a C call destroys (target::call_clobbers); R9-R11 and R13-R15
//     survive it.  The selcc isel lowers `/` and `%` straight to these
//     helpers.
//
// IMPORTANT: R2 is NOT in the C ABI's clobber list -- it is callee-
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
// __sel_divrem_u32: unsigned 32-bit divide and remainder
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

.GLOBAL __sel_divrem_u32.;
__sel_divrem_u32.:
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
.__sel_divrem_u32..end:
      .type __sel_divrem_u32.,STT_FUNC;

// =====================================================================
// __sel_divrem_s32: signed 32-bit divide and remainder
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

.GLOBAL __sel_divrem_s32.;
__sel_divrem_s32.:
      R0 = R4 OR R8;
      IF GE JUMP __sel_divrem_u32.;        // fast path: both operands non-negative

      DM(I7, M7) = R2;                 // spill caller's R2

      // Sign masks (0 or -1). NOTE: the immediate-count shifter form
      // `Rn = ASHIFT Rn BY -31` is miscompiled on this target and hangs the
      // core, so use the register-count form (`ASHIFT Rn BY Rm`), which is
      // the same instruction selcc emits for `>> 31` and is known good.
      R3 = -31;                        // shift count for arithmetic >> 31
      R5 = ASHIFT R4 BY R3;            // dividend sign mask
      R6 = ASHIFT R8 BY R3;            // divisor sign mask
      R6 = R6 XOR R5;                  // quotient sign mask

      // Absolute values by conditional computes: a jump around each
      // negate cost more than the negate.
      R4 = PASS R4;
      IF LT R4 = -R4;
      R8 = PASS R8;
      IF LT R8 = -R8;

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
      // One step per quotient bit, as in __sel_divrem_u32.  R5/R6 hold the sign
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
      IF LT R0 = -R0;
      R5 = PASS R5;
      IF LT R1 = -R1;
      R2 = DM(M6, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_divrem_s32..end:
      .type __sel_divrem_s32.,STT_FUNC;

// =====================================================================
// ___udiv64, ___umod64, ___div64, ___mod64: 64-bit divide and remainder
// =====================================================================
// selcc's 64-bit `/` and `%`:
//
//   In:  R5:R4 = dividend hi:lo,  R9:R8 = divisor hi:lo
//   Out: R1:R0 = quotient or remainder
//   Clobbers R0, R1, R3-R7 (+ ASTAT, LCNTR, I12), which selcc takes as
//   lost across these calls; R2 is spilled at entry and R8-R15 are left
//   as they are.
//
// A signed entry takes the operands' magnitudes and notes whether the
// result is negated: a quotient where the signs differ, a remainder
// where the dividend is negative (C99 6.5.5: division truncates toward
// zero).  The unsigned core then divides R5:R4 by R7:R6 into a quotient
// R1:R0 and a remainder R5:R4, by the narrowest case that holds:
//
//   * a dividend below the divisor: quotient 0;
//   * both operands fit a word: the word division, one step a quotient
//     bit;
//   * the divisor fits a word below 2^31: the high word divided by it,
//     then the 32 bits of the low word brought down under the remainder,
//     which stays below 2^32 because the divisor is below 2^31;
//   * a divisor of 2^63 or more: quotient 1 (the dividend reaches it);
//   * otherwise one step a quotient bit, the divisor moved up under the
//     dividend's top bit.
//
// The mode word, pushed below the caller's R2, has bit 0 set for a
// remainder and bit 1 for a negated result.  Division by zero is
// undefined (C99 6.5.5p5); each case ends for any operands.

.SECTION/PM seg_pmco_divrem64;

.GLOBAL ___udiv64.;
___udiv64.:
      DM(I7, M7) = R2;
      R2 = 0;
      JUMP .d64_core (DB);
      R6 = R8;
      R7 = R9;
.___udiv64..end:
      .type ___udiv64.,STT_FUNC;

.GLOBAL ___umod64.;
___umod64.:
      DM(I7, M7) = R2;
      R2 = 1;
      JUMP .d64_core (DB);
      R6 = R8;
      R7 = R9;
.___umod64..end:
      .type ___umod64.,STT_FUNC;

.GLOBAL ___mod64.;
___mod64.:
      DM(I7, M7) = R2;
      JUMP .d64_signed (DB);
      R2 = 1;
      NOP;
.___mod64..end:
      .type ___mod64.,STT_FUNC;

.GLOBAL ___div64.;
___div64.:
      DM(I7, M7) = R2;
      R2 = 0;
.d64_signed:
      R6 = R8;
      R7 = R9;
      R5 = PASS R5;
      IF GE JUMP .d64_dividend_done;
      R3 = 0;
      R4 = R3 - R4;
      R5 = R3 - R5 + CI - 1;
      R3 = 2;
      R2 = R2 XOR R3;                  // both results negated
.d64_dividend_done:
      R7 = PASS R7;
      IF GE JUMP .d64_core;
      R3 = 0;
      R6 = R3 - R6;
      R7 = R3 - R7 + CI - 1;
      R1 = 1;
      R3 = R2 AND R1;
      R3 = R3 XOR R1;                  // 1 for a quotient, 0 for a remainder
      R3 = R3 + R3;
      R2 = R2 XOR R3;                  // a quotient negated
.d64_core:
      R3 = R4 - R6;
      R3 = R5 - R7 + CI - 1;           // AC: dividend at least the divisor
      DM(I7, M7) = R2;                 // the mode word
      R0 = 0;
      R1 = 0;
      IF NOT AC JUMP .d64_done;        // quotient 0, remainder the dividend
      R3 = R5 OR R7;
      IF NE JUMP .d64_wide;

      // Both words: R4 / R6.
      R6 = PASS R6;
      IF LT JUMP .d64_word_big;
      R3 = LEFTZ R4;
      R1 = LEFTZ R6;
      R1 = R1 - R3;                    // how far the divisor moves up
      R6 = LSHIFT R6 BY R1;
      R3 = 1;
      R1 = R1 + R3;                    // quotient bits
      R5 = -1;
      LCNTR = R1, DO .d64_word_end UNTIL LCE;
            R0 = R0 + R0;
            R3 = R4 - R6;              // AC: no borrow
            IF AC R4 = R3;
            IF AC R0 = BSET R0 BY 0;
.d64_word_end:
            R6 = LSHIFT R6 BY R5;
      R1 = 0;
      R5 = 0;
      JUMP .d64_done;
.d64_word_big:
      // A divisor of 2^31 or more: quotient 1.
      R4 = R4 - R6;
      R0 = 1;
      JUMP .d64_done;

.d64_wide:
      R7 = PASS R7;
      IF NE JUMP .d64_full;
      R6 = PASS R6;
      IF LT JUMP .d64_full;
      // The divisor fits a word below 2^31, the dividend does not: the
      // high word divided first, into R1, its remainder left in R5.
      R3 = R5 - R6;
      IF NOT AC JUMP .d64_low;
      R3 = LEFTZ R5;
      R0 = LEFTZ R6;
      R0 = R0 - R3;
      R2 = LSHIFT R6 BY R0;
      R3 = 1;
      R0 = R0 + R3;
      R7 = -1;
      LCNTR = R0, DO .d64_high_end UNTIL LCE;
            R1 = R1 + R1;
            R3 = R5 - R2;
            IF AC R5 = R3;
            IF AC R1 = BSET R1 BY 0;
.d64_high_end:
            R2 = LSHIFT R2 BY R7;
.d64_low:
      // The low word's bits under the remainder, one a step; its quotient
      // bits take their place in R4.
      LCNTR = 32, DO .d64_low_end UNTIL LCE;
            R4 = R4 + R4;
            R5 = R5 + R5 + CI;
            R3 = R5 - R6;
            IF AC R5 = R3;
.d64_low_end:
            IF AC R4 = BSET R4 BY 0;
      R0 = R4;
      R4 = R5;
      R5 = 0;
      JUMP .d64_done;

.d64_full:
      R7 = PASS R7;
      IF GE JUMP .d64_steps;
      R3 = R4 - R6;
      R2 = R5 - R7 + CI - 1;
      // A divisor of 2^63 or more: quotient 1, remainder the difference.
      R4 = R3;
      R5 = R2;
      R0 = 1;
      JUMP .d64_done;
.d64_steps:
      // One step a quotient bit, the divisor moved up under the
      // dividend's top bit; the dividend is at least the divisor, which
      // is below 2^63, so the moved divisor fits.
      R1 = 32;
      R3 = LEFTZ R4;
      R3 = R3 + R1;
      R2 = LEFTZ R5;
      R5 = PASS R5;
      IF NE R3 = PASS R2;              // the dividend's leading zeros
      R2 = LEFTZ R6;
      R2 = R2 + R1;
      R0 = LEFTZ R7;
      R7 = PASS R7;
      IF NE R2 = PASS R0;              // the divisor's
      R0 = 0;
      R3 = R2 - R3;                    // how far the divisor moves up
      R2 = 32;
      R2 = R3 - R2;
      IF LT JUMP .d64_shift_small;
      R7 = LSHIFT R6 BY R2;            // 32 or more: low word into high
      R6 = 0;
      JUMP .d64_shifted;
.d64_shift_small:
      R3 = PASS R3;
      IF EQ JUMP .d64_shifted;
      R7 = LSHIFT R7 BY R3;
      R7 = R7 OR LSHIFT R6 BY R2;      // the bits carried out of the low word
      R6 = LSHIFT R6 BY R3;
.d64_shifted:
      R2 = 1;
      R2 = R3 + R2;                    // quotient bits
      R1 = 0;
      LCNTR = R2, DO .d64_steps_end UNTIL LCE;
            R0 = R0 + R0;
            R1 = R1 + R1 + CI;
            R3 = R4 - R6;
            R2 = R5 - R7 + CI - 1;     // AC: 64-bit no borrow
            IF AC R4 = R3;
            IF AC R5 = R2;
            IF AC R0 = BSET R0 BY 0;
            R6 = FEXT R6 BY 1:31;      // divisor >> 1
            R6 = R6 OR FDEP R7 BY 31:1;
.d64_steps_end:
            R7 = FEXT R7 BY 1:31;

.d64_done:
      // The mode word's bits tested into SZ, which the computes under
      // them leave as it is.
      R2 = DM(1, I7);
      BTST R2 BY 0;
      IF NOT SZ R0 = PASS R4;
      IF NOT SZ R1 = PASS R5;
      BTST R2 BY 1;
      R3 = 0;
      IF NOT SZ R0 = R3 - R0;
      IF NOT SZ R1 = R3 - R1 + CI - 1;
      R2 = DM(2, I7);                  // caller's R2
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.___div64..end:
      .type ___div64.,STT_FUNC;

// ===== 32-bit divide/modulo helpers ====================================
// SHARC+ C calling convention: R4 = dividend, R8 = divisor,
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
      JUMP __sel_divrem_s32.;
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
      // is miscompiled on this target and hangs the core (see __sel_divrem_s32).
      R3 = -31;
      R9 = ASHIFT R4 BY R3;            // dividend sign mask

      R4 = PASS R4;
      IF LT R4 = -R4;
      R8 = PASS R8;
      IF LT R8 = -R8;

      R8 = PASS R8;
      IF LT JUMP .mod32_big_divisor;
      // Fast path: |dividend| < |divisor| -> remainder = |dividend|.
      R3 = R4 - R8;
      IF AC JUMP .mod32_div_loop;
      R1 = R4;
      JUMP .mod32_fixup_signs;
.mod32_div_loop:
      // One step per quotient bit, as in __sel_divrem_u32, with no quotient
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
      IF LT R0 = -R0;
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
      JUMP __sel_divrem_u32.;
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
      // One step per quotient bit, as in __sel_divrem_u32, with no quotient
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
