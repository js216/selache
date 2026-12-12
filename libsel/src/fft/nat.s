/* SPDX-License-Identifier: MIT */
/* nat.s --- The FFT to natural order in one call, data in L1 */
/* Copyright (c) 2026 Jakob Kastelic */

// sel_fft's passes with both arrays in L1: the radix-2 stage when
// log2(n) is odd (dif_j.s), the radix-4 passes (r4.s) and the last
// pass to natural order (last_nat_lw.s), their cores called with the
// registers saved once; the radix-4 pass of quarter 4, a group a loop
// pass, and when log2(n) is odd the pass of two groups after dif_j, a
// pair a loop pass, are r4.s's pair2 core.  The cores take their
// arguments at I4 or R4 in a frame on the stack.  The saves go by DM,
// data registers and DAG1 registers as long-word pairs at an 8-byte
// boundary, DAG2 registers a word each: from code outside the stack's
// block (the frame fact below) none waits, where a PM access in code
// run once misses the conflict cache.
.SECTION/SW seg_auto_swco.sel_fft.;

// void sel_fft(const struct sel_fft *f, float *re, float *im)
//   R4 = f, R8 = re, R12 = im: with n >= 32 and both arrays in L1 here,
//   otherwise __sel_fft_gen (fft.c)
.GLOBAL sel_fft.;
sel_fft.:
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
      IF NE JUMP __sel_fft_gen.;
      R4 = I7;
      R1 = 176;
      R0 = DM(1, I4);
      R4 = R4 - R1;
      R1 = DM(2, I4);
      R4 = BCLR R4 BY 2;
      I4 = R4;
      I7 = MODIFY(I7, -64) (NW);
      DM(0, I4) = R2 (LW);
      DM(2, I4) = R4 (LW);
      DM(4, I4) = R6 (LW);
      DM(6, I4) = R8 (LW);
      DM(8, I4) = R10 (LW);
      DM(10, I4) = R12 (LW);
      DM(12, I4) = R14 (LW);
      R4 = I5;
      R5 = B1;
      DM(14, I4) = R4 (LW);
      R4 = I0;
      R5 = I1;
      DM(16, I4) = R4 (LW);
      R4 = I2;
      R5 = I3;
      DM(18, I4) = R4 (LW);
      R4 = M0;
      R5 = M1;
      DM(20, I4) = R4 (LW);
      R4 = M2;
      R5 = M3;
      DM(22, I4) = R4 (LW);
      R4 = M4;
      R5 = M12;
      DM(24, I4) = R4 (LW);
      DM(26, I4) = B9;
      DM(27, I4) = I8;
      DM(28, I4) = I9;
      DM(29, I4) = I10;
      DM(30, I4) = I11;
      DM(31, I4) = I13;
      DM(32, I4) = I14;
      DM(33, I4) = I15;
      DM(34, I4) = M8;
      DM(35, I4) = M9;
      DM(36, I4) = M10;
      DM(37, I4) = M11;
      R6 = PASS R0;
      R7 = PASS R1;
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
      IF GT JUMP .__sel_fft_nat_pass (DB);
      R5 = LSHIFT R5 BY 2;
      NOP;
.__sel_fft_nat_p2:
      R1 = 16;
      R1 = R10 - R1;
      R1 = LSHIFT R1 BY 2;
      R2 = DM(10, I7);
      R3 = DM(11, I7);
      R2 = R2 + R1;
      R3 = R3 + R1;
      R1 = 0;
      DM(8, I7) = R1;
      DM(3, I7) = R2;
      CALL __sel_fft_r4_pair2_core. (DB);
      DM(4, I7) = R3;
      DM(7, I7) = R5;
      R10 = DM(9, I7);
.__sel_fft_nat_last:
      DM(3, I7) = R10;
      R4 = I7;
      R0 = 4;
      CALL __sel_fft_last_nat_lw_core. (DB);
      R4 = R4 + R0;
      NOP;
      R4 = I7;
      R1 = 80;
      R4 = R4 + R1;
      R4 = BCLR R4 BY 2;
      I4 = R4;
      B9 = DM(26, I4);
      I8 = DM(27, I4);
      I9 = DM(28, I4);
      I10 = DM(29, I4);
      I11 = DM(30, I4);
      I13 = DM(31, I4);
      I14 = DM(32, I4);
      I15 = DM(33, I4);
      M8 = DM(34, I4);
      M9 = DM(35, I4);
      M10 = DM(36, I4);
      M11 = DM(37, I4);
      R4 = DM(14, I4) (LW);
      I5 = R4;
      B1 = R5;
      R4 = DM(16, I4) (LW);
      I0 = R4;
      I1 = R5;
      R4 = DM(18, I4) (LW);
      I2 = R4;
      I3 = R5;
      R4 = DM(20, I4) (LW);
      M0 = R4;
      M1 = R5;
      R4 = DM(22, I4) (LW);
      M2 = R4;
      M3 = R5;
      R4 = DM(24, I4) (LW);
      M4 = R4;
      M12 = R5;
      R2 = DM(0, I4) (LW);
      R4 = DM(2, I4) (LW);
      R6 = DM(4, I4) (LW);
      R8 = DM(6, I4) (LW);
      R10 = DM(8, I4) (LW);
      R12 = DM(10, I4) (LW);
      R14 = DM(12, I4) (LW);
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
      COMP (R11, R0);
      IF LE JUMP .__sel_fft_nat_p2 (DB);
      R5 = 2;
      NOP;
      R0 = LSHIFT R11 BY 2;
      R1 = R10 - R0;
      R1 = LSHIFT R1 BY 2;
      R2 = DM(10, I7);
      R3 = DM(11, I7);
      R2 = R2 + R1;
      R3 = R3 + R1;
      R0 = LSHIFT R11 BY -1;
      R1 = 1;
      DM(3, I7) = R2;
      DM(4, I7) = R3;
      DM(5, I7) = R11;
      DM(7, I7) = R0;
      CALL __sel_fft_r4_pair2_core. (DB);
      DM(8, I7) = R1;
      NOP;
      R10 = DM(9, I7);
      R4 = I7;
      R0 = 4;
      R4 = R4 + R0;
      I4 = R4;
      R11 = LSHIFT R10 BY -5;
      COMP (R11, R0);
      IF GT JUMP .__sel_fft_nat_pass (DB);
      R5 = 8;
      NOP;
      JUMP .__sel_fft_nat_p2;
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
