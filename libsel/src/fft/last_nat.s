/* SPDX-License-Identifier: MIT */
/* last_nat.s --- The FFT's last pass, its output in natural order */
/* Copyright (c) 2026 Jakob Kastelic */

// The last pass (h = 1, twiddles 1 and -i) of a transform whose earlier
// passes are sel_fft_rev's, its output in natural order, in place.  Run m
// (points 4m to 4m + 3) gives bins rev(4m + k), k's two bits reversed
// times n / 4 plus m's own reversal: written as four rows of n / 4, run
// m = u n / 16 + v reads columns 4v to 4v + 3 of row u and writes
// column 4v' + rev(u) of every row, v' being v's log2(n) - 4 bits
// reversed.  So the four runs of v and the four of v' read what the
// other writes: the eight go together, each written only after what it
// overwrites is read, all in registers.  In SIMD, runs u and u + 2 at
// once (PEx and PEy), which write next to each other; each run comes in
// by long-word loads, two points to a register pair, PEx's runs to R
// pairs and PEy's to S pairs, and goes out by SIMD stores.  The
// registers a function preserves (setjmp.s) are pushed and popped.

.SECTION/SW seg_auto_swco.__sel_fft_last_nat.;

// void __sel_fft_last_nat(const struct __sel_fft_nat *d)   (fft_internal.h)
//   R4 = d: re, im, n >= 32
.GLOBAL __sel_fft_last_nat.;
__sel_fft_last_nat.:
      R0 = I0;  DM(I7, M7) = R0;
      R0 = I1;  DM(I7, M7) = R0;
      R0 = I2;  DM(I7, M7) = R0;
      R0 = I3;  DM(I7, M7) = R0;
      R0 = I5;  DM(I7, M7) = R0;
      R0 = I8;  DM(I7, M7) = R0;
      R0 = I9;  DM(I7, M7) = R0;
      R0 = I10;  DM(I7, M7) = R0;
      R0 = I11;  DM(I7, M7) = R0;
      R0 = I13;  DM(I7, M7) = R0;
      R0 = I14;  DM(I7, M7) = R0;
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
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      I4 = R4;
      R6 = DM(0, I4);
      R7 = DM(1, I4);
      R8 = DM(2, I4);
      R0 = 2;
      M0 = R0;
      M8 = R0;
      R1 = LSHIFT R8 BY -1;
      R2 = R1 - R0;
      M1 = R2;
      M9 = R2;
      M3 = R1;
      M11 = R1;
      R2 = R0 - R1;
      M4 = R2;
      M12 = R2;
      R2 = LSHIFT R8 BY -2;
      R2 = R2 + R0;
      R2 = -R2;
      M2 = R2;
      M10 = R2;
      R9 = LSHIFT R8 BY -4;
      R10 = LEFTZ R9;
      R10 = R10 + 1;
      R11 = 1;
      R11 = LSHIFT R11 BY R10;
      I14 = R11;
      R11 = 0;
      R12 = PASS R8;
      R13 = 0;
      LCNTR = R9, DO .__sel_fft_last_nat_v UNTIL LCE;
            I4 = R13;
            I5 = BITREV(I4, 0);
            R1 = I5;
            COMP (R11, R1);
            IF GT JUMP .__sel_fft_last_nat_next;
            R2 = LSHIFT R11 BY 4;
            R3 = LSHIFT R1 BY 4;
            R4 = R6 + R2;
            I0 = R4;
            I4 = R4;
            R4 = R4 + R12;
            I5 = R4;
            R4 = R7 + R2;
            I8 = R4;
            I12 = R4;
            R4 = R4 + R12;
            I13 = R4;
            R4 = R6 + R3;
            I1 = R4;
            I2 = R4;
            R4 = R4 + R12;
            I3 = R4;
            R4 = R7 + R3;
            I9 = R4;
            I10 = R4;
            R4 = R4 + R12;
            I11 = R4;
            DM(I7, M7) = R6;
            DM(I7, M7) = R7;
            DM(I7, M7) = R11;
            DM(I7, M7) = R12;
            DM(I7, M7) = R13;
            COMP (R11, R1);
            BIT SET MODE1 0x200000;
            IF EQ JUMP .__sel_fft_last_nat_self;
            R0 = DM(I0, M0) (LW);
            R2 = DM(I0, M1) (LW);
            S0 = DM(I0, M0) (LW);
            S2 = DM(I0, M2) (LW);
            R4 = PM(I8, M8) (LW);
            R6 = PM(I8, M9) (LW);
            S4 = PM(I8, M8) (LW);
            S6 = PM(I8, M10) (LW);
            F0 = F0 + F2, F2 = F0 - F2, R8 = DM(I1, M0) (LW);
            F1 = F1 + F3, F3 = F1 - F3, R10 = DM(I1, M1) (LW);
            F4 = F4 + F6, F6 = F4 - F6, S8 = DM(I1, M0) (LW);
            F5 = F5 + F7, F7 = F5 - F7, S10 = DM(I1, M2) (LW);
            F0 = F0 + F1, F1 = F0 - F1, R12 = PM(I9, M8) (LW);
            F6 = F6 + F3, F3 = F6 - F3, R14 = PM(I9, M9) (LW);
            F4 = F4 + F5, F5 = F4 - F5, S12 = PM(I9, M8) (LW);
            F2 = F2 + F7, F7 = F2 - F7, S14 = PM(I9, M10) (LW);
            F8 = F8 + F10, F10 = F8 - F10, DM(I2, M3) = F0, PM(I10, M11) = F4;
            F9 = F9 + F11, F11 = F9 - F11, DM(I2, M4) = F1, PM(I10, M12) = F5;
            F12 = F12 + F14, F14 = F12 - F14, R0 = DM(I0, M0) (LW);
            F13 = F13 + F15, F15 = F13 - F15, R4 = DM(I0, M1) (LW);
            F8 = F8 + F9, F9 = F8 - F9, S0 = DM(I0, M0) (LW);
            F14 = F14 + F11, F11 = F14 - F11, S4 = DM(I0, M2) (LW);
            F12 = F12 + F13, F13 = F12 - F13;
            F10 = F10 + F15, F15 = F10 - F15;
            DM(I4, M3) = F8, PM(I12, M11) = F12;
            DM(I4, M4) = F9, PM(I12, M12) = F13;
            R8 = PM(I8, M8) (LW);
            R12 = PM(I8, M9) (LW);
            S8 = PM(I8, M8) (LW);
            S12 = PM(I8, M10) (LW);
            F0 = F0 + F4, F4 = F0 - F4, DM(I5, M3) = F10, PM(I13, M11) = F11;
            F1 = F1 + F5, F5 = F1 - F5, DM(I5, M4) = F15, PM(I13, M12) = F14;
            F8 = F8 + F12, F12 = F8 - F12;
            F9 = F9 + F13, F13 = F9 - F13;
            F0 = F0 + F1, F1 = F0 - F1;
            F12 = F12 + F5, F5 = F12 - F5;
            F8 = F8 + F9, F9 = F8 - F9;
            F4 = F4 + F13, F13 = F4 - F13;
            DM(I2, M3) = F0, PM(I10, M11) = F8;
            DM(I2, M4) = F1, PM(I10, M12) = F9;
            R0 = DM(I1, M0) (LW);
            R8 = DM(I1, M1) (LW);
            S0 = DM(I1, M0) (LW);
            S8 = DM(I1, M2) (LW);
            R10 = PM(I9, M8) (LW);
            R14 = PM(I9, M9) (LW);
            S10 = PM(I9, M8) (LW);
            S14 = PM(I9, M10) (LW);
            F0 = F0 + F8, F8 = F0 - F8, DM(I3, M3) = F2, PM(I11, M11) = F3;
            F1 = F1 + F9, F9 = F1 - F9, DM(I3, M4) = F7, PM(I11, M12) = F6;
            F10 = F10 + F14, F14 = F10 - F14, DM(I3, M3) = F4, PM(I11, M11) = F5;
            F11 = F11 + F15, F15 = F11 - F15, DM(I3, M4) = F13, PM(I11, M12) = F12;
            F0 = F0 + F1, F1 = F0 - F1;
            F14 = F14 + F9, F9 = F14 - F9;
            F10 = F10 + F11, F11 = F10 - F11;
            F8 = F8 + F15, F15 = F8 - F15;
            DM(I4, M3) = F0, PM(I12, M11) = F10;
            DM(I4, M4) = F1, PM(I12, M12) = F11;
            DM(I5, M3) = F8, PM(I13, M11) = F9;
            DM(I5, M4) = F15, PM(I13, M12) = F14;
            JUMP .__sel_fft_last_nat_done;
