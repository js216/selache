/* SPDX-License-Identifier: MIT */
/* r8.s --- The FFT's radix-8 first pass, SIMD, modulo scheduled */
/* Copyright (c) 2026 Jakob Kastelic */

// Generated from a modulo schedule (44 cycles a pair of butterflies,
// two stages: the loop, a fill and a drain of one pass each).  With
// log2(n) odd and both arrays in L1, sel_fft's first pass (nat.s): for
// each k < n/8 the eight points k + p n/8 through three radix-2 stages,
// the eighth turns W8 and W8^3 between the first two, then point p
// times W^(p' k), p' being p's bits reversed (fft_internal.h).  An
// iteration is the butterflies k on PEx and k + 1 on PEy, which a SIMD
// access of word k hands its two words.  Per processing element the
// sixteen points, their sums and differences and the twiddles do not
// fit in F0-F15, so sixteen of the values in between go to a buffer
// on the stack and back, eight by DM and eight by PM, each through its
// own pair of circular pointers (I4 and I1, I12 and I9).  I0 and I8 load
// the points (p = 0, 4, 1, 5, 2, 6, 3, 7), I2 and I10 store them in
// order, I5 and I13 load the odd p' twiddles, I3 and I11 the even;
// F7 holds 1 / sqrt(2).  A multifunction instruction takes its
// product's operands from F0-F3 and F4-F7 and its ALU operands from
// F8-F11 and F12-F15; the scheduler kept every value in a class that
// fits each instruction reading it.  Byte addresses, word counts.
//
// The core takes sel_fft's frame (nat.s): re at DM(1, I7), im at
// DM(2, I7), n at DM(9, I7), the tables at DM(10, I7) and DM(11, I7);
// it changes the registers a function preserves, which nat.s saved,
// and leaves the L registers 0.

.SECTION/SW seg_auto_swco.__sel_fft_r8_core.;

.GLOBAL __sel_fft_r8_core.;
__sel_fft_r8_core.:
      R0 = DM(9, I7);
      R1 = LSHIFT R0 BY -3;
      R2 = LSHIFT R1 BY 2;
      M0 = R2;
      M8 = R2;
      R3 = R1 - R2;
      M1 = R3;
      M9 = R3;
      R4 = LSHIFT R1 BY 3;
      R4 = R4 - R1;
      R5 = 2;
      R4 = R5 - R4;
      M2 = R4;
      M10 = R4;
      M3 = R1;
      M11 = R1;
      M4 = 2;
      M12 = 2;
      R5 = LSHIFT R0 BY 1;
      R6 = DM(11, I7);
      R6 = R6 + R5;
      I10 = R6;
      R6 = DM(10, I7);
      R6 = R6 + R5;
      I4 = R6;
      R6 = DM(11, I7);
      I8 = R6;
      R6 = DM(10, I7);
      I1 = R6;
      R6 = DM(2, I7);
      I5 = R6;
      R6 = DM(1, I7);
      I3 = R6;
      R6 = DM(2, I7);
      I2 = R6;
      R6 = DM(1, I7);
      I0 = R6;
      R8 = LSHIFT R0 BY -4;
      R8 = R8 - 1;
      I11 = R8;
      I7 = MODIFY(I7, -68) (NW);
      R6 = I7;
      R5 = 8;
      R6 = R6 + R5;
      R6 = BCLR R6 BY 2;
      B12 = R6;
      B9 = R6;
      L12 = 64;
      L9 = 64;
      R7 = 0x3F3504F3;
      S7 = R7;
      BIT SET MODE1 0x200000;
      NOP;
      F11 = DM(I2, M0);
      NOP;
      F15 = DM(I2, M1);
      F2 = F11 + F15, F0 = F11 - F15;
      PM(I12, M12) = F0;
      NOP;
      NOP;
      PM(I12, M12) = F2;
      F9 = DM(I0, M0);
      NOP;
      NOP;
      NOP;
      NOP;
      F12 = DM(I0, M1);
      NOP;
      F9 = F9 + F12, F3 = F9 - F12;
      F8 = DM(I0, M0), PM(I12, M12) = F3;
      F13 = DM(I0, M1);
      F14 = DM(I0, M0);
      F13 = F8 + F13, F3 = F8 - F13, F8 = DM(I0, M1);
      F2 = F8 + F14, F13 = F8 - F14, PM(I12, M12) = F13;
      NOP;
      F2 = F9 + F2, F14 = F9 - F2;
      F9 = DM(I2, M0), F8 = PM(I9, M12);
      F14 = F8 + F13, F8 = F8 - F13, F13 = DM(I2, M1), PM(I12, M12) = F14;
      F9 = F9 + F13, F0 = F9 - F13, PM(I12, M12) = F14;
      F5 = DM(I0, M0);
      F1 = F0 + F3, F0 = F0 - F3, F10 = DM(I2, M0);
      F12 = DM(I2, M1);
      F13 = F1 * F7, F10 = F10 + F12, F11 = F10 - F12, F12 = DM(I0, M2), F1 = PM(I9, M12);
      F5 = F5 + F12, F12 = F5 - F12, F6 = PM(I9, M12);
      F13 = F6 + F11, F6 = F6 - F11, F11 = DM(I2, M0), PM(I12, M12) = F13;
      F1 = F1 + F10, F10 = F1 - F10, F13 = DM(I2, M2), PM(I12, M12) = F13;
      F13 = F11 + F13, F11 = F11 - F13, F3 = PM(I9, M12);
      F3 = F5 + F3, F14 = F5 - F3, PM(I12, M12) = F6;
      F9 = F0 * F7, F0 = F9 + F13, F13 = F9 - F13;
      F3 = F2 + F3, F2 = F2 - F3;
      F6 = F1 + F0, F0 = F1 - F0, DM(I3, M3) = F3, F4 = PM(I10, M12);
      F11 = F2 * F4, F3 = F11 + F12, F1 = F11 - F12, F5 = DM(I4, M4);
      F15 = F0 * F5, DM(I5, M3) = F6;
      F12 = F0 * F4, F0 = F10 + F14, F4 = F10 - F14;
      F11 = F2 * F5, F2 = F11 + F15;
      F15 = F3 * F7, DM(I5, M3) = F2, F10 = PM(I9, M12);
      F10 = F1 * F7, F1 = F10 + F13, F5 = F10 - F13, F6 = DM(I4, M4);
