/* SPDX-License-Identifier: MIT */
/* r4.s --- The FFT's radix-4 passes, SIMD, modulo scheduled */
/* Copyright (c) 2026 Jakob Kastelic */

// Generated from a modulo schedule; the layout of the data, the twiddles
// and the walk are fft_internal.h's.  Planar, in place: real parts on DM,
// imaginary parts on PM, best in different L1 blocks.  An iteration is a
// pair of radix-4 butterflies, j on PEx and j + 1 on PEy, which a SIMD
// access of word j hands its two words.  Per processing element: the
// first stage's sums and differences a, b, c, d, the second's a + c and
// e = a - c, f = b - i d and g = b + i d, then e w2, f w1 and g w3,
// four products and two sums each.  A multifunction instruction takes its
// product's operands from F0-F7, one from each half, and its ALU
// operands from F8-F11 and F12-F15; the scheduler kept every value in a
// register class that fits each instruction it is read by.  I0 and I8
// load the points, I2 and I10 store them, I1 and I9 load the twiddles;
// the iterations of a run overlap, the pipeline filled and drained once
// a run.  The registers a function preserves (setjmp.s) are pushed and
// popped; the S registers are scratch.
//
// Code run once a call misses the conflict cache with each PM access
// (a cycle each), so a fill loads by DM what it can: the many path's
// its first four imaginary points through I3 (I8 starts past them, set
// in the fill), pair2's its first twiddle through I5 (I9 stepped past
// it in the fill).  The other fills keep PM: there the loop after
// paid more, its first pass then held up past the cache's filling.
// Where the loops fall against the fills matters as much: pair2's set
// writes I3 it does not use, in a long instruction that keeps its
// loop where its first pass fills the cache (20 cycles at 64 points).

.SECTION/SW seg_auto_swco.__sel_fft_r4.;

// void __sel_fft_r4(const struct __sel_fft_r4 *d)   (fft_internal.h)
//   R4 = d: re, im, tw_re, tw_im, h, inner, outer, ginner
.GLOBAL __sel_fft_r4.;
__sel_fft_r4.:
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
      R0 = I3;  DM(I7, M7) = R0;
      R0 = M8;  DM(I7, M7) = R0;
      R0 = M9;  DM(I7, M7) = R0;
      R0 = M10;  DM(I7, M7) = R0;
      R0 = M11;  DM(I7, M7) = R0;
      R0 = I5;  DM(I7, M7) = R0;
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
      CALL __sel_fft_r4_core.;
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
      R0 = DM(11, I7);  I5 = R0;
      R0 = DM(12, I7);  M11 = R0;
      R0 = DM(13, I7);  M10 = R0;
      R0 = DM(14, I7);  M9 = R0;
      R0 = DM(15, I7);  M8 = R0;
      R0 = DM(16, I7);  I3 = R0;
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
.GLOBAL __sel_fft_r4_core.;
__sel_fft_r4_core.:
      R3 = DM(7, I4);
      R0 = DM(4, I4);
      R1 = DM(5, I4);
      R10 = DM(6, I4);
      R6 = DM(0, I4);
      R3 = PASS R3;
      R7 = DM(1, I4);
      R8 = DM(2, I4);
      R9 = DM(3, I4);
      R2 = 2;
      M0 = R0;
      IF NE JUMP .__sel_fft_r4_g (DB);
      M8 = R0;
      R4 = 3;
      R3 = R0 + R0;
      R3 = R3 + R0;
      R11 = R2 + R2, L1 = R3;
      R11 = R11 + R11, L9 = R3;
      R3 = R2 - R3;
      M1 = R3;
      M9 = R3;
      R3 = R0 + R0;
      COMP (R1, R4);
      R3 = LSHIFT R3 BY 3;
      R5 = 0;
      M3 = R2;
      M11 = R2;
      M4 = R2;
      M12 = R2;
.__sel_fft_r4_set:
      B1 = R8;
      B9 = R9;
      M2 = R2;
      M10 = R2;
      IF LE JUMP .__sel_fft_r4_slow;
      R1 = R1 - R4, I3 = R7;
      R11 = R7 + R11, I0 = R6;
      R10 = R10 - 1, I12 = R1;
      I2 = R6;
      I4 = R10;
      I8 = R7;
      I10 = R7;
      IF EQ JUMP .__sel_fft_r4_single (DB);
      BIT SET MODE1 0x200000;
      NOP;
