/* SPDX-License-Identifier: MIT */
/* bins.s --- A run of the FFT's bins, for sel_fft_bin_table */
/* Copyright (c) 2026 Jakob Kastelic */

.SECTION/SW seg_auto_swco.__sel_fft_bins.;

// void __sel_fft_bins(const struct __sel_fft_bins *d)   (fft_internal.h)
//   R4 = d: out, k, count >= 1, shift < 0
// out[i] = k + i, its 32 bits reversed by BITREV and shifted by shift.
.GLOBAL __sel_fft_bins.;
__sel_fft_bins.:
      R0 = I1;  DM(I7, M7) = R0;
      I4 = R4;
      R2 = DM(1, I4);
      R8 = DM(2, I4);
      R12 = DM(3, I4);
      R0 = DM(0, I4);
      I1 = R0;
      R1 = 1;
      LCNTR = R8, DO .__sel_fft_bins_end UNTIL LCE;
            I4 = R2;
            BITREV (I4, 0);
            R0 = I4;
            R0 = LSHIFT R0 BY R12;
            DM(I1, M6) = R0;
.__sel_fft_bins_end:
            R2 = R2 + R1;
      R0 = DM(1, I7);  I1 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_bins..end:
      .type __sel_fft_bins.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_bins. 75 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x6E69625F;
.VAR = 0x37202E73;
.VAR = 0x20302035;
.VAR = 0x00000A30;
.ENDSEG;
