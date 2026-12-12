/* SPDX-License-Identifier: MIT */
/* r2.s --- The FFT's radix-2 stage of log2(n) odd, SIMD, two quarters at once */
/* Copyright (c) 2026 Jakob Kastelic */

// Generated (a modulo schedule of 10 cycles an iteration, two stages).
// The transform is in place and planar, the real parts and the
// imaginary parts best in different L1 blocks; the pointers are byte
// addresses, every count in words.  A butterfly puts a + b in a and
// (a - b) w in b.
//
// The stage's twiddles W^m, m < n/2, are the radix-8 pass's table
// (fft_internal.h): for m = k + t n/8, quarter t of the stage, W^k (p'
// = 1's slot, eight words a pair of k) times the eighth turn W8^t.  An
// iteration takes the pair of butterflies k, k + 1 (k even; k on PEx,
// k + 1 on PEy, as a SIMD access of word k hands them) of two quarters
// that share the twiddle: half 0 quarters 0 and 1, half 1 quarters 2
// and 3, a unit being one iteration of one half (stage.c).  Quarter 0
// is the butterfly as it is, quarter 1 the same then times W8 = (1 -
// i) / sqrt(2): (yr + yi, yi - yr) c.  Half 1 runs the same schedule
// with the arrays the other way round on the buses (imaginary parts
// and twiddles by DM, real parts by PM), which makes quarter 2's -i:
// (a - b) w with both swapped is i conj((a - b) w), stored swapped
// back -i (a - b) w.  Quarter 3's W8 then comes out conjugated, so
// there the rotation's sum and difference trade places.
//
// Each data stream (a and b, loads and stores, real and imaginary)
// has one pointer for both quarters: the later access of the two
// steps it, the earlier one reaches the other quarter by +-n/8.  The
// registers a function preserves (setjmp.s) are pushed and popped;
// the S registers are scratch.

.SECTION/SW seg_auto_swco.__sel_fft_r2.;