.__sel_fft_r4_many:
            F8 = DM(I0, M0);
            F5 = DM(I0, M0);
            F13 = DM(I0, M0);
            F10 = F8 + F13, F8 = F8 - F13, F9 = DM(I3, M0);
            F3 = DM(I0, M1);
            F14 = F5 + F3, F12 = F5 - F3, F3 = DM(I3, M0);
            F13 = DM(I3, M0);
            F7 = F10 + F14, F2 = F10 - F14, I8 = R11;
            F1 = F9 + F13, F9 = F9 - F13, F6 = DM(I3, M1);
            F3 = F3 + F6, F13 = F3 - F6;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0);
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M1), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            LCNTR = I12, DO .__sel_fft_r4_l0 UNTIL LCE (F);
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M1), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
.__sel_fft_r4_l0:
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M4), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M12);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            LCNTR = I4, DO .__sel_fft_r4_runs UNTIL LCE (F);
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M1), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M2), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M10);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M4) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M12) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M1), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            LCNTR = I12, DO .__sel_fft_r4_l1 UNTIL LCE (F);
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M1), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
.__sel_fft_r4_l1:
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M4), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M12);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
.__sel_fft_r4_runs:
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13;
            F13 = F2 * F6, DM(I2, M0) = F7;
            F11 = F3 * F4, F2 = F11 - F12, PM(I10, M8) = F14;
            F4 = DM(I1, M3);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2;
            F10 = F1 * F4, F4 = PM(I9, M11);
            F14 = F1 * F4;
            PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F1 = F10 + F14, DM(I2, M1) = F0;
            PM(I10, M9) = F1;
      BIT CLR MODE1 0x200000;
      R0 = 0;
      RTS (DB);
      L1 = R0;
      L9 = R0;
.__sel_fft_r4_single:
            F8 = DM(I0, M0);
            F5 = DM(I0, M0);
            F13 = DM(I0, M0);
            F10 = F8 + F13, F8 = F8 - F13, F9 = PM(I8, M8);
            F3 = DM(I0, M1);
            F14 = F5 + F3, F12 = F5 - F3, F3 = PM(I8, M8);
            F13 = PM(I8, M8);
            F7 = F10 + F14, F2 = F10 - F14;
            F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0);
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M1), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            LCNTR = I12, DO .__sel_fft_r4_l9 UNTIL LCE (F);
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M1), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
.__sel_fft_r4_l9:
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M4), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M12);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13;
            F13 = F2 * F6, DM(I2, M0) = F7;
            F11 = F3 * F4, F2 = F11 - F12, PM(I10, M8) = F14;
            F4 = DM(I1, M3);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2;
            F10 = F1 * F4, F4 = PM(I9, M11);
            F14 = F1 * F4;
            PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F1 = F10 + F14, DM(I2, M1) = F0;
            PM(I10, M9) = F1;
      BIT CLR MODE1 0x200000;
      R0 = 0;
      RTS (DB);
      L1 = R0;
      L9 = R0;
.__sel_fft_r4_g:
      R11 = R0 + R0, M1 = R0;
      R11 = R11 + R11, M9 = R0;
      R3 = -4;
      R11 = R11 + R11, M3 = R3;
      R11 = R11 + R11, M11 = R3;
      R3 = R0 * R1 (SSI);
      R3 = LSHIFT R3 BY 2;
      R3 = R0 - R3;
      R3 = R3 + R2;
      COMP (R1, R4);
      M4 = R3;
      M12 = R3;
      R3 = 0;
      L1 = R3;
      L9 = R3;
      R5 = 24;
      JUMP .__sel_fft_r4_set (DB);
      R3 = 8;
      NOP;
