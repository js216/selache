/* SPDX-License-Identifier: MIT */
/* dif.s --- The FFT's radix-2 stages, SIMD, scheduled by hand */
/* Copyright (c) 2026 Jakob Kastelic */

// The transform is in place and planar: the real parts in one array, the
// imaginary parts in another, best in another L1 block, each instruction
// reading or writing one of each.  A stage's butterflies go two at a time
// in SIMD, butterfly j on PEx and j + 1 on PEy, which a SIMD access of
// word j hands its two words.  Every stage but the last two has its own
// table of twiddles, w^(j 2^s) for butterfly j of stage s, so the two
// butterflies' twiddles are side by side too.  The pointers are byte
// addresses, so the DAGs scale modifies by the four-byte access: every
// count is in words.  The registers a function preserves (setjmp.s) are
// pushed and popped; the S registers are scratch.
//
// A butterfly: a + b into a, (a - b) w into b.  Per processing element,
// a into F8 (real) and F9 (imaginary), b into F12 and F13, the twiddle
// into F4 and F5; a + b to F8 and F6, a - b to F0 and F1; the products to
// F10, F11, F14 and F15, b's result to F2 and F3.  A multifunction
// instruction takes its product's operands from F0-F3 and F4-F7 and its
// sum's from F8-F11 and F12-F15.  Nothing is used the instruction after
// a sum or a product makes it.  The loops are modulo scheduled, three
// pairs of butterflies in flight.

.SECTION/SW seg_auto_swco.__sel_fft_dif_j.;

// void __sel_fft_dif_j(const struct __sel_fft_stage *d)   (fft_internal.h)
//   R4 = d: re, im, tw_re, tw_im, h, groups, pairs
// One stage, its groups one after another, each group's pairs of
// butterflies j, j + 1 in turn, the twiddles stepped with them: for the
// first stages, of few groups of many butterflies.  pairs >= 2, h / 2
// for whole groups, fewer for part of one.
.GLOBAL __sel_fft_dif_j.;
__sel_fft_dif_j.:
      R0 = I0;  DM(I7, M7) = R0;
      R0 = I1;  DM(I7, M7) = R0;
      R0 = I2;  DM(I7, M7) = R0;
      R0 = I3;  DM(I7, M7) = R0;
      R0 = I4;  DM(I7, M7) = R0;
      R0 = I5;  DM(I7, M7) = R0;
      R0 = I8;  DM(I7, M7) = R0;
      R0 = I9;  DM(I7, M7) = R0;
      R0 = I10;  DM(I7, M7) = R0;
      R0 = I11;  DM(I7, M7) = R0;
      R0 = I12;  DM(I7, M7) = R0;
      R0 = I13;  DM(I7, M7) = R0;
      R0 = I14;  DM(I7, M7) = R0;
      R0 = M0;  DM(I7, M7) = R0;
      R0 = M1;  DM(I7, M7) = R0;
      R0 = M8;  DM(I7, M7) = R0;
      R0 = M11;  DM(I7, M7) = R0;
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      I5 = R4;
      I12 = DM(0x0, I5);
      I14 = DM(0x1, I5);
      M0 = 2;
      M8 = 2;
      R0 = DM(0x5, I5);
      LCNTR = R0, DO .__sel_fft_dif_j_groups UNTIL LCE;
            R1 = DM(0x4, I5);
            R1 = LSHIFT R1 BY 2;
            R0 = I12;
            I0 = R0;
            I3 = R0;
            R2 = R0 + R1;
            I1 = R2;
            I4 = R2;
            R2 = R2 + R1;
            I12 = R2;
            R0 = I14;
            I8 = R0;
            I13 = R0;
            R2 = R0 + R1;
            I9 = R2;
            I11 = R2;
            R2 = R2 + R1;
            I14 = R2;
            R0 = DM(0x2, I5);
            I2 = R0;
            R0 = DM(0x3, I5);
            I10 = R0;
            R7 = DM(0x6, I5);
            R7 = R7 - 1;
            R7 = R7 - 1;
            BIT SET MODE1 0x200000;
            NOP;
            F8 = DM(I0, M0), F9 = PM(I8, M8);
            F12 = DM(I1, M0), F13 = PM(I9, M8);
            F8 = F8 + F12, F0 = F8 - F12, F4 = DM(I2, M0), F5 = PM(I10, M8);
            F6 = F9 + F13, F1 = F9 - F13, DM(I3, M0) = F8;
            F10 = F0 * F4, PM(I13, M8) = F6;
            F11 = F0 * F5, F8 = DM(I0, M0), F9 = PM(I8, M8);
            F14 = F1 * F5, F12 = DM(I1, M0), F13 = PM(I9, M8);
            F15 = F1 * F4, F8 = F8 + F12, F0 = F8 - F12, F4 = DM(I2, M0), F5 = PM(I10, M8);
            F6 = F9 + F13, F1 = F9 - F13, DM(I3, M0) = F8;
            F10 = F0 * F4, F2 = F10 - F14, PM(I13, M8) = F6;
            BIT CLR MODE1 0x200000;
            NOP;
            R7 = PASS R7;
            IF EQ JUMP .__sel_fft_dif_j_drain_simd;
            BIT SET MODE1 0x200000;
            NOP;
            LCNTR = R7, DO .__sel_fft_dif_j_end UNTIL LCE;
                  F11 = F0 * F5, F3 = F11 + F15, F8 = DM(I0, M0), F9 = PM(I8, M8);
                  F14 = F1 * F5, F12 = DM(I1, M0), F13 = PM(I9, M8);
                  F15 = F1 * F4, F8 = F8 + F12, F0 = F8 - F12, F4 = DM(I2, M0), F5 = PM(I10, M8);
                  F6 = F9 + F13, F1 = F9 - F13, DM(I3, M0) = F8, PM(I11, M8) = F3;