// void __sel_fft_r2(const struct __sel_fft_r2 *d)   (fft_internal.h)
//   R4 = d: re, im, tw_re, tw_im, n, from, to  (n >= 8; at 8 points
//   the one unit, the four butterflies' twiddles W^m at entry m)
.GLOBAL __sel_fft_r2.;
__sel_fft_r2.:
      R0 = I5;  DM(I7, M7) = R0;
      I5 = R4;
      DM(I7, M7) = R3;
      DM(I7, M7) = R5;
      DM(I7, M7) = R6;
      DM(I7, M7) = R7;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      R0 = I0;  DM(I7, M7) = R0;
      R0 = I1;  DM(I7, M7) = R0;
      R0 = I2;  DM(I7, M7) = R0;
      R0 = I3;  DM(I7, M7) = R0;
      R0 = M0;  DM(I7, M7) = R0;
      R0 = M1;  DM(I7, M7) = R0;
      R0 = M2;  DM(I7, M7) = R0;
      R0 = M3;  DM(I7, M7) = R0;
      DM(I7, M7) = I8;
      DM(I7, M7) = I9;
      DM(I7, M7) = I10;
      DM(I7, M7) = I11;
      DM(I7, M7) = M8;
      DM(I7, M7) = M9;
      DM(I7, M7) = M10;
      DM(I7, M7) = M11;
      R0 = DM(0x4, I5);
      R8 = DM(0x5, I5);
      R12 = DM(0x6, I5);
      R1 = LSHIFT R0 BY -3;
      R3 = 2;
      R11 = LSHIFT R0 BY 1;
      R13 = LSHIFT R0 BY -1;
      R2 = LSHIFT R0 BY -4;
      M3 = R1;
      M11 = R1;
      R5 = R1 + R3;
      M2 = R5;
      M10 = R5;
      R1 = -R1;
      R5 = R1 + R3;
      R14 = R11 + R13;
      COMP(R8, R2);
      M1 = R1;
      M9 = R1;
      M4 = R5;
      M12 = R5;
      M0 = 8;
      M8 = 8;
      R7 = 0x3F3504F3;
      S7 = R7;
      IF SZ JUMP .__sel_fft_r2_n8;
      IF GE JUMP .__sel_fft_r2_h1b;
      R6 = MIN(R12, R2);
      R9 = LSHIFT R8 BY 3;
      R10 = LSHIFT R8 BY 5;
      R3 = DM(0x0, I5);
      R5 = DM(0x1, I5);
      R15 = DM(0x2, I5);
      R4 = DM(0x3, I5);
      R6 = R6 - R8;
      R3 = R3 + R9;
      R5 = R5 + R9;
      R9 = R15 + R10;
      R10 = R4 + R10;
      R1 = R3 + R13;
      I0 = R1;
      R1 = R3 + R14;
      I1 = R1;
      R1 = R5 + R13;
      I8 = R1;
      R1 = R5 + R14;
      I9 = R1;
      R1 = R3 + R13;
      I3 = R1;
      R1 = R3 + R11;
      I4 = R1;
      R15 = R5 + R13;
      R4 = R5 + R11;
      R0 = R6 - 1;
      I2 = R9;
      I10 = R10;
      I12 = R0;
      I11 = R15;
      I13 = R4;
      IF EQ JUMP .__sel_fft_r2_0_one;
      BIT SET MODE1 0x200000;
      NOP;
            F10 = DM(I0, M1);
            F12 = DM(I1, M1);
            F15 = F10 + F12, F2 = F10 - F12, F4 = DM(I2, M0), F10 = PM(I8, M9);
            F11 = DM(I0, M2), F13 = PM(I9, M9);
            F9 = F2 * F4, F6 = F10 + F13, F1 = F10 - F13, F13 = DM(I1, M2), F5 = PM(I10, M8);
            F10 = F2 * F5, F13 = F11 + F13, F2 = F11 - F13, DM(I3, M1) = F15, F11 = PM(I8, M10);
            F12 = F1 * F5, DM(I3, M2) = F13, F13 = PM(I9, M10);
            F13 = F1 * F4, F15 = F11 + F13, F1 = F11 - F13;
            F12 = F9 - F12;
            F9 = F2 * F4, F11 = F10 + F13;
            LCNTR = I12, DO .__sel_fft_r2_0_end UNTIL LCE;
                  F8 = F2 * F5, F10 = DM(I0, M1), PM(I11, M9) = F6;
                  F13 = F1 * F5, F3 = F11 + F12, F0 = F11 - F12, F12 = DM(I1, M1), PM(I11, M10) = F15;
                  F12 = F1 * F4, F15 = F10 + F12, F2 = F10 - F12, F4 = DM(I2, M0), F10 = PM(I8, M9);
                  F3 = F3 * F7, F14 = F9 - F13, F11 = DM(I0, M2), F13 = PM(I9, M9);
                  F9 = F2 * F4, F6 = F10 + F13, F1 = F10 - F13, F13 = DM(I1, M2), F5 = PM(I10, M8);
                  F10 = F2 * F5, F13 = F11 + F13, F2 = F11 - F13, DM(I3, M1) = F15, F11 = PM(I8, M10);
                  F12 = F1 * F5, F8 = F8 + F12, DM(I3, M2) = F13, F13 = PM(I9, M10);
                  F13 = F1 * F4, F15 = F11 + F13, F1 = F11 - F13;
                  F0 = F0 * F7, F12 = F9 - F12, DM(I4, M3) = F14, PM(I13, M11) = F8;