.__sel_fft_r8_loop:
      LCNTR = I11, DO .__sel_fft_r8_end UNTIL LCE;
            F14 = F0 * F6, F2 = F11 - F12, F11 = DM(I2, M0);
            F9 = F1 * F6, F2 = F9 + F15, F13 = F9 - F15, DM(I3, M3) = F2, F6 = PM(I10, M12);
            F12 = F0 * F6, F15 = DM(I2, M1), PM(I12, M12) = F2;
            F11 = F1 * F6, F2 = F11 + F15, F0 = F11 - F15, F1 = PM(I10, M12);
            F12 = F1 * F5, F3 = F9 - F12, F0 = DM(I4, M4), PM(I12, M12) = F0;
            F3 = F0 * F5, F5 = F11 + F14, DM(I3, M3) = F3, F9 = PM(I9, M12);
            F6 = F1 * F4, F5 = F9 + F13, F1 = F9 - F13, DM(I5, M3) = F5, F13 = PM(I9, M12);
            F11 = F0 * F4, F14 = F10 + F13, F13 = F10 - F13, F0 = DM(I1, M4), PM(I12, M12) = F2;
            F2 = F3 - F6, F9 = DM(I0, M0), F10 = PM(I9, M12);
            F10 = F0 * F5, F6 = F10 + F14, F3 = F10 - F14, DM(I3, M3) = F2, F2 = PM(I8, M12);
            F12 = F2 * F5, F5 = F11 + F12, F4 = DM(I1, M4);
            F11 = F0 * F6, DM(I5, M3) = F5;
            F13 = F2 * F6, F2 = F8 + F13, F0 = F8 - F13, F6 = DM(I1, M4), F8 = PM(I9, M12);
            F11 = F1 * F6, F14 = F11 - F12, F12 = DM(I0, M1), F5 = PM(I8, M12);
            F10 = F3 * F6, F13 = F10 + F13, DM(I3, M3) = F14, F6 = PM(I8, M12);
            F13 = F3 * F6, F9 = F9 + F12, F3 = F9 - F12, DM(I5, M3) = F13, F12 = PM(I9, M12);
            F12 = F1 * F6, F3 = F8 + F12, F1 = F8 - F12, F8 = DM(I0, M0), PM(I12, M12) = F3;
            F6 = F2 * F5, F11 = F11 + F13, F13 = DM(I0, M1);
            F12 = F3 * F5, F10 = F10 - F12, F14 = DM(I0, M0);
            F5 = F3 * F4, F13 = F8 + F13, F3 = F8 - F13, F8 = DM(I0, M1);
            F8 = F2 * F4, F2 = F8 + F14, F13 = F8 - F14, DM(I3, M3) = F10, PM(I12, M12) = F13;
            F11 = F5 - F6, DM(I5, M3) = F11;
            F2 = F9 + F2, F14 = F9 - F2, F5 = DM(I1, M4), F4 = PM(I8, M12);
            F10 = F1 * F5, F6 = F8 + F12, F9 = DM(I2, M0), F8 = PM(I9, M12);
            F12 = F0 * F4, F14 = F8 + F13, F8 = F8 - F13, F13 = DM(I2, M1), PM(I12, M12) = F14;
            F11 = F0 * F5, F9 = F9 + F13, F0 = F9 - F13, DM(I3, M3) = F11, PM(I12, M12) = F14;
            F12 = F1 * F4, F4 = F10 - F12, F5 = DM(I0, M0);
            F1 = F0 + F3, F0 = F0 - F3, F10 = DM(I2, M0);
            F3 = F11 + F12, F12 = DM(I2, M1);
            F13 = F1 * F7, F10 = F10 + F12, F11 = F10 - F12, F12 = DM(I0, M2), F1 = PM(I9, M12);
            F5 = F5 + F12, F12 = F5 - F12, DM(I5, M3) = F6, F6 = PM(I9, M12);
            F13 = F6 + F11, F6 = F6 - F11, F11 = DM(I2, M0), PM(I12, M12) = F13;
            F1 = F1 + F10, F10 = F1 - F10, F13 = DM(I2, M2), PM(I12, M12) = F13;
            F13 = F11 + F13, F11 = F11 - F13, DM(I5, M2) = F3, F3 = PM(I9, M12);
            F3 = F5 + F3, F14 = F5 - F3, DM(I3, M2) = F4, PM(I12, M12) = F6;
            F9 = F0 * F7, F0 = F9 + F13, F13 = F9 - F13;
            F3 = F2 + F3, F2 = F2 - F3;
            F6 = F1 + F0, F0 = F1 - F0, DM(I3, M3) = F3, F4 = PM(I10, M12);
            F11 = F2 * F4, F3 = F11 + F12, F1 = F11 - F12, F5 = DM(I4, M4);
            F15 = F0 * F5, DM(I5, M3) = F6;
            F12 = F0 * F4, F0 = F10 + F14, F4 = F10 - F14;
            F11 = F2 * F5, F2 = F11 + F15;
            F15 = F3 * F7, DM(I5, M3) = F2, F10 = PM(I9, M12);