.__sel_fft_last_nat_self:
            R0 = DM(I0, M0) (LW);
            R2 = DM(I0, M1) (LW);
            S0 = DM(I0, M0) (LW);
            S2 = DM(I0, M2) (LW);
            R4 = PM(I8, M8) (LW);
            R6 = PM(I8, M9) (LW);
            S4 = PM(I8, M8) (LW);
            S6 = PM(I8, M10) (LW);
            F0 = F0 + F2, F2 = F0 - F2;
            F1 = F1 + F3, F3 = F1 - F3;
            F4 = F4 + F6, F6 = F4 - F6;
            F5 = F5 + F7, F7 = F5 - F7;
            F0 = F0 + F1, F1 = F0 - F1;
            F6 = F6 + F3, F3 = F6 - F3;
            F4 = F4 + F5, F5 = F4 - F5;
            F2 = F2 + F7, F7 = F2 - F7;
            DM(I4, M3) = F0, PM(I12, M11) = F4;
            DM(I4, M4) = F1, PM(I12, M12) = F5;
            R8 = DM(I0, M0) (LW);
            R10 = DM(I0, M1) (LW);
            S8 = DM(I0, M0) (LW);
            S10 = DM(I0, M2) (LW);
            R12 = PM(I8, M8) (LW);
            R14 = PM(I8, M9) (LW);
            S12 = PM(I8, M8) (LW);
            S14 = PM(I8, M10) (LW);
            F8 = F8 + F10, F10 = F8 - F10, DM(I5, M3) = F2, PM(I13, M11) = F3;
            F9 = F9 + F11, F11 = F9 - F11, DM(I5, M4) = F7, PM(I13, M12) = F6;
            F12 = F12 + F14, F14 = F12 - F14;
            F13 = F13 + F15, F15 = F13 - F15;
            F8 = F8 + F9, F9 = F8 - F9;
            F14 = F14 + F11, F11 = F14 - F11;
            F12 = F12 + F13, F13 = F12 - F13;
            F10 = F10 + F15, F15 = F10 - F15;
            DM(I4, M3) = F8, PM(I12, M11) = F12;
            DM(I4, M4) = F9, PM(I12, M12) = F13;
            DM(I5, M3) = F10, PM(I13, M11) = F11;
            DM(I5, M4) = F15, PM(I13, M12) = F14;