.__sel_fft_r2_0_end:
                  F9 = F2 * F4, F11 = F10 + F13, DM(I4, M4) = F3, PM(I13, M12) = F0;
            F8 = F2 * F5, PM(I11, M9) = F6;
            F13 = F1 * F5, F3 = F11 + F12, F0 = F11 - F12, PM(I11, M10) = F15;
            F12 = F1 * F4;
            F3 = F3 * F7, F14 = F9 - F13;
            F0 = F0 * F7, F8 = F8 + F12, DM(I4, M3) = F14;
            DM(I4, M4) = F3, PM(I13, M11) = F8;
            PM(I13, M12) = F0;
      BIT CLR MODE1 0x200000;
      NOP;
.__sel_fft_r2_0_out:
      R0 = DM(0x4, I5);
      R8 = DM(0x5, I5);
      R12 = DM(0x6, I5);
      R2 = LSHIFT R0 BY -4;
.__sel_fft_r2_h1b:
      COMP(R12, R2);
      R11 = LSHIFT R0 BY 1;
      R13 = LSHIFT R0 BY -1;
      R3 = DM(0x1, I5);
      R5 = DM(0x0, I5);
      R15 = DM(0x3, I5);
      R4 = DM(0x2, I5);
      IF LE JUMP .__sel_fft_r2_ret;
      R8 = MAX(R8, R2);
      R14 = R11 + R13;
      R6 = R12 - R8;
      R8 = R8 - R2;
      R9 = LSHIFT R8 BY 3;
      R10 = LSHIFT R8 BY 5;
      R9 = R9 + R0;
      R3 = R3 + R9;
      R5 = R5 + R9;
      R9 = R15 + R10;
      R10 = R4 + R10;
      R1 = R3 + R13;
      I0 = R1;
      R1 = R3 + R14;
      I1 = R1;
      R1 = R5 + R13;
      I8 = R1;
      R1 = R5 + R14;
      I9 = R1;
      R1 = R3 + R13;
      I3 = R1;
      R1 = R3 + R11;
      I4 = R1;
      R15 = R5 + R13;
      R4 = R5 + R11;
      R0 = R6 - 1;
      I2 = R9;
      I10 = R10;
      I12 = R0;
      I11 = R15;
      I13 = R4;
      IF EQ JUMP .__sel_fft_r2_1_one;
      BIT SET MODE1 0x200000;
      NOP;
            F10 = DM(I0, M1);
            F12 = DM(I1, M1);
            F15 = F10 + F12, F2 = F10 - F12, F4 = DM(I2, M0), F10 = PM(I8, M9);
            F11 = DM(I0, M2), F13 = PM(I9, M9);
            F9 = F2 * F4, F6 = F10 + F13, F1 = F10 - F13, F13 = DM(I1, M2), F5 = PM(I10, M8);
            F10 = F2 * F5, F13 = F11 + F13, F2 = F11 - F13, DM(I3, M1) = F15, F11 = PM(I8, M10);
            F12 = F1 * F5, DM(I3, M2) = F13, F13 = PM(I9, M10);
            F13 = F1 * F4, F15 = F11 + F13, F1 = F11 - F13;
            F11 = F9 - F12;
            F9 = F2 * F4, F12 = F10 + F13;
            LCNTR = I12, DO .__sel_fft_r2_1_end UNTIL LCE;
                  F8 = F2 * F5, F10 = DM(I0, M1), PM(I11, M9) = F6;
                  F13 = F1 * F5, F3 = F11 + F12, F0 = F11 - F12, F12 = DM(I1, M1), PM(I11, M10) = F15;
                  F12 = F1 * F4, F15 = F10 + F12, F2 = F10 - F12, F4 = DM(I2, M0), F10 = PM(I8, M9);
                  F3 = F3 * F7, F14 = F9 - F13, F11 = DM(I0, M2), F13 = PM(I9, M9);
                  F9 = F2 * F4, F6 = F10 + F13, F1 = F10 - F13, F13 = DM(I1, M2), F5 = PM(I10, M8);
                  F10 = F2 * F5, F13 = F11 + F13, F2 = F11 - F13, DM(I3, M1) = F15, F11 = PM(I8, M10);
                  F12 = F1 * F5, F8 = F8 + F12, DM(I3, M2) = F13, F13 = PM(I9, M10);
                  F13 = F1 * F4, F15 = F11 + F13, F1 = F11 - F13;
                  F0 = F0 * F7, F11 = F9 - F12, DM(I4, M3) = F14, PM(I13, M11) = F8;