.__sel_fft_r4_slow:
      I12 = R1;
      LCNTR = R10, DO .__sel_fft_r4_srun UNTIL LCE;
            I0 = R6;
            I2 = R6;
            I8 = R7;
            I10 = R7;
            I1 = R8;
            I9 = R9;
            R6 = R6 + R3;
            R7 = R7 + R3;
            R8 = R8 + R5;
            R9 = R9 + R5;
            DM(I7, M7) = R6;
            DM(I7, M7) = R7;
            DM(I7, M7) = R8;
            DM(I7, M7) = R9;
            DM(I7, M7) = R3;
            DM(I7, M7) = R5;
            BIT SET MODE1 0x200000;
            NOP;
            LCNTR = I12, DO .__sel_fft_r4_sone UNTIL LCE (F);
                  F8 = DM(I0, M0);
                  F5 = DM(I0, M0);
                  F13 = DM(I0, M0);
                  F10 = F8 + F13, F8 = F8 - F13, F9 = PM(I8, M8);
                  F3 = DM(I0, M1);
                  F14 = F5 + F3, F12 = F5 - F3, F3 = PM(I8, M8);
                  F13 = PM(I8, M8);
                  F7 = F10 + F14, F2 = F10 - F14;
                  F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
                  F3 = F3 + F6, F13 = F3 - F6;
                  F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
                  F10 = F2 * F5, F6 = PM(I9, M10);
                  F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
                  F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12;
                  F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
                  F11 = F2 * F4, F7 = F10 - F12, F3 = PM(I9, M10);
                  F12 = F3 * F6, F14 = F9 + F13;
                  F13 = F2 * F6, DM(I2, M0) = F7;
                  F11 = F3 * F4, F2 = F11 - F12, PM(I10, M8) = F14;
                  F4 = DM(I1, M3);
                  F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2;
                  F10 = F1 * F4, F4 = PM(I9, M11);
                  F14 = F1 * F4;
                  PM(I10, M8) = F5;
                  F14 = F0 * F4, F0 = F11 - F14;
                  F1 = F10 + F14, DM(I2, M1) = F0;
.__sel_fft_r4_sone:
                  PM(I10, M9) = F1;
            BIT CLR MODE1 0x200000;
            NOP;
            R5 = DM(1, I7);
            R3 = DM(2, I7);
            R9 = DM(3, I7);
            R8 = DM(4, I7);
            R7 = DM(5, I7);
            R6 = DM(6, I7);
            I7 = MODIFY(I7, 6) (NW);
.__sel_fft_r4_srun:
            NOP;
.__sel_fft_r4_out:
      BIT CLR MODE1 0x200000;
      NOP;
      R0 = 0;
      L1 = R0;
      L9 = R0;
      RTS;

// __sel_fft_r4_pair2_core   (nat.s)
//   R4 = d as __sel_fft_r4's, h = 4 and the group walk (ginner 0) of
//   inner = 2, outer = n / 16 >= 2 groups: the pass of quarter 4, its
//   two pairs a group in one loop pass, so none of the run code (runs,
//   l1) and no slow path.  The windows are the many path's: the
//   prologue's fill, a window whose loads step to the next group (M4,
//   M12, as after l0) and, outer - 1 times, one whose stores step there
//   (as the runs loop's first) and that again, then the epilogue.  The
//   twiddles of a group (12 words) are a circular buffer.  With ginner
//   1 instead (two groups of h, as the first pass after a radix-2 stage of
//   log2(n) odd took them before the radix-8 pass; no caller now: h, two
//   groups, outer = h / 2 pairs), the same windows walk a pair through
//   the two groups: the loads step h to the second group and 2 - 7h
//   from there to the next pair, and the twiddles go back to the pair's
//   own (M3 = -4) in the window that steps a group, on (M2) in the one
//   that steps a pair.  The registers a function preserves are the
//   caller's to keep.
.GLOBAL __sel_fft_r4_pair2_core.;
__sel_fft_r4_pair2_core.:
      R0 = DM(4, I4);
      R3 = DM(7, I4);
      R6 = DM(0, I4);
      R3 = PASS R3;
      R7 = DM(1, I4);
      R8 = DM(2, I4);
      R9 = DM(3, I4);
      IF NE JUMP .__sel_fft_r4_p2g (DB);
      R10 = DM(6, I4);
      R2 = 2;
      R0 = 4;
      M0 = R0;
      M8 = R0;
      R3 = 12;
      L1 = R3;
      L9 = R3;
      R3 = -10;
      M1 = R3;
      M9 = R3;
      M3 = R2;
      M11 = R2;
      M4 = R2;
      M12 = R2;
