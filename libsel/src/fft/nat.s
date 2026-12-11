/* SPDX-License-Identifier: MIT */
/* nat.s --- The FFT to natural order in one call, data in L1 */
/* Copyright (c) 2026 Jakob Kastelic */

// sel_fft's passes with both arrays in L1: the radix-2 stage when
// log2(n) is odd (dif_j.s), the radix-4 passes (r4.s) and the last
// pass to natural order (last_nat_lw.s), their cores called with the
// registers pushed once.  The cores take their arguments at I4 or R4 in
// a frame on the stack; the pushes and pops go by PM, which does not
// take the fetch's turn at the block the code and the stack share.
.SECTION/SW seg_auto_swco.__sel_fft_nat.;

// void __sel_fft_nat(const struct __sel_fft_nat_all *d)   (fft_internal.h)
//   R4 = d: re, im, tw_re, tw_im, n >= 32
.GLOBAL __sel_fft_nat.;
__sel_fft_nat.:
      I12 = I7;
      I7 = MODIFY(I7, -48) (NW);
      PM(I12, M15) = B1;
      R0 = B9;  PM(I12, M15) = R0;
      PM(I12, M15) = I0;
      PM(I12, M15) = I1;
      PM(I12, M15) = I2;
      PM(I12, M15) = I3;
      PM(I12, M15) = I5;
      R0 = I8;  PM(I12, M15) = R0;
      R0 = I9;  PM(I12, M15) = R0;
      R0 = I10;  PM(I12, M15) = R0;
      R0 = I11;  PM(I12, M15) = R0;
      R0 = I13;  PM(I12, M15) = R0;
      R0 = I14;  PM(I12, M15) = R0;
      R0 = I15;  PM(I12, M15) = R0;
      PM(I12, M15) = M0;
      PM(I12, M15) = M1;
      PM(I12, M15) = M2;
      PM(I12, M15) = M3;
      PM(I12, M15) = M4;
      R0 = M8;  PM(I12, M15) = R0;
      R0 = M9;  PM(I12, M15) = R0;
      R0 = M10;  PM(I12, M15) = R0;
      R0 = M11;  PM(I12, M15) = R0;
      R0 = M12;  PM(I12, M15) = R0;
      PM(I12, M15) = R3;
      PM(I12, M15) = R9;
      PM(I12, M15) = R10;
      PM(I12, M15) = R11;
      PM(I12, M15) = R5;
      PM(I12, M15) = R13;
      PM(I12, M15) = R14;
      PM(I12, M15) = R15;
      PM(I12, M15) = R6;
      PM(I12, M15) = R7;
      I4 = R4;
      R6 = DM(0, I4);
      R7 = DM(1, I4);
      R8 = DM(2, I4);
      R9 = DM(3, I4);
      R10 = DM(4, I4);
      I4 = I7;
      I4 = MODIFY(I4, 1) (NW);
      DM(0, I4) = R6;
      DM(1, I4) = R7;
      DM(2, I4) = R8;
      DM(3, I4) = R9;
      DM(8, I4) = R10;
      DM(9, I4) = R8;
      DM(10, I4) = R9;
      R11 = LSHIFT R10 BY -2;
      R0 = 0xAAAAAAAA;
      R0 = R0 AND R10;
      IF EQ JUMP .__sel_fft_nat_even;
      R0 = LSHIFT R10 BY -1;
      DM(4, I4) = R0;
      R0 = 1;
      DM(5, I4) = R0;
      DM(6, I4) = R11;
      R4 = I4;
      CALL __sel_fft_dif_j_core.;
      I4 = I7;
      I4 = MODIFY(I4, 1) (NW);
      R10 = DM(8, I4);
      R11 = LSHIFT R10 BY -3;
.__sel_fft_nat_even:
      DM(4, I4) = R11;
      R0 = 4;
      COMP (R11, R0);
      IF LT JUMP .__sel_fft_nat_last;
.__sel_fft_nat_pass:
      R11 = DM(4, I4);
      R10 = DM(8, I4);
      R0 = LSHIFT R11 BY 2;
      R1 = R10 - R0;
      R1 = LSHIFT R1 BY 2;
      R2 = DM(9, I4);
      R2 = R2 + R1;
      DM(2, I4) = R2;
      R3 = DM(10, I4);
      R3 = R3 + R1;
      DM(3, I4) = R3;
      R4 = LEFTZ R0;
      R5 = LEFTZ R10;
      R4 = R4 - R5;
      R5 = 1;
      R5 = LSHIFT R5 BY R4;
      R6 = LSHIFT R11 BY -1;
      R7 = 0;
      COMP (R5, R6);
      IF LE JUMP .__sel_fft_nat_c;
      R7 = 1;
      R4 = PASS R5;
      R5 = PASS R6;
      R6 = PASS R4;
