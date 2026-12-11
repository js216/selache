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
// pairs and PEy's to S pairs, and goes out by SIMD stores.  The loads
// all go over DM (a long-word load is a single access anyway), so only
// the dual stores use PM and the conflict cache holds their fetches.
// Each block pair's set-up and body are list-scheduled; the loop state
// lives in registers the body leaves alone (I15, USTAT1-3), the block
// pair's own test in SISD, the body in SIMD.  The registers a function
// preserves (setjmp.s) are pushed and popped.

.SECTION/SW seg_auto_swco.__sel_fft_last_nat.;

// void __sel_fft_last_nat(const struct __sel_fft_nat *d)   (fft_internal.h)
//   R4 = d: re, im, n >= 32
.GLOBAL __sel_fft_last_nat.;
__sel_fft_last_nat.:
      DM(I7, M7) = R6;
      DM(I7, M7) = R7;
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
      R0 = I15;  DM(I7, M7) = R0;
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
      USTAT2 = R6;
      USTAT3 = R7;
      R0 = LEFTZ R8;
      R1 = 3;
      R0 = R1 - R0;
      USTAT1 = R0;
      R0 = LSHIFT R8 BY -1;
      M0 = R0;
      M8 = R0;
      R1 = 2;
      R2 = R1 - R0;
      M1 = R2;
      M9 = R2;
      R3 = LSHIFT R8 BY -2;
      R2 = -R3;
      M3 = R2;
      M11 = R2;
      R2 = R2 - R1;
      M2 = R2;
      M10 = R2;
      R2 = R0 + R3;
      R2 = R1 - R2;
      M4 = R2;
      M12 = R2;
      R9 = LSHIFT R8 BY -4;
      I15 = 0;
      LCNTR = R9, DO .__sel_fft_last_nat_v UNTIL LCE;
            I14 = BITREV (I15, 0);
            R0 = I15;
            R2 = USTAT1;
            R1 = I14;
            R3 = USTAT2;
            R1 = LSHIFT R1 BY R2, R5 = USTAT3;
            R4 = R0 + R3;
            COMP (R0, R1);
            IF GT JUMP .__sel_fft_last_nat_next;
            IF EQ JUMP .__sel_fft_last_nat_self;
            R7 = R0 + R5, I0 = R4;
            R8 = R1 + R3, I4 = R4;
            R9 = R1 + R5, I3 = R7;
            I12 = R7;
            I1 = R8;
            I2 = R8;
            I5 = R9;
            I10 = R9;
            BIT SET MODE1 0x200000;
            NOP;
            R0 = DM(I0, M0) (LW);
            S0 = DM(I0, M1) (LW);
            R2 = DM(I0, M0) (LW);
            S2 = DM(I0, M2) (LW);
            F0 = F0 + F2, F2 = F0 - F2, R4 = DM(I3, M0) (LW);
            F1 = F1 + F3, F3 = F1 - F3, S4 = DM(I3, M1) (LW);
            R6 = DM(I3, M0) (LW);
            F0 = F0 + F1, F1 = F0 - F1, S6 = DM(I3, M2) (LW);
            F4 = F4 + F6, F6 = F4 - F6, R8 = DM(I1, M0) (LW);
            F5 = F5 + F7, F7 = F5 - F7, S8 = DM(I1, M1) (LW);
            F6 = F6 + F3, F3 = F6 - F3, R10 = DM(I1, M0) (LW);
            F4 = F4 + F5, F5 = F4 - F5, S10 = DM(I1, M2) (LW);
            F2 = F2 + F7, F7 = F2 - F7, R12 = DM(I5, M0) (LW);
            F8 = F8 + F10, F10 = F8 - F10, S12 = DM(I5, M1) (LW);
            F9 = F9 + F11, F11 = F9 - F11, R14 = DM(I5, M0) (LW);
            S14 = DM(I5, M2) (LW);
            F12 = F12 + F14, F14 = F12 - F14, DM(I2, M0) = F0, PM(I10, M8) = F4;
            F13 = F13 + F15, F15 = F13 - F15, DM(I2, M1) = F1, PM(I10, M9) = F5;
            F8 = F8 + F9, F9 = F8 - F9, R0 = DM(I0, M0) (LW);
            F14 = F14 + F11, F11 = F14 - F11, S0 = DM(I0, M1) (LW);
            F12 = F12 + F13, F13 = F12 - F13, DM(I4, M0) = F8;
            F10 = F10 + F15, F15 = F10 - F15, DM(I4, M3) = F9;
            PM(I12, M8) = F12;
            DM(I4, M0) = F10, PM(I12, M11) = F13;
            R4 = DM(I0, M0) (LW);
            S4 = DM(I0, M2) (LW);
            F0 = F0 + F4, F4 = F0 - F4, R8 = DM(I3, M0) (LW);
            F1 = F1 + F5, F5 = F1 - F5, S8 = DM(I3, M1) (LW);
            R12 = DM(I3, M0) (LW);
            F0 = F0 + F1, F1 = F0 - F1, S12 = DM(I3, M2) (LW);
            F8 = F8 + F12, F12 = F8 - F12, DM(I4, M4) = F15, PM(I12, M8) = F11;
            F9 = F9 + F13, F13 = F9 - F13, DM(I2, M0) = F0, PM(I12, M12) = F14;
            F12 = F12 + F5, F5 = F12 - F5, DM(I2, M2) = F1;
            F8 = F8 + F9, F9 = F8 - F9, R0 = DM(I1, M0) (LW);
            F4 = F4 + F13, F13 = F4 - F13, S0 = DM(I1, M1) (LW);
            DM(I2, M0) = F2, PM(I10, M8) = F8;
            DM(I2, M1) = F7, PM(I10, M10) = F9;
            R8 = DM(I1, M0) (LW);
            S8 = DM(I1, M2) (LW);
            F0 = F0 + F8, F8 = F0 - F8, R10 = DM(I5, M0) (LW);
            F1 = F1 + F9, F9 = F1 - F9, S10 = DM(I5, M1) (LW);
            R14 = DM(I5, M0) (LW);
            F0 = F0 + F1, F1 = F0 - F1, S14 = DM(I5, M2) (LW);
            F10 = F10 + F14, F14 = F10 - F14, DM(I2, M0) = F4, PM(I10, M8) = F3;
            F11 = F11 + F15, F15 = F11 - F15, DM(I2, M0) = F13, PM(I10, M9) = F6;
            F14 = F14 + F9, F9 = F14 - F9, DM(I4, M0) = F0, PM(I10, M8) = F5;
            F10 = F10 + F11, F11 = F10 - F11, DM(I4, M3) = F1, PM(I10, M8) = F12;
            F8 = F8 + F15, F15 = F8 - F15;
            PM(I12, M8) = F10;
            DM(I4, M0) = F8, PM(I12, M11) = F11;
            DM(I4, M0) = F15, PM(I12, M8) = F9;
            JUMP .__sel_fft_last_nat_next (DB);
            PM(I12, M8) = F14;
            BIT CLR MODE1 0x200000;
