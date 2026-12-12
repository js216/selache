/* SPDX-License-Identifier: MIT */
/* setjmp.s --- setjmp and longjmp (C99 7.13) */
/* Copyright (c) 2026 Jakob Kastelic */

// A call leaves I6 at the caller's stack pointer, the caller's frame
// pointer at DM(0, I6) and its return address less one at DM(-1, I6);
// the callee returns by jumping to that address plus one while RFRAME
// puts I7 back to I6 and I6 back to the caller's.  setjmp keeps those
// three in the jmp_buf, the slots themselves being free stack once it
// returns, and every register a function preserves: R3, R5-R7, R9-R11
// and R13-R15, and the I, M and B registers other than the stack's, the
// scratch I4 and I12, and M5-7 and M13-15, which hold constants; the
// scratch I13, M4, M12, B4, B12 and B13 (README.md) go along.  longjmp
// puts them back and returns from that setjmp call with its value, 1 for
// 0.  A write of Bn sets In too, so the B registers go back first and the
// I registers after them, I4, which points at the jmp_buf, set again
// right after B4.  jmp_buf (setjmp.h):
//   0  I6 at the call    1  the caller's I6    2  return address - 1
//   3  R3, R9-R11, R5, R13-R15            11 I0-3, I5, I8-11, I13-15
//   23 M0-4, M8-12       33 B0-5, B8-15   47 R6, R7

.SECTION/SW seg_auto_swco.setjmp.;
.GLOBAL setjmp.;
setjmp.:
      I4 = R4;
      R0 = I6; DM(0, I4) = R0;
      R0 = DM(0, I6); DM(1, I4) = R0;
      R0 = DM(M7, I6); DM(2, I4) = R0;
      DM(3, I4) = R3;
      DM(4, I4) = R9;
      DM(5, I4) = R10;
      DM(6, I4) = R11;
      DM(7, I4) = R5;
      DM(8, I4) = R13;
      DM(9, I4) = R14;
      DM(10, I4) = R15;
      DM(47, I4) = R6;
      DM(48, I4) = R7;
      R0 = I0; DM(11, I4) = R0;
      R0 = I1; DM(12, I4) = R0;
      R0 = I2; DM(13, I4) = R0;
      R0 = I3; DM(14, I4) = R0;
      R0 = I5; DM(15, I4) = R0;
      R0 = I8; DM(16, I4) = R0;
      R0 = I9; DM(17, I4) = R0;
      R0 = I10; DM(18, I4) = R0;
      R0 = I11; DM(19, I4) = R0;
      R0 = I13; DM(20, I4) = R0;
      R0 = I14; DM(21, I4) = R0;
      R0 = I15; DM(22, I4) = R0;
      R0 = M0; DM(23, I4) = R0;
      R0 = M1; DM(24, I4) = R0;
      R0 = M2; DM(25, I4) = R0;
      R0 = M3; DM(26, I4) = R0;
      R0 = M4; DM(27, I4) = R0;
      R0 = M8; DM(28, I4) = R0;
      R0 = M9; DM(29, I4) = R0;
      R0 = M10; DM(30, I4) = R0;
      R0 = M11; DM(31, I4) = R0;
      R0 = M12; DM(32, I4) = R0;
      R0 = B0; DM(33, I4) = R0;
      R0 = B1; DM(34, I4) = R0;
      R0 = B2; DM(35, I4) = R0;
      R0 = B3; DM(36, I4) = R0;
      R0 = B4; DM(37, I4) = R0;
      R0 = B5; DM(38, I4) = R0;
      R0 = B8; DM(39, I4) = R0;
      R0 = B9; DM(40, I4) = R0;
      R0 = B10; DM(41, I4) = R0;
      R0 = B11; DM(42, I4) = R0;
      R0 = B12; DM(43, I4) = R0;
      R0 = B13; DM(44, I4) = R0;
      R0 = B14; DM(45, I4) = R0;
      R0 = B15; DM(46, I4) = R0;
      R0 = 0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.setjmp..end:
      .type setjmp.,STT_FUNC;

.SECTION/SW seg_auto_swco.longjmp.;
.GLOBAL longjmp.;
longjmp.:
      I4 = R4;
      R1 = 1;
      R0 = PASS R8;
      IF EQ R0 = PASS R1;
      R3 = DM(3, I4);
      R9 = DM(4, I4);
      R10 = DM(5, I4);
      R11 = DM(6, I4);
      R5 = DM(7, I4);
      R13 = DM(8, I4);
      R14 = DM(9, I4);
      R15 = DM(10, I4);
      R6 = DM(47, I4);
      R7 = DM(48, I4);
      R1 = DM(33, I4); B0 = R1;
      R1 = DM(34, I4); B1 = R1;
      R1 = DM(35, I4); B2 = R1;
      R1 = DM(36, I4); B3 = R1;
      R1 = DM(37, I4); B4 = R1;
      I4 = R4;
      R1 = DM(38, I4); B5 = R1;
      R1 = DM(39, I4); B8 = R1;
      R1 = DM(40, I4); B9 = R1;
      R1 = DM(41, I4); B10 = R1;
      R1 = DM(42, I4); B11 = R1;
      R1 = DM(43, I4); B12 = R1;
      R1 = DM(44, I4); B13 = R1;
      R1 = DM(45, I4); B14 = R1;
      R1 = DM(46, I4); B15 = R1;
      R1 = DM(11, I4); I0 = R1;
      R1 = DM(12, I4); I1 = R1;
      R1 = DM(13, I4); I2 = R1;
      R1 = DM(14, I4); I3 = R1;
      R1 = DM(15, I4); I5 = R1;
      R1 = DM(16, I4); I8 = R1;
      R1 = DM(17, I4); I9 = R1;
      R1 = DM(18, I4); I10 = R1;
      R1 = DM(19, I4); I11 = R1;
      R1 = DM(20, I4); I13 = R1;
      R1 = DM(21, I4); I14 = R1;
      R1 = DM(22, I4); I15 = R1;
      R1 = DM(23, I4); M0 = R1;
      R1 = DM(24, I4); M1 = R1;
      R1 = DM(25, I4); M2 = R1;
      R1 = DM(26, I4); M3 = R1;
      R1 = DM(27, I4); M4 = R1;
      R1 = DM(28, I4); M8 = R1;
      R1 = DM(29, I4); M9 = R1;
      R1 = DM(30, I4); M10 = R1;
      R1 = DM(31, I4); M11 = R1;
      R1 = DM(32, I4); M12 = R1;
      I12 = DM(2, I4);
      R1 = DM(1, I4);
      R2 = DM(0, I4);
      I7 = R2;
      I6 = R1;
      JUMP (M14, I12) (DB);
      NOP;
      NOP;
.longjmp..end:
      .type longjmp.,STT_FUNC;