.__sel_fft_r4_p2set:
      M2 = R2;
      R10 = R10 - 1, I3 = R7;
      M10 = R2;
      B1 = R8;
      B9 = R9;
      I4 = R10;
      I0 = R6;
      I2 = R6;
      I8 = R7;
      I10 = R7;
      BIT SET MODE1 0x200000;
      I5 = R9;
            F8 = DM(I0, M0);
            F5 = DM(I0, M0);
            F13 = DM(I0, M0);
            F10 = F8 + F13, F8 = F8 - F13, F9 = PM(I8, M8);
            F3 = DM(I0, M1);
            F14 = F5 + F3, F12 = F5 - F3, F3 = PM(I8, M8);
            F13 = PM(I8, M8);
            F7 = F10 + F14, F2 = F10 - F14, I9 = MODIFY(I9, M10) (NW);
            F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F6 = DM(I5, M2);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0);
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M4), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M12);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            LCNTR = I4, DO .__sel_fft_r4_p2 UNTIL LCE (F);
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M1), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M2), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M10);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M4) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I0, M0), PM(I10, M12) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I0, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I0, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I8, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I0, M4), PM(I10, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I8, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I8, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I8, M12);
            F3 = F3 + F6, F13 = F3 - F6, PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
.__sel_fft_r4_p2:
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, PM(I10, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I10, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13;
            F13 = F2 * F6, DM(I2, M0) = F7;
            F11 = F3 * F4, F2 = F11 - F12, PM(I10, M8) = F14;
            F4 = DM(I1, M3);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2;
            F10 = F1 * F4, F4 = PM(I9, M11);
            F14 = F1 * F4;
            PM(I10, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F1 = F10 + F14, DM(I2, M1) = F0;
            PM(I10, M9) = F1;
      BIT CLR MODE1 0x200000;
      R0 = 0;
      RTS (DB);
      L1 = R0;
      L9 = R0;
.__sel_fft_r4_p2g:
      M0 = R0;
      M8 = R0;
      M1 = R0;
      M9 = R0;
      R3 = -4;
      M3 = R3;
      M11 = R3;
      R3 = R0 + R0;
      R3 = R3 + R3;
      R3 = R3 + R3;
      R3 = R3 - R0;
      R3 = R2 - R3;
      M4 = R3;
      M12 = R3;
      R3 = 0;
      L1 = R3;
      JUMP .__sel_fft_r4_p2set (DB);
      L9 = R3;
      NOP;


// __sel_fft_r4t_core   (nat.s)
//   R4 = d as __sel_fft_r4's, n at d[8] (nat.s's frame): inner = the
//   groups g >= 3, outer = the pairs h / 2 >= 2, a run one pair j
//   through the groups, from the last group down, the next run pair j +
//   2.  The points of a pass span the transform (4 h g = n), so the
//   walk of a run steps h three times and then -7 h to the group below,
//   and from group 0 wraps to the next pair's last group: circular
//   buffers of n + 2 words at re and im (I4, I2 by DM, I12, I13 by PM;
//   B2 kept in USTAT4).  Only the twiddles step between runs,
//   in the one window that closes a run (M2 / M10 in place of M3 /
//   M11), so the run loop, that window and the groups loop of one pair
//   stay in the conflict cache.  The fill loads the first pair's
//   imaginary parts by DM through I3.
.GLOBAL __sel_fft_r4t_core.;
__sel_fft_r4t_core.:
      R0 = DM(4, I4);
      R5 = DM(8, I4);
      R6 = DM(0, I4);
      R7 = DM(1, I4);
      R1 = DM(5, I4);
      R10 = DM(6, I4);
      R8 = DM(2, I4);
      R9 = DM(3, I4);
      R3 = R0 + R0, USTAT4 = B2;
      R3 = R3 + R3;
      R2 = 2;
      R12 = R5 - R3, B4 = R6;
      R5 = R5 + R2, B2 = R6;
      R12 = LSHIFT R12 BY 2;
      B12 = R7;
      R11 = LSHIFT R3 BY 2;
      B13 = R7;
      R13 = R6 + R12, L4 = R5;
      R12 = R7 + R12, L2 = R5;
      R11 = R12 - R11, L12 = R5;
      R3 = R3 + R3, L13 = R5;
      R3 = R0 - R3, I4 = R13;
      I2 = R13;
      I3 = R12;
      I13 = R12;
      M0 = R0;
      M8 = R0;
      M1 = R3;
      M9 = R3;
      M2 = R2;
      M10 = R2;
      R3 = -4;
      M3 = R3;
      M11 = R3;
      I1 = R8;
      I9 = R9;
      R1 = R1 - 1;
      M4 = R1;
      R1 = R1 - 1;
      M12 = R1;
      R15 = R10 - 1;
      BIT SET MODE1 0x200000;
      NOP;
            F8 = DM(I4, M0);
            F5 = DM(I4, M0);
            F13 = DM(I4, M0);
            F10 = F8 + F13, F8 = F8 - F13, F9 = DM(I3, M0);
            F3 = DM(I4, M1);
            F14 = F5 + F3, F12 = F5 - F3, F3 = DM(I3, M0);
            F13 = DM(I3, M0);
            F7 = F10 + F14, F2 = F10 - F14, I12 = R11;
            F1 = F9 + F13, F9 = F9 - F13, F6 = DM(I3, M1);
            F3 = F3 + F6, F13 = F3 - F6;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I4, M0);
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I13, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I4, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I4, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I12, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I4, M1), PM(I13, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I12, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I12, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I12, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I13, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            LCNTR = R15, DO .__sel_fft_r4t_runs UNTIL LCE (F);
            LCNTR = M12, DO .__sel_fft_r4t_g UNTIL LCE (F);
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I4, M0), PM(I13, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I13, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I4, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I4, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I12, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I4, M1), PM(I13, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I12, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I12, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I12, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I13, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
.__sel_fft_r4t_g:
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I4, M0), PM(I13, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I13, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I4, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I4, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I12, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I4, M1), PM(I13, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M2), F3 = PM(I12, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I12, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M10);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I12, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I13, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14, M12 = M4;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
.__sel_fft_r4t_runs:
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            LCNTR = M4, DO .__sel_fft_r4t_last UNTIL LCE (F);
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, F8 = DM(I4, M0), PM(I13, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I13, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F5 = DM(I4, M0), F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13, F13 = DM(I4, M0);
            F13 = F2 * F6, F10 = F8 + F13, F8 = F8 - F13, DM(I2, M0) = F7, F9 = PM(I12, M8);
            F11 = F3 * F4, F2 = F11 - F12, F3 = DM(I4, M1), PM(I13, M8) = F14;
            F14 = F5 + F3, F12 = F5 - F3, F4 = DM(I1, M3), F3 = PM(I12, M8);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2, F13 = PM(I12, M8);
            F10 = F1 * F4, F7 = F10 + F14, F2 = F10 - F14, F4 = PM(I9, M11);
            F14 = F1 * F4, F1 = F9 + F13, F9 = F9 - F13, F6 = PM(I12, M9);
            F3 = F3 + F6, F13 = F3 - F6, PM(I13, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F11 = F1 + F3, F3 = F1 - F3, F5 = DM(I1, M2);
            F10 = F2 * F5, F1 = F10 + F14, DM(I2, M1) = F0, F6 = PM(I9, M10);
.__sel_fft_r4t_last:
            F13 = F2 * F6, F4 = F8 + F13, F0 = F8 - F13, DM(I2, M0) = F7;
            F12 = F3 * F6, F1 = F9 + F12, F6 = F9 - F12, PM(I13, M9) = F1;
            F9 = F3 * F5, F2 = DM(I1, M2), PM(I13, M8) = F11;
            F11 = F2 * F4, F7 = F10 - F12, F3 = PM(I9, M10);
            F12 = F3 * F6, F14 = F9 + F13;
            F13 = F2 * F6, DM(I2, M0) = F7;
            F11 = F3 * F4, F2 = F11 - F12, PM(I13, M8) = F14;
            F4 = DM(I1, M3);
            F11 = F0 * F4, F5 = F11 + F13, DM(I2, M0) = F2;
            F10 = F1 * F4, F4 = PM(I9, M11);
            F14 = F1 * F4;
            PM(I13, M8) = F5;
            F14 = F0 * F4, F0 = F11 - F14;
            F1 = F10 + F14, DM(I2, M1) = F0;
            PM(I13, M9) = F1;
      BIT CLR MODE1 0x200000;
      R0 = R0 - R0, B2 = USTAT4;
      L4 = R0;
      L12 = R0;
      RTS (DB);
      L2 = R0;
      L13 = R0;

.__sel_fft_r4..end:
      .type __sel_fft_r4.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_r4. 5510 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x2E34725F;
.VAR = 0x31353520;
.VAR = 0x20302030;
.VAR = 0x00000A30;
.VAR = 0x00000000;
.ENDSEG;
