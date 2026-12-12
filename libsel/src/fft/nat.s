/* SPDX-License-Identifier: MIT */
/* nat.s --- The FFT to natural order in one call, data in L1 */
/* Copyright (c) 2026 Jakob Kastelic */

// sel_fft's passes with both arrays in L1: the radix-2 stage when
// log2(n) is odd (dif_j.s), the radix-4 passes (r4.s) and the last
// pass to natural order (last_nat_lw.s), their cores called with the
// registers pushed once.  The cores take their arguments at I4 or R4 in
// a frame on the stack; the pushes and pops go by PM, which does not
// take the fetch's turn at the block the code and the stack share.
.SECTION/SW seg_auto_swco.sel_fft.;

// void sel_fft(const struct sel_fft *f, float *re, float *im)
//   R4 = f, R8 = re, R12 = im: with n >= 32 and both arrays in L1 here,
//   otherwise __sel_fft_gen (fft.c)
.GLOBAL sel_fft.;
sel_fft.:
      I12 = I7;
      I4 = R4;
      R0 = LSHIFT R8 BY -21;
      R1 = LSHIFT R12 BY -21;
      R0 = R0 - 1;
      R1 = R1 - 1;
      R0 = R0 OR R1;
      R2 = DM(0, I4);
      R1 = LSHIFT R2 BY -5;
      R1 = R1 - 1;
      R1 = LSHIFT R1 BY -31;
      R0 = R0 OR R1;
      PM(I12, M15) = B1;
      R1 = B9;  PM(I12, M15) = R1;
      PM(I12, M15) = I0;
      PM(I12, M15) = I1;
      IF NE JUMP __sel_fft_gen.;
      I7 = MODIFY(I7, -48) (NW);
      PM(I12, M15) = I2;
      PM(I12, M15) = I3;
      PM(I12, M15) = I5;
      R1 = I8;  PM(I12, M15) = R1;
      R1 = I9;  PM(I12, M15) = R1;
      R1 = I10;  PM(I12, M15) = R1;
      R1 = I11;  PM(I12, M15) = R1;
      R1 = I14;  PM(I12, M15) = R1;
      R1 = I15;  PM(I12, M15) = R1;
      PM(I12, M15) = M0;
      PM(I12, M15) = M1;
      PM(I12, M15) = M2;
      PM(I12, M15) = M3;
      R1 = M8;  PM(I12, M15) = R1;
      R1 = M9;  PM(I12, M15) = R1;
      R1 = M10;  PM(I12, M15) = R1;
      R1 = M11;  PM(I12, M15) = R1;
      PM(I12, M15) = R3;
      PM(I12, M15) = R5;
      PM(I12, M15) = R6;
      PM(I12, M15) = R7;
      PM(I12, M15) = R9;
      PM(I12, M15) = R10;
      PM(I12, M15) = R11;
      PM(I12, M15) = R13;
      PM(I12, M15) = R14;
      PM(I12, M15) = R15;
      R6 = DM(1, I4);
      R7 = DM(2, I4);
      R10 = PASS R2;
      R4 = I7;
      R0 = 4;
      R4 = R4 + R0;
      R0 = 0xAAAAAAAA;
      R0 = R0 AND R10;
      DM(1, I7) = R8;
      DM(2, I7) = R12;
      DM(9, I7) = R10;
      DM(10, I7) = R6;
      DM(11, I7) = R7;
      I4 = R4;
      IF NE JUMP .__sel_fft_nat_odd;
      R11 = LSHIFT R10 BY -2;
      R5 = 1;
.__sel_fft_nat_pass:
      R0 = LSHIFT R11 BY 2;
      R1 = R10 - R0;
      R1 = LSHIFT R1 BY 2;
      R2 = DM(10, I7);
      R3 = DM(11, I7);
      R2 = R2 + R1;
      R3 = R3 + R1;
      R6 = LSHIFT R11 BY -1;
      R8 = MAX (R5, R6);
      R9 = MIN (R5, R6);
      R7 = R6 - R5;
      R7 = LSHIFT R7 BY -31;
      DM(3, I7) = R2;
      DM(4, I7) = R3;
      DM(5, I7) = R11;
      DM(12, I7) = R5;
      DM(6, I7) = R8;
      CALL __sel_fft_r4_core. (DB);
      DM(7, I7) = R9;
      DM(8, I7) = R7;
      R11 = DM(5, I7);
      R4 = I7;
      R0 = 4;
      R4 = R4 + R0;
      R11 = LSHIFT R11 BY -2;
      COMP (R11, R0);
      R5 = DM(12, I7);
      R10 = DM(9, I7);
      I4 = R4;
      IF GE JUMP .__sel_fft_nat_pass (DB);
      R5 = LSHIFT R5 BY 2;
      NOP;