.__sel_fft_r2_1_end:
                  F9 = F2 * F4, F12 = F10 + F13, DM(I4, M4) = F0, PM(I13, M12) = F3;
            F8 = F2 * F5, PM(I11, M9) = F6;
            F13 = F1 * F5, F3 = F11 + F12, F0 = F11 - F12, PM(I11, M10) = F15;
            F12 = F1 * F4;
            F3 = F3 * F7, F14 = F9 - F13;
            F0 = F0 * F7, F8 = F8 + F12, DM(I4, M3) = F14;
            DM(I4, M4) = F0, PM(I13, M11) = F8;
            PM(I13, M12) = F3;
      BIT CLR MODE1 0x200000;
      NOP;
.__sel_fft_r2_1_out:
.__sel_fft_r2_ret:
      I12 = DM(M7, I6);
      M11 = DM(1, I7);
      M10 = DM(2, I7);
      M9 = DM(3, I7);
      M8 = DM(4, I7);
      I11 = DM(5, I7);
      I10 = DM(6, I7);
      I9 = DM(7, I7);
      I8 = DM(8, I7);
      R0 = DM(9, I7);  M3 = R0;
      R0 = DM(10, I7);  M2 = R0;
      R0 = DM(11, I7);  M1 = R0;
      R0 = DM(12, I7);  M0 = R0;
      R0 = DM(13, I7);  I3 = R0;
      R0 = DM(14, I7);  I2 = R0;
      R0 = DM(15, I7);  I1 = R0;
      R0 = DM(16, I7);  I0 = R0;
      R15 = DM(17, I7);
      R14 = DM(18, I7);
      R13 = DM(19, I7);
      R11 = DM(20, I7);
      R10 = DM(21, I7);
      R9 = DM(22, I7);
      R7 = DM(23, I7);
      R6 = DM(24, I7);
      R5 = DM(25, I7);
      R3 = DM(26, I7);
      R0 = DM(27, I7);  I5 = R0;
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_r2_0_one:
      BIT SET MODE1 0x200000;
      NOP;
            F10 = DM(I0, M1), F13 = PM(I9, M9);
            F12 = DM(I1, M1), F5 = PM(I10, M8);
            F15 = F10 + F12, F2 = F10 - F12, F4 = DM(I2, M0), F10 = PM(I8, M9);
            F6 = F10 + F13, F1 = F10 - F13, F11 = DM(I0, M2);
            F9 = F2 * F4, F13 = DM(I1, M2), PM(I11, M9) = F6;
            F10 = F2 * F5, F13 = F11 + F13, F2 = F11 - F13, DM(I3, M1) = F15, F11 = PM(I8, M10);
            F12 = F1 * F5, DM(I3, M2) = F13, F13 = PM(I9, M10);
            F13 = F1 * F4, F15 = F11 + F13, F1 = F11 - F13;
            F9 = F2 * F4, F12 = F9 - F12, PM(I11, M10) = F15;
            F8 = F2 * F5, F11 = F10 + F13;
            F13 = F1 * F5;
            F12 = F1 * F4, F3 = F11 + F12, F0 = F11 - F12;
            F14 = F9 - F13;
            F3 = F3 * F7, F8 = F8 + F12, DM(I4, M3) = F14;
            F0 = F0 * F7, DM(I4, M4) = F3, PM(I13, M11) = F8;
            PM(I13, M12) = F0;
      JUMP .__sel_fft_r2_0_out (DB);
      BIT CLR MODE1 0x200000;
      NOP;