.__sel_fft_dif_j_end:
                  F10 = F0 * F4, F2 = F10 - F14, DM(I4, M0) = F2, PM(I13, M8) = F6;
            JUMP .__sel_fft_dif_j_drain;
.__sel_fft_dif_j_drain_simd:
            BIT SET MODE1 0x200000;
            NOP;
.__sel_fft_dif_j_drain:
            F11 = F0 * F5, F3 = F11 + F15;
            F14 = F1 * F5;
            F15 = F1 * F4;
            PM(I11, M8) = F3;
            F2 = F10 - F14, DM(I4, M0) = F2;
            F3 = F11 + F15;
            NOP;
            NOP;
            PM(I11, M8) = F3;
            DM(I4, M0) = F2;
            BIT CLR MODE1 0x200000;
            NOP;
.__sel_fft_dif_j_groups:
            NOP;
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      R0 = DM(9, I7);  M11 = R0;
      R0 = DM(10, I7);  M8 = R0;
      R0 = DM(11, I7);  M1 = R0;
      R0 = DM(12, I7);  M0 = R0;
      R0 = DM(13, I7);  I14 = R0;
      R0 = DM(14, I7);  I13 = R0;
      R0 = DM(15, I7);  I12 = R0;
      R0 = DM(16, I7);  I11 = R0;
      R0 = DM(17, I7);  I10 = R0;
      R0 = DM(18, I7);  I9 = R0;
      R0 = DM(19, I7);  I8 = R0;
      R0 = DM(20, I7);  I5 = R0;
      R0 = DM(21, I7);  I4 = R0;
      R0 = DM(22, I7);  I3 = R0;
      R0 = DM(23, I7);  I2 = R0;
      R0 = DM(24, I7);  I1 = R0;
      R0 = DM(25, I7);  I0 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_dif_j..end:
      .type __sel_fft_dif_j.,STT_FUNC;

.SECTION/SW seg_auto_swco.__sel_fft_dif_g.;