.__sel_fft_nat_last:
      DM(3, I7) = R10;
      R4 = I7;
      R0 = 4;
      CALL __sel_fft_last_nat_lw_core. (DB);
      R4 = R4 + R0;
      NOP;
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
      R0 = PM(I12, M15);  I14 = R0;
      R0 = PM(I12, M15);  I15 = R0;
      M0 = PM(I12, M15);
      M1 = PM(I12, M15);
      M2 = PM(I12, M15);
      M3 = PM(I12, M15);
      R0 = PM(I12, M15);  M8 = R0;
      R0 = PM(I12, M15);  M9 = R0;
      R0 = PM(I12, M15);  M10 = R0;
      R0 = PM(I12, M15);  M11 = R0;
      R3 = PM(I12, M15);
      R5 = PM(I12, M15);
      R6 = PM(I12, M15);
      R7 = PM(I12, M15);
      R9 = PM(I12, M15);
      R10 = PM(I12, M15);
      R11 = PM(I12, M15);
      R13 = PM(I12, M15);
      R14 = PM(I12, M15);
      R15 = PM(I12, M15);
      I7 = MODIFY(I7, 48) (NW);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_nat_odd:
      R0 = LSHIFT R10 BY -1;
      DM(5, I7) = R0;
      R0 = 1;
      DM(6, I7) = R0;
      R11 = LSHIFT R10 BY -2;
      DM(7, I7) = R11;
      DM(3, I7) = R6;
      CALL __sel_fft_dif_j_core. (DB);
      DM(4, I7) = R7;
      NOP;
      R10 = DM(9, I7);
      R4 = I7;
      R0 = 4;
      R4 = R4 + R0;
      I4 = R4;
      R11 = LSHIFT R10 BY -3;
      JUMP .__sel_fft_nat_pass (DB);
      R5 = 2;
      NOP;
.sel_fft..end:
      .type sel_fft.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn sel_fft. 162 0 0
//   frame sel_fft. 100
//   call sel_fft. __sel_fft_gen. 1
//   call sel_fft. __sel_fft_dif_j. 1
//   call sel_fft. __sel_fft_r4. 5
//   call sel_fft. __sel_fft_last_nat_lw_core. 1
//   forward sel_fft. __sel_fft_dif_j.
//   forward sel_fft. __sel_fft_r4.
//   forward sel_fft. __sel_fft_last_nat_lw_core.
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x73206E66;
.VAR = 0x665F6C65;
.VAR = 0x202E7466;
.VAR = 0x20323631;
.VAR = 0x0A302030;
.VAR = 0x6D617266;
.VAR = 0x65732065;
.VAR = 0x66665F6C;
.VAR = 0x31202E74;
.VAR = 0x630A3030;
.VAR = 0x206C6C61;
.VAR = 0x5F6C6573;
.VAR = 0x2E746666;
.VAR = 0x735F5F20;
.VAR = 0x665F6C65;
.VAR = 0x675F7466;
.VAR = 0x202E6E65;
.VAR = 0x61630A31;
.VAR = 0x73206C6C;
.VAR = 0x665F6C65;
.VAR = 0x202E7466;
.VAR = 0x65735F5F;
.VAR = 0x66665F6C;
.VAR = 0x69645F74;
.VAR = 0x2E6A5F66;
.VAR = 0x630A3120;
.VAR = 0x206C6C61;
.VAR = 0x5F6C6573;
.VAR = 0x2E746666;
.VAR = 0x735F5F20;
.VAR = 0x665F6C65;
.VAR = 0x725F7466;
.VAR = 0x35202E34;
.VAR = 0x6C61630A;
.VAR = 0x6573206C;
.VAR = 0x66665F6C;
.VAR = 0x5F202E74;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x73616C5F;
.VAR = 0x616E5F74;
.VAR = 0x776C5F74;
.VAR = 0x726F635F;
.VAR = 0x31202E65;
.VAR = 0x726F660A;
.VAR = 0x64726177;
.VAR = 0x6C657320;
.VAR = 0x7466665F;
.VAR = 0x5F5F202E;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x5F666964;
.VAR = 0x660A2E6A;
.VAR = 0x6177726F;
.VAR = 0x73206472;
.VAR = 0x665F6C65;
.VAR = 0x202E7466;
.VAR = 0x65735F5F;
.VAR = 0x66665F6C;
.VAR = 0x34725F74;
.VAR = 0x6F660A2E;
.VAR = 0x72617772;
.VAR = 0x65732064;
.VAR = 0x66665F6C;
.VAR = 0x5F202E74;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x73616C5F;
.VAR = 0x616E5F74;
.VAR = 0x776C5F74;
.VAR = 0x726F635F;
.VAR = 0x000A2E65;
.VAR = 0x00000000;
.ENDSEG;