.__sel_fft_r2_1_one:
      BIT SET MODE1 0x200000;
      NOP;
            F10 = DM(I0, M1), F13 = PM(I9, M9);
            F12 = DM(I1, M1), F5 = PM(I10, M8);
            F15 = F10 + F12, F2 = F10 - F12, F4 = DM(I2, M0), F10 = PM(I8, M9);
            F6 = F10 + F13, F1 = F10 - F13, F11 = DM(I0, M2);
            F9 = F2 * F4, F13 = DM(I1, M2), PM(I11, M9) = F6;
            F10 = F2 * F5, F13 = F11 + F13, F2 = F11 - F13, DM(I3, M1) = F15, F11 = PM(I8, M10);
            F12 = F1 * F5, DM(I3, M2) = F13, F13 = PM(I9, M10);
            F13 = F1 * F4, F15 = F11 + F13, F1 = F11 - F13;
            F9 = F2 * F4, F11 = F9 - F12, PM(I11, M10) = F15;
            F8 = F2 * F5, F12 = F10 + F13;
            F13 = F1 * F5;
            F12 = F1 * F4, F3 = F11 + F12, F0 = F11 - F12;
            F14 = F9 - F13;
            F3 = F3 * F7, F8 = F8 + F12, DM(I4, M3) = F14;
            F0 = F0 * F7, PM(I13, M11) = F8;
            DM(I4, M4) = F0, PM(I13, M12) = F3;
      JUMP .__sel_fft_r2_1_out (DB);
      BIT CLR MODE1 0x200000;
      NOP;
.__sel_fft_r2_n8:
      R3 = DM(0x0, I5);
      R5 = DM(0x1, I5);
      R15 = DM(0x2, I5);
      R4 = DM(0x3, I5);
      R1 = 16;
      R6 = R3 + R1;
      R9 = R5 + R1;
      I0 = R3;
      I8 = R5;
      I2 = R15;
      I10 = R4;
      I1 = R6;
      I9 = R9;
      I3 = R3;
      I11 = R5;
      I4 = R6;
      I13 = R9;
      M0 = 2;
      M8 = 2;
      BIT SET MODE1 0x200000;
      NOP;
            F8 = DM(I0, M0), F9 = PM(I8, M8);
            F12 = DM(I1, M0), F13 = PM(I9, M8);
            F4 = DM(I2, M0), F5 = PM(I10, M8);
            F6 = F8 + F12, F0 = F8 - F12;
            F7 = F9 + F13, F1 = F9 - F13;
            F10 = F0 * F4, DM(I3, M0) = F6, PM(I11, M8) = F7;
            F11 = F1 * F5;
            F14 = F0 * F5;
            F15 = F1 * F4;
            F2 = F10 - F11;
            F3 = F14 + F15;
            DM(I4, M0) = F2, PM(I13, M8) = F3;
            F8 = DM(I0, M0), F9 = PM(I8, M8);
            F12 = DM(I1, M0), F13 = PM(I9, M8);
            F4 = DM(I2, M0), F5 = PM(I10, M8);
            F6 = F8 + F12, F0 = F8 - F12;
            F7 = F9 + F13, F1 = F9 - F13;
            F10 = F0 * F4, DM(I3, M0) = F6, PM(I11, M8) = F7;
            F11 = F1 * F5;
            F14 = F0 * F5;
            F15 = F1 * F4;
            F2 = F10 - F11;
            F3 = F14 + F15;
            DM(I4, M0) = F2, PM(I13, M8) = F3;
      JUMP .__sel_fft_r2_ret (DB);
      BIT CLR MODE1 0x200000;
      NOP;
.__sel_fft_r2..end:
      .type __sel_fft_r2.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_r2. 930 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x2E32725F;
.VAR = 0x30333920;
.VAR = 0x30203020;
.VAR = 0x0000000A;
.VAR = 0x00000000;
.ENDSEG;
