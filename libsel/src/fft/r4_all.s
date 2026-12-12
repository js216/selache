/* SPDX-License-Identifier: MIT */
/* r4_all.s --- The FFT's radix-4 passes in one call */
/* Copyright (c) 2026 Jakob Kastelic */

// sel_fft_rev's driver (passes.c), in a unit of its own: the stepped
// calls (stage.c) link only the kernel, r4.s.
.SECTION/SW seg_auto_swco.__sel_fft_r4_all.;

// void __sel_fft_r4_all(const struct __sel_fft_r4_all *d)   (fft_internal.h)
//   R4 = d: re, im, tw_re, tw_im, n, h: the passes of quarter h, h / 4,
//   ... down to 4, each as __sel_fft_r4 with the whole pass, the
//   registers pushed once.  The pass's arguments are built in a
//   __sel_fft_r4 at I4 on the stack, n and the twiddles' bases after it.
.GLOBAL __sel_fft_r4_all.;
__sel_fft_r4_all.:
      DM(I7, M7) = R6;
      DM(I7, M7) = R7;
      R0 = I0;  DM(I7, M7) = R0;
      R0 = I1;  DM(I7, M7) = R0;
      R0 = I2;  DM(I7, M7) = R0;
      R0 = I8;  DM(I7, M7) = R0;
      R0 = I9;  DM(I7, M7) = R0;
      R0 = I10;  DM(I7, M7) = R0;
      R0 = M0;  DM(I7, M7) = R0;
      R0 = M1;  DM(I7, M7) = R0;
      R0 = M2;  DM(I7, M7) = R0;
      R0 = M3;  DM(I7, M7) = R0;
      R0 = M4;  DM(I7, M7) = R0;
      R0 = M8;  DM(I7, M7) = R0;
      R0 = M9;  DM(I7, M7) = R0;
      R0 = M10;  DM(I7, M7) = R0;
      R0 = M11;  DM(I7, M7) = R0;
      R0 = M12;  DM(I7, M7) = R0;
      R0 = B1;  DM(I7, M7) = R0;
      R0 = B9;  DM(I7, M7) = R0;
      DM(I7, M7) = R3;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R5;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      I4 = R4;
      R6 = DM(0, I4);
      R7 = DM(1, I4);
      R8 = DM(2, I4);
      R9 = DM(3, I4);
      R10 = DM(4, I4);
      R11 = DM(5, I4);
      I7 = MODIFY(I7, -12) (NW);
      I4 = I7;
      I4 = MODIFY(I4, 1) (NW);
      DM(0, I4) = R6;
      DM(1, I4) = R7;
      DM(4, I4) = R11;
      DM(8, I4) = R10;
      DM(9, I4) = R8;
      DM(10, I4) = R9;
.__sel_fft_r4_all_pass:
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
      IF LE JUMP .__sel_fft_r4_all_c;
      R7 = 1;
      R4 = PASS R5;
      R5 = PASS R6;
      R6 = PASS R4;
.__sel_fft_r4_all_c:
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
      IF GE JUMP .__sel_fft_r4_all_pass;
      I7 = MODIFY(I7, 12) (NW);
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R5 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R3 = DM(8, I7);
      R0 = DM(9, I7);  B9 = R0;
      R0 = DM(10, I7);  B1 = R0;
      R0 = DM(11, I7);  M12 = R0;
      R0 = DM(12, I7);  M11 = R0;
      R0 = DM(13, I7);  M10 = R0;
      R0 = DM(14, I7);  M9 = R0;
      R0 = DM(15, I7);  M8 = R0;
      R0 = DM(16, I7);  M4 = R0;
      R0 = DM(17, I7);  M3 = R0;
      R0 = DM(18, I7);  M2 = R0;
      R0 = DM(19, I7);  M1 = R0;
      R0 = DM(20, I7);  M0 = R0;
      R0 = DM(21, I7);  I10 = R0;
      R0 = DM(22, I7);  I9 = R0;
      R0 = DM(23, I7);  I8 = R0;
      R0 = DM(24, I7);  I2 = R0;
      R0 = DM(25, I7);  I1 = R0;
      R0 = DM(26, I7);  I0 = R0;
      R7 = DM(27, I7);
      R6 = DM(28, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_r4_all..end:
      .type __sel_fft_r4_all.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_r4_all. 112 0 0
//   call __sel_fft_r4_all. __sel_fft_r4. 5
//   forward __sel_fft_r4_all. __sel_fft_r4.
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x5F34725F;
.VAR = 0x2E6C6C61;
.VAR = 0x39303120;
.VAR = 0x30203020;
.VAR = 0x6C61630A;
.VAR = 0x5F5F206C;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x615F3472;
.VAR = 0x202E6C6C;
.VAR = 0x65735F5F;
.VAR = 0x66665F6C;
.VAR = 0x34725F74;
.VAR = 0x0A35202E;
.VAR = 0x77726F66;
.VAR = 0x20647261;
.VAR = 0x65735F5F;
.VAR = 0x66665F6C;
.VAR = 0x34725F74;
.VAR = 0x6C6C615F;
.VAR = 0x5F5F202E;
.VAR = 0x5F6C6573;
.VAR = 0x5F746666;
.VAR = 0x0A2E3472;
.VAR = 0x00000000;
.ENDSEG;