.__sel_fft_last_nat_self:
            R3 = USTAT2;
            R5 = USTAT3;
            R4 = R0 + R3;
            R7 = R0 + R5;
            I0 = R4;
            I4 = R4;
            I3 = R7;
            I12 = R7;
            BIT SET MODE1 0x200000;
            NOP;
            R0 = DM(I0, M0) (LW);
            S0 = DM(I0, M1) (LW);
            R2 = DM(I0, M0) (LW);
            S2 = DM(I0, M2) (LW);
            F0 = F0 + F2, F2 = F0 - F2, R4 = DM(I3, M0) (LW);
            F1 = F1 + F3, F3 = F1 - F3, S4 = DM(I3, M1) (LW);
            R6 = DM(I3, M0) (LW);
            F0 = F0 + F1, F1 = F0 - F1, S6 = DM(I3, M2) (LW);
            F4 = F4 + F6, F6 = F4 - F6, R8 = DM(I0, M0) (LW);
            F5 = F5 + F7, F7 = F5 - F7, DM(I4, M0) = F0;
            F6 = F6 + F3, F3 = F6 - F3, DM(I4, M3) = F1;
            F4 = F4 + F5, F5 = F4 - F5, S8 = DM(I0, M1) (LW);
            F2 = F2 + F7, F7 = F2 - F7, R10 = DM(I0, M0) (LW);
            PM(I12, M8) = F4;
            DM(I4, M0) = F2, PM(I12, M11) = F5;
            S10 = DM(I0, M2) (LW);
            F8 = F8 + F10, F10 = F8 - F10, R12 = DM(I3, M0) (LW);
            F9 = F9 + F11, F11 = F9 - F11, S12 = DM(I3, M1) (LW);
            R14 = DM(I3, M0) (LW);
            F8 = F8 + F9, F9 = F8 - F9, S14 = DM(I3, M2) (LW);
            F12 = F12 + F14, F14 = F12 - F14, DM(I4, M4) = F7, PM(I12, M8) = F3;
            F13 = F13 + F15, F15 = F13 - F15, DM(I4, M0) = F8, PM(I12, M12) = F6;
            F14 = F14 + F11, F11 = F14 - F11, DM(I4, M3) = F9;
            F12 = F12 + F13, F13 = F12 - F13;
            F10 = F10 + F15, F15 = F10 - F15;
            PM(I12, M8) = F12;
            DM(I4, M0) = F10, PM(I12, M11) = F13;
            DM(I4, M0) = F15, PM(I12, M8) = F11;
            PM(I12, M8) = F14;
            BIT CLR MODE1 0x200000;
.__sel_fft_last_nat_next:
            NOP;
.__sel_fft_last_nat_v:
            MODIFY (I15, 16);
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R5 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R3 = DM(8, I7);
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
      R0 = DM(19, I7);  I15 = R0;
      R0 = DM(20, I7);  I14 = R0;
      R0 = DM(21, I7);  I13 = R0;
      R0 = DM(22, I7);  I11 = R0;
      R0 = DM(23, I7);  I10 = R0;
      R0 = DM(24, I7);  I9 = R0;
      R0 = DM(25, I7);  I8 = R0;
      R0 = DM(26, I7);  I5 = R0;
      R0 = DM(27, I7);  I3 = R0;
      R0 = DM(28, I7);  I2 = R0;
      R0 = DM(29, I7);  I1 = R0;
      R0 = DM(30, I7);  I0 = R0;
      R7 = DM(31, I7);
      R6 = DM(32, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_last_nat..end:
      .type __sel_fft_last_nat.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_last_nat. 1258 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x73616C5F;
.VAR = 0x616E5F74;
.VAR = 0x31202E74;
.VAR = 0x20383532;
.VAR = 0x0A302030;
.VAR = 0x00000000;
.ENDSEG;