.__sel_fft_last_nat_done:
            BIT CLR MODE1 0x200000;
            NOP;
            R13 = DM(1, I7);
            R12 = DM(2, I7);
            R11 = DM(3, I7);
            R7 = DM(4, I7);
            R6 = DM(5, I7);
            I7 = MODIFY(I7, 5) (NW);
.__sel_fft_last_nat_next:
            R14 = I14;
            R11 = R11 + 1;
.__sel_fft_last_nat_v:
            R13 = R13 + R14;
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      R0 = DM(9, I7);  M12 = R0;
      R0 = DM(10, I7);  M11 = R0;
      R0 = DM(11, I7);  M10 = R0;
      R0 = DM(12, I7);  M9 = R0;
      R0 = DM(13, I7);  M8 = R0;
      R0 = DM(14, I7);  M4 = R0;
      R0 = DM(15, I7);  M3 = R0;
      R0 = DM(16, I7);  M2 = R0;
      R0 = DM(17, I7);  M1 = R0;
      R0 = DM(18, I7);  M0 = R0;
      R0 = DM(19, I7);  I14 = R0;
      R0 = DM(20, I7);  I13 = R0;
      R0 = DM(21, I7);  I11 = R0;
      R0 = DM(22, I7);  I10 = R0;
      R0 = DM(23, I7);  I9 = R0;
      R0 = DM(24, I7);  I8 = R0;
      R0 = DM(25, I7);  I5 = R0;
      R0 = DM(26, I7);  I3 = R0;
      R0 = DM(27, I7);  I2 = R0;
      R0 = DM(28, I7);  I1 = R0;
      R0 = DM(29, I7);  I0 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_last_nat..end:
      .type __sel_fft_last_nat.,STT_FUNC;