// void __sel_fft_dif_g(const struct __sel_fft_stage *d)   (fft_internal.h)
//   R4 = d: re, im, tw_re, tw_im, h, groups, pairs
// One stage, its pairs of butterflies j, j + 1 in turn, each through every
// group 2h words apart with its twiddles held: for the later stages, of
// many groups of few butterflies.  groups >= 2.
.GLOBAL __sel_fft_dif_g.;
__sel_fft_dif_g.:
      R0 = I0;  DM(I7, M7) = R0;
      R0 = I1;  DM(I7, M7) = R0;
      R0 = I2;  DM(I7, M7) = R0;
      R0 = I3;  DM(I7, M7) = R0;
      R0 = I4;  DM(I7, M7) = R0;
      R0 = I5;  DM(I7, M7) = R0;
      R0 = I8;  DM(I7, M7) = R0;
      R0 = I9;  DM(I7, M7) = R0;
      R0 = I10;  DM(I7, M7) = R0;
      R0 = I11;  DM(I7, M7) = R0;
      R0 = I12;  DM(I7, M7) = R0;
      R0 = I13;  DM(I7, M7) = R0;
      R0 = I14;  DM(I7, M7) = R0;
      R0 = M0;  DM(I7, M7) = R0;
      R0 = M1;  DM(I7, M7) = R0;
      R0 = M8;  DM(I7, M7) = R0;
      R0 = M11;  DM(I7, M7) = R0;
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      I5 = R4;
      I12 = DM(0x0, I5);
      I14 = DM(0x1, I5);
      R1 = DM(0x4, I5);
      R1 = R1 + R1;
      M0 = R1;
      M8 = R1;
      M1 = 2;
      M11 = 2;
      R0 = DM(0x2, I5);
      I2 = R0;
      R0 = DM(0x3, I5);
      I10 = R0;
      R0 = DM(0x6, I5);
      LCNTR = R0, DO .__sel_fft_dif_g_groups UNTIL LCE;
            R1 = DM(0x4, I5);
            R1 = LSHIFT R1 BY 2;
            R3 = 8;
            R0 = I12;
            I0 = R0;
            I3 = R0;
            R2 = R0 + R1;
            I1 = R2;
            I4 = R2;
            R0 = R0 + R3;
            I12 = R0;
            R0 = I14;
            I8 = R0;
            I13 = R0;
            R2 = R0 + R1;
            I9 = R2;
            I11 = R2;
            R0 = R0 + R3;
            I14 = R0;
            R7 = DM(0x5, I5);
            R7 = R7 - 1;
            R7 = R7 - 1;
            BIT SET MODE1 0x200000;
            NOP;
            F4 = DM(I2, M1), F5 = PM(I10, M11);
            F8 = DM(I0, M0), F9 = PM(I8, M8);
            F12 = DM(I1, M0), F13 = PM(I9, M8);
            F8 = F8 + F12, F0 = F8 - F12;
            F6 = F9 + F13, F1 = F9 - F13, DM(I3, M0) = F8;
            F10 = F0 * F4, F8 = DM(I0, M0), F9 = PM(I8, M8);
            F11 = F0 * F5, F12 = DM(I1, M0), F13 = PM(I9, M8);
            F14 = F1 * F5, F8 = F8 + F12, F0 = F8 - F12;
            F15 = F1 * F4, F6 = F9 + F13, F1 = F9 - F13, DM(I3, M0) = F8, PM(I13, M8) = F6;
            BIT CLR MODE1 0x200000;
            NOP;
            R7 = PASS R7;
            IF EQ JUMP .__sel_fft_dif_g_drain_simd;
            BIT SET MODE1 0x200000;
            NOP;
            LCNTR = R7, DO .__sel_fft_dif_g_end UNTIL LCE;
                  F10 = F0 * F4, F2 = F10 - F14, F8 = DM(I0, M0), F9 = PM(I8, M8);
                  F11 = F0 * F5, F3 = F11 + F15, F12 = DM(I1, M0), F13 = PM(I9, M8);
                  F14 = F1 * F5, F8 = F8 + F12, F0 = F8 - F12, DM(I4, M0) = F2, PM(I11, M8) = F3;
.__sel_fft_dif_g_end:
                  F15 = F1 * F4, F6 = F9 + F13, F1 = F9 - F13, DM(I3, M0) = F8, PM(I13, M8) = F6;
            JUMP .__sel_fft_dif_g_drain;
.__sel_fft_dif_g_drain_simd:
            BIT SET MODE1 0x200000;
            NOP;
.__sel_fft_dif_g_drain:
            F10 = F0 * F4, F2 = F10 - F14;
            F11 = F0 * F5, F3 = F11 + F15;
            F14 = F1 * F5, DM(I4, M0) = F2, PM(I11, M8) = F3;
            F15 = F1 * F4, PM(I13, M8) = F6;
            F2 = F10 - F14;
            F3 = F11 + F15;
            DM(I4, M0) = F2, PM(I11, M8) = F3;
            NOP;
            BIT CLR MODE1 0x200000;
            NOP;
.__sel_fft_dif_g_groups:
            NOP;
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      R0 = DM(9, I7);  M11 = R0;
      R0 = DM(10, I7);  M8 = R0;
      R0 = DM(11, I7);  M1 = R0;
      R0 = DM(12, I7);  M0 = R0;
      R0 = DM(13, I7);  I14 = R0;
      R0 = DM(14, I7);  I13 = R0;
      R0 = DM(15, I7);  I12 = R0;
      R0 = DM(16, I7);  I11 = R0;
      R0 = DM(17, I7);  I10 = R0;
      R0 = DM(18, I7);  I9 = R0;
      R0 = DM(19, I7);  I8 = R0;
      R0 = DM(20, I7);  I5 = R0;
      R0 = DM(21, I7);  I4 = R0;
      R0 = DM(22, I7);  I3 = R0;
      R0 = DM(23, I7);  I2 = R0;
      R0 = DM(24, I7);  I1 = R0;
      R0 = DM(25, I7);  I0 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_dif_g..end:
      .type __sel_fft_dif_g.,STT_FUNC;

