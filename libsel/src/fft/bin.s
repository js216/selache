/* SPDX-License-Identifier: MIT */
/* bin.s --- Which bin of the FFT's output holds frequency k */
/* Copyright (c) 2026 Jakob Kastelic */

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

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn sel_fft_bin. 10 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x73206E66;
.VAR = 0x665F6C65;
.VAR = 0x625F7466;
.VAR = 0x202E6E69;
.VAR = 0x30203031;
.VAR = 0x000A3020;
.ENDSEG;
