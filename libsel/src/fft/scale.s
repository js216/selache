/* SPDX-License-Identifier: MIT */
/* scale.s --- sel_ifft's conjugates and its 1 / n */
/* Copyright (c) 2026 Jakob Kastelic */

// In SIMD, a pair of points a step: PEx takes word j, PEy word j + 1.
// The real parts load at I0 and store at I4 (DM), the imaginary parts
// load at I8 and store at I12 (PM), all stepping two words (M4, M12).
// The loop is two instructions a pair, each a product beside the load
// of the next pair's part and the store of the last pair's other part:
// one instruction a point.  The pointers are byte addresses, so the
// DAGs scale modifies by the four-byte access: every count is in
// words.  I0, M4 and M12 are the caller's, kept in USTAT4, USTAT2
// and USTAT3, I8 on the stack; the S registers and USTAT1, the count,
// are scratch.

.SECTION/SW seg_auto_swco.__sel_fft_scale.;

// void __sel_fft_scale(const struct __sel_fft_scale *d)   (fft_internal.h)
//   R4 = d: re, im, n >= 8, a power of two, so that 1 / n is exact:
//   the float of exponent 127 - log2(n) = 96 + LEFTZ(n).  re times
//   1 / n, im times 1 / n with its sign bit xor sign (0, or 1 << 31 for
//   the conjugate, scaled).
.GLOBAL __sel_fft_scale.;
__sel_fft_scale.:
      I4 = R4;
      USTAT4 = I0;
      DM(I7, M7) = I8;
      USTAT2 = M4;
      USTAT3 = M12;
      R0 = DM(0, I4);
      R1 = DM(1, I4);
      R8 = DM(2, I4);
      R12 = DM(3, I4);
      R4 = LEFTZ R8;
      I0 = R0;
      I4 = R0;
      I8 = R1;
      I12 = R1;
      R0 = 96;
      R0 = R0 + R4;
      R0 = LSHIFT R0 BY 23;
      R8 = LSHIFT R8 BY -1;
      R8 = R8 - 1;
      R8 = R8 - 1;
      USTAT1 = R8;
      R1 = 2;
      M4 = R1;
      M12 = R1;
      S0 = R0;
      R12 = R12 XOR R0;
      S12 = R12;
      BIT SET MODE1 0x200000;
      NOP;
      F1 = DM(I0, M4), F2 = PM(I8, M12);
      F4 = F1 * F0, F1 = DM(I0, M4);
      F8 = F2 * F12, DM(I4, M4) = F4, F2 = PM(I8, M12);
      LCNTR = USTAT1, DO .__sel_fft_scale_l UNTIL LCE (F);
            F4 = F1 * F0, F1 = DM(I0, M4), PM(I12, M12) = F8;
.__sel_fft_scale_l:
            F8 = F2 * F12, DM(I4, M4) = F4, F2 = PM(I8, M12);
      F4 = F1 * F0, PM(I12, M12) = F8;
      F8 = F2 * F12, DM(I4, M4) = F4;
      PM(I12, M12) = F8;
      BIT CLR MODE1 0x200000;
      NOP;
      I0 = USTAT4;
      I8 = DM(1, I7);
      M4 = USTAT2;
      M12 = USTAT3;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;

// void __sel_fft_neg(const struct __sel_fft_scale *d)   (fft_internal.h)
//   R4 = d: im = -im, n points, by DM alone (two instructions a pair,
//   none waiting on a block both buses reach).
.GLOBAL __sel_fft_neg.;
__sel_fft_neg.:
      I4 = R4;
      USTAT2 = M4;
      R0 = DM(1, I4);
      R8 = DM(2, I4);
      R1 = 2;
      M4 = R1;
      R8 = LSHIFT R8 BY -1;
      R8 = R8 - 1;
      USTAT1 = R8;
      I4 = R0;
      BIT SET MODE1 0x200000;
      NOP;
      F1 = DM(I4, M5);
      LCNTR = USTAT1, DO .__sel_fft_neg_l UNTIL LCE (F);
            F2 = -F1, F1 = DM(2, I4);
.__sel_fft_neg_l:
            DM(I4, M4) = F2;
      F2 = -F1;
      DM(I4, M4) = F2;
      BIT CLR MODE1 0x200000;
      NOP;
      M4 = USTAT2;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_scale..end:
      .type __sel_fft_scale.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_scale. 54 0 0
//   fn __sel_fft_neg. 42 0 0
//   forward sel_ifft. sel_fft.
//   forward sel_ifft. __sel_fft_scale.
//   forward sel_ifft. __sel_fft_neg.
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x6163735F;
.VAR = 0x202E656C;
.VAR = 0x30203435;
.VAR = 0x660A3020;
.VAR = 0x5F5F206E;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x2E67656E;
.VAR = 0x20323420;
.VAR = 0x0A302030;
.VAR = 0x77726F66;
.VAR = 0x20647261;
.VAR = 0x5F6C6573;
.VAR = 0x74666669;
.VAR = 0x6573202E;
.VAR = 0x66665F6C;
.VAR = 0x660A2E74;
.VAR = 0x6177726F;
.VAR = 0x73206472;
.VAR = 0x695F6C65;
.VAR = 0x2E746666;
.VAR = 0x735F5F20;
.VAR = 0x665F6C65;
.VAR = 0x735F7466;
.VAR = 0x656C6163;
.VAR = 0x6F660A2E;
.VAR = 0x72617772;
.VAR = 0x65732064;
.VAR = 0x66695F6C;
.VAR = 0x202E7466;
.VAR = 0x65735F5F;
.VAR = 0x66665F6C;
.VAR = 0x656E5F74;
.VAR = 0x000A2E67;
.VAR = 0x00000000;
.ENDSEG;