.SECTION/SW seg_auto_swco.__sel_fft_dif_last2.;

// void __sel_fft_dif_last2(const struct __sel_fft_last *d)   (fft_internal.h)
//   R4 = d: re, im, quads
// The last two stages, at once, on each run of four points e0..e3: w = 1
// and -i in the last but one, 1 in the last.  Not in SIMD: the points of a
// run are next to each other.  Eight instructions a run, two runs in
// flight.
.GLOBAL __sel_fft_dif_last2.;
__sel_fft_dif_last2.:
      R0 = I0;  DM(I7, M7) = R0;
      R0 = I1;  DM(I7, M7) = R0;
      R0 = I2;  DM(I7, M7) = R0;
      R0 = I3;  DM(I7, M7) = R0;
      R0 = I4;  DM(I7, M7) = R0;
      R0 = I5;  DM(I7, M7) = R0;
      R0 = I8;  DM(I7, M7) = R0;
      R0 = I9;  DM(I7, M7) = R0;
      R0 = I10;  DM(I7, M7) = R0;
      R0 = I11;  DM(I7, M7) = R0;
      R0 = I12;  DM(I7, M7) = R0;
      R0 = I13;  DM(I7, M7) = R0;
      R0 = I14;  DM(I7, M7) = R0;
      R0 = M0;  DM(I7, M7) = R0;
      R0 = M1;  DM(I7, M7) = R0;
      R0 = M8;  DM(I7, M7) = R0;
      R0 = M11;  DM(I7, M7) = R0;
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      I5 = R4;
      R0 = DM(0x0, I5);
      I0 = R0;
      I1 = R0;
      R0 = DM(0x1, I5);
      I8 = R0;
      I9 = R0;
      R0 = DM(0x2, I5);
      R0 = R0 - 1;
      M1 = R0;
      F12 = DM(I0, M6), F10 = PM(I8, M14);
      F11 = DM(I0, M6), F4 = PM(I8, M14);
      F0 = DM(I0, M6), F1 = PM(I8, M14);
      F12 = F12 + F0, F0 = F12 - F0, F5 = DM(I0, M6), F15 = PM(I8, M14);
      F10 = F10 + F1, F1 = F10 - F1;
      F2 = F11 + F5, F5 = F11 - F5;
      F7 = F4 + F15, F4 = F4 - F15;
      F6 = F12 + F2, F2 = F12 - F2;
      LCNTR = M1, DO .__sel_fft_last2_end UNTIL LCE;
            F13 = F10 + F7, F7 = F10 - F7, F12 = DM(I0, M6), F10 = PM(I8, M14);
            F8 = F0 + F4, F3 = F0 - F4, F11 = DM(I0, M6), F4 = PM(I8, M14);
            F9 = F1 + F5, F14 = F1 - F5, F0 = DM(I0, M6), F1 = PM(I8, M14);
            F12 = F12 + F0, F0 = F12 - F0, F5 = DM(I0, M6), F15 = PM(I8, M14);
            F10 = F10 + F1, F1 = F10 - F1, DM(I1, M6) = F6, PM(I9, M14) = F13;
            F2 = F11 + F5, F5 = F11 - F5, DM(I1, M6) = F2, PM(I9, M14) = F7;
            F7 = F4 + F15, F4 = F4 - F15, DM(I1, M6) = F8, PM(I9, M14) = F14;
.__sel_fft_last2_end:
            F6 = F12 + F2, F2 = F12 - F2, DM(I1, M6) = F3, PM(I9, M14) = F9;
.__sel_fft_last2_drain:
      F13 = F10 + F7, F7 = F10 - F7;
      F8 = F0 + F4, F3 = F0 - F4;
      F9 = F1 + F5, F14 = F1 - F5;
      NOP;
      DM(I1, M6) = F6, PM(I9, M14) = F13;
      DM(I1, M6) = F2, PM(I9, M14) = F7;
      DM(I1, M6) = F8, PM(I9, M14) = F14;
      DM(I1, M6) = F3, PM(I9, M14) = F9;
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      R0 = DM(9, I7);  M11 = R0;
      R0 = DM(10, I7);  M8 = R0;
      R0 = DM(11, I7);  M1 = R0;
      R0 = DM(12, I7);  M0 = R0;
      R0 = DM(13, I7);  I14 = R0;
      R0 = DM(14, I7);  I13 = R0;
      R0 = DM(15, I7);  I12 = R0;
      R0 = DM(16, I7);  I11 = R0;
      R0 = DM(17, I7);  I10 = R0;
      R0 = DM(18, I7);  I9 = R0;
      R0 = DM(19, I7);  I8 = R0;
      R0 = DM(20, I7);  I5 = R0;
      R0 = DM(21, I7);  I4 = R0;
      R0 = DM(22, I7);  I3 = R0;
      R0 = DM(23, I7);  I2 = R0;
      R0 = DM(24, I7);  I1 = R0;
      R0 = DM(25, I7);  I0 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_dif_last2..end:
      .type __sel_fft_dif_last2.,STT_FUNC;