.__sel_fft_nat_c:
      DM(5, I4) = R6;
      DM(6, I4) = R5;
      DM(7, I4) = R7;
      CALL __sel_fft_r4_core.;
      I4 = I7;
      I4 = MODIFY(I4, 1) (NW);
      R11 = DM(4, I4);
      R11 = LSHIFT R11 BY -2;
      DM(4, I4) = R11;
      R0 = 4;
      COMP (R11, R0);
      IF GE JUMP .__sel_fft_nat_pass;
.__sel_fft_nat_last:
      R10 = DM(8, I4);
      DM(2, I4) = R10;
      R4 = I4;
      CALL __sel_fft_last_nat_lw_core.;
      I12 = I7;
      I12 = MODIFY(I12, 48) (NW);
      B1 = PM(I12, M15);
      R0 = PM(I12, M15);  B9 = R0;
      I0 = PM(I12, M15);
      I1 = PM(I12, M15);
      I2 = PM(I12, M15);
      I3 = PM(I12, M15);
      I5 = PM(I12, M15);
      R0 = PM(I12, M15);  I8 = R0;
      R0 = PM(I12, M15);  I9 = R0;
      R0 = PM(I12, M15);  I10 = R0;
      R0 = PM(I12, M15);  I11 = R0;
      R0 = PM(I12, M15);  I13 = R0;
      R0 = PM(I12, M15);  I14 = R0;
      R0 = PM(I12, M15);  I15 = R0;
      M0 = PM(I12, M15);
      M1 = PM(I12, M15);
      M2 = PM(I12, M15);
      M3 = PM(I12, M15);
      M4 = PM(I12, M15);
      R0 = PM(I12, M15);  M8 = R0;
      R0 = PM(I12, M15);  M9 = R0;
      R0 = PM(I12, M15);  M10 = R0;
      R0 = PM(I12, M15);  M11 = R0;
      R0 = PM(I12, M15);  M12 = R0;
      R3 = PM(I12, M15);
      R9 = PM(I12, M15);
      R10 = PM(I12, M15);
      R11 = PM(I12, M15);
      R5 = PM(I12, M15);
      R13 = PM(I12, M15);
      R14 = PM(I12, M15);
      R15 = PM(I12, M15);
      R6 = PM(I12, M15);
      R7 = PM(I12, M15);
      I7 = MODIFY(I7, 48) (NW);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_nat..end:
      .type __sel_fft_nat.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_nat. 150 0 0
//   call __sel_fft_nat. __sel_fft_dif_j. 1
//   call __sel_fft_nat. __sel_fft_r4. 5
//   call __sel_fft_nat. __sel_fft_last_nat_lw. 1
//   forward sel_fft. __sel_fft_nat.
//   forward __sel_fft_nat. __sel_fft_dif_j.
//   forward __sel_fft_nat. __sel_fft_r4.
//   forward __sel_fft_nat. __sel_fft_last_nat_lw.
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x74616E5F;
.VAR = 0x3531202E;
.VAR = 0x20302030;
.VAR = 0x61630A30;
.VAR = 0x5F206C6C;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x74616E5F;
.VAR = 0x5F5F202E;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x5F666964;
.VAR = 0x31202E6A;
.VAR = 0x6C61630A;
.VAR = 0x5F5F206C;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x2E74616E;
.VAR = 0x735F5F20;
.VAR = 0x665F6C65;
.VAR = 0x725F7466;
.VAR = 0x35202E34;
.VAR = 0x6C61630A;
.VAR = 0x5F5F206C;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x2E74616E;
.VAR = 0x735F5F20;
.VAR = 0x665F6C65;
.VAR = 0x6C5F7466;
.VAR = 0x5F747361;
.VAR = 0x5F74616E;
.VAR = 0x202E776C;
.VAR = 0x6F660A31;
.VAR = 0x72617772;
.VAR = 0x65732064;
.VAR = 0x66665F6C;
.VAR = 0x5F202E74;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x74616E5F;
.VAR = 0x6F660A2E;
.VAR = 0x72617772;
.VAR = 0x5F5F2064;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x2E74616E;
.VAR = 0x735F5F20;
.VAR = 0x665F6C65;
.VAR = 0x645F7466;
.VAR = 0x6A5F6669;
.VAR = 0x6F660A2E;
.VAR = 0x72617772;
.VAR = 0x5F5F2064;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x2E74616E;
.VAR = 0x735F5F20;
.VAR = 0x665F6C65;
.VAR = 0x725F7466;
.VAR = 0x660A2E34;
.VAR = 0x6177726F;
.VAR = 0x5F206472;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x74616E5F;
.VAR = 0x5F5F202E;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x7473616C;
.VAR = 0x74616E5F;
.VAR = 0x2E776C5F;
.VAR = 0x0000000A;
.VAR = 0x00000000;
.ENDSEG;