.__sel_fft_r8_end:
            F10 = F1 * F7, F1 = F10 + F13, F5 = F10 - F13, F6 = DM(I4, M4);
.__sel_fft_r8_drain:
      F14 = F0 * F6, F2 = F11 - F12;
      F9 = F1 * F6, F2 = F9 + F15, F13 = F9 - F15, DM(I3, M3) = F2, F6 = PM(I10, M12);
      F12 = F0 * F6, PM(I12, M12) = F2;
      F11 = F1 * F6, F1 = PM(I10, M12);
      F12 = F1 * F5, F3 = F9 - F12, F0 = DM(I4, M4);
      F3 = F0 * F5, F5 = F11 + F14, DM(I3, M3) = F3, F9 = PM(I9, M12);
      F6 = F1 * F4, F5 = F9 + F13, F1 = F9 - F13, DM(I5, M3) = F5, F13 = PM(I9, M12);
      F11 = F0 * F4, F14 = F10 + F13, F13 = F10 - F13, F0 = DM(I1, M4);
      F2 = F3 - F6, F10 = PM(I9, M12);
      F10 = F0 * F5, F6 = F10 + F14, F3 = F10 - F14, DM(I3, M3) = F2, F2 = PM(I8, M12);
      F12 = F2 * F5, F5 = F11 + F12, F4 = DM(I1, M4);
      F11 = F0 * F6, DM(I5, M3) = F5;
      F13 = F2 * F6, F2 = F8 + F13, F0 = F8 - F13, F6 = DM(I1, M4), F8 = PM(I9, M12);
      F11 = F1 * F6, F14 = F11 - F12, F5 = PM(I8, M12);
      F10 = F3 * F6, F13 = F10 + F13, DM(I3, M3) = F14, F6 = PM(I8, M12);
      F13 = F3 * F6, DM(I5, M3) = F13, F12 = PM(I9, M12);
      F12 = F1 * F6, F3 = F8 + F12, F1 = F8 - F12;
      F6 = F2 * F5, F11 = F11 + F13;
      F12 = F3 * F5, F10 = F10 - F12;
      F5 = F3 * F4;
      F8 = F2 * F4, DM(I3, M3) = F10;
      F11 = F5 - F6, DM(I5, M3) = F11;
      F5 = DM(I1, M4), F4 = PM(I8, M12);
      F10 = F1 * F5, F6 = F8 + F12;
      F12 = F0 * F4;
      F11 = F0 * F5, DM(I3, M3) = F11;
      F12 = F1 * F4, F4 = F10 - F12;
      NOP;
      F3 = F11 + F12;
      NOP;
      DM(I5, M3) = F6;
      NOP;
      NOP;
      DM(I5, M2) = F3;
      DM(I3, M2) = F4;
      NOP;
      NOP;
      NOP;
      NOP;
      NOP;
      NOP;
      NOP;
      NOP;
      NOP;
      BIT CLR MODE1 0x200000;
      L12 = 0;
      L9 = 0;
      RTS (DB);
      I7 = MODIFY(I7, 68) (NW);
      NOP;
.__sel_fft_r8_core..end:
      .type __sel_fft_r8_core.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_r8_core. 1000 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x5F38725F;
.VAR = 0x65726F63;
.VAR = 0x3031202E;
.VAR = 0x30203030;
.VAR = 0x000A3020;
.VAR = 0x00000000;
.ENDSEG;
