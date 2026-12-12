/* SPDX-License-Identifier: MIT */
/* dif_j.s --- The FFT's radix-2 stages of few groups, SIMD, scheduled by hand */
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
      DM(I7, M7) = R6;
      DM(I7, M7) = R7;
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
      DM(I7, M7) = R3;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R5;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      CALL __sel_fft_dif_j_core.;
      JUMP .__sel_fft_dif_j_ret;
// The pass without the pushes and pops, for __sel_fft_nat (nat.s):
// R4 = d; it changes the registers this function preserves.
.GLOBAL __sel_fft_dif_j_core.;
__sel_fft_dif_j_core.:
      I5 = R4;
      I12 = DM(0x0, I5);
      I14 = DM(0x1, I5);
      M0 = 2;
      M8 = 2;
      R0 = DM(0x5, I5);
      LCNTR = R0, DO .__sel_fft_dif_j_groups UNTIL LCE (F);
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
      RTS;
.__sel_fft_dif_j_ret:
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R5 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R3 = DM(8, I7);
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
      R7 = DM(26, I7);
      R6 = DM(27, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_dif_j..end:
      .type __sel_fft_dif_j.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_dif_j. 930 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x6669645F;
.VAR = 0x202E6A5F;
.VAR = 0x20303339;
.VAR = 0x0A302030;
.VAR = 0x00000000;
.ENDSEG;