.SECTION/SW seg_auto_swco.sel_fft_bitrev.;

// void sel_fft_bitrev(float *re, float *im, unsigned n)   (selfft.h)
//   R4 = re, R8 = im, R12 = n, a power of two
// Swaps points j and r = j bit-reversed wherever j < r.  4r comes from
// 4j by BITREV, which reverses all 32 bits, and a shift right by
// 28 - log2(n), 28 - log2(n) being LEFTZ(n) - 3.  Every point loads
// both of its pair and stores them swapped only when j < r, so the loop
// has no branch.
.GLOBAL sel_fft_bitrev.;
sel_fft_bitrev.:
      R0 = I1;  DM(I7, M7) = R0;
      R0 = I2;  DM(I7, M7) = R0;
      R0 = I9;  DM(I7, M7) = R0;
      R0 = I10;  DM(I7, M7) = R0;
      R6 = LEFTZ R12;
      R0 = 3;
      R6 = R6 - R0;
      R6 = -R6;
      R5 = 0;
      R3 = 4;
      LCNTR = R12, DO .sel_fft_bitrev_end UNTIL LCE;
            I4 = R5;
            BITREV (I4, 0);
            R1 = I4;
            R1 = LSHIFT R1 BY R6;
            R0 = R4 + R5;
            I1 = R0;
            R0 = R4 + R1;
            I2 = R0;
            R0 = R8 + R5;
            I9 = R0;
            R0 = R8 + R1;
            I10 = R0;
            COMP (R5, R1);
            F0 = DM(I1, M5), F7 = PM(I9, M13);
            F2 = DM(I2, M5), F1 = PM(I10, M13);
            IF LT DM(I1, M5) = F2;
            IF LT DM(I2, M5) = F0;
            IF LT PM(I9, M13) = F1;
            IF LT PM(I10, M13) = F7;
.sel_fft_bitrev_end:
            R5 = R5 + R3;
      R0 = DM(1, I7);  I10 = R0;
      R0 = DM(2, I7);  I9 = R0;
      R0 = DM(3, I7);  I2 = R0;
      R0 = DM(4, I7);  I1 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.sel_fft_bitrev..end:
      .type sel_fft_bitrev.,STT_FUNC;

.SECTION/SW seg_auto_swco.sel_fft_bin.;

// unsigned sel_fft_bin(unsigned n, unsigned k)   (selfft.h)
//   R4 = n, a power of two, R8 = k < n
// k's log2(n) bits reversed: all 32 reversed by BITREV, then shifted
// right by 32 - log2(n), which is LEFTZ(n) + 1.
.GLOBAL sel_fft_bin.;
sel_fft_bin.:
      I4 = R8;
      R1 = LEFTZ R4;
      R2 = 1;
      R1 = R1 + R2;
      BITREV (I4, 0);
      R1 = -R1;
      R0 = I4;
      R0 = LSHIFT R0 BY R1;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.sel_fft_bin..end:
      .type sel_fft_bin.,STT_FUNC;

.SECTION/SW seg_auto_swco.__sel_fft_bins.;

// void __sel_fft_bins(const struct __sel_fft_bins *d)   (fft_internal.h)
//   R4 = d: out, k, count >= 1, shift < 0
// out[i] = k + i, its 32 bits reversed by BITREV and shifted by shift.
.GLOBAL __sel_fft_bins.;
__sel_fft_bins.:
      R0 = I1;  DM(I7, M7) = R0;
      I4 = R4;
      R2 = DM(1, I4);
      R3 = DM(2, I4);
      R5 = DM(3, I4);
      R0 = DM(0, I4);
      I1 = R0;
      R6 = 1;
      LCNTR = R3, DO .__sel_fft_bins_end UNTIL LCE;
            I4 = R2;
            BITREV (I4, 0);
            R0 = I4;
            R0 = LSHIFT R0 BY R5;
            DM(I1, M6) = R0;
.__sel_fft_bins_end:
            R2 = R2 + R6;
      R0 = DM(1, I7);  I1 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_bins..end:
      .type __sel_fft_bins.,STT_FUNC;
