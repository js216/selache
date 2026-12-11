/* SPDX-License-Identifier: MIT */
/* bitrev.s --- The FFT's output into natural order */
/* Copyright (c) 2026 Jakob Kastelic */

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
      DM(I7, M7) = R3;
      DM(I7, M7) = R5;
      DM(I7, M7) = R6;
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
            F0 = DM(I1, M5), F12 = PM(I9, M13);
            F2 = DM(I2, M5), F1 = PM(I10, M13);
            IF LT DM(I1, M5) = F2;
            IF LT DM(I2, M5) = F0;
            IF LT PM(I9, M13) = F1;
            IF LT PM(I10, M13) = F12;
.sel_fft_bitrev_end:
            R5 = R5 + R3;
      R6 = DM(1, I7);
      R5 = DM(2, I7);
      R3 = DM(3, I7);
      R0 = DM(4, I7);  I10 = R0;
      R0 = DM(5, I7);  I9 = R0;
      R0 = DM(6, I7);  I2 = R0;
      R0 = DM(7, I7);  I1 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.sel_fft_bitrev..end:
      .type sel_fft_bitrev.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn sel_fft_bitrev. 210 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x73206E66;
.VAR = 0x665F6C65;
.VAR = 0x625F7466;
.VAR = 0x65727469;
.VAR = 0x32202E76;
.VAR = 0x30203031;
.VAR = 0x000A3020;
.ENDSEG;
