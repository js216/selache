/* SPDX-License-Identifier: MIT */
/* dif_last2.s --- The FFT's last two stages at once */
/* Copyright (c) 2026 Jakob Kastelic */


// The transform is in place and planar: the real parts in one array, the
// imaginary parts in another, best in another L1 block, each instruction
// reading or writing one of each.  A stage's butterflies go two at a time
// in SIMD, butterfly j on PEx and j + 1 on PEy, which a SIMD access of
// word j hands its two words.  Every stage but the last two has its own
// table of twiddles, w^(j 2^s) for butterfly j of stage s, so the two
// butterflies' twiddles are side by side too.  The pointers are byte
// addresses, so the DAGs scale modifies by the four-byte access: every
// count is in words.  The registers a function preserves (setjmp.s) are
// pushed and popped; the S registers are scratch.
//
// A butterfly: a + b into a, (a - b) w into b.  Per processing element,
// a into F8 (real) and F9 (imaginary), b into F12 and F13, the twiddle
// into F4 and F5; a + b to F8 and F6, a - b to F0 and F1; the products to
// F10, F11, F14 and F15, b's result to F2 and F3.  A multifunction
// instruction takes its product's operands from F0-F3 and F4-F7 and its
// sum's from F8-F11 and F12-F15.  Nothing is used the instruction after
// a sum or a product makes it.  The loops are modulo scheduled, three
// pairs of butterflies in flight.

.SECTION/SW seg_auto_swco.__sel_fft_dif_last2.;

// void __sel_fft_dif_last2(const struct __sel_fft_last *d)   (fft_internal.h)
//   R4 = d: re, im, quads
// The last two stages, at once, on each run of four points e0..e3: w = 1
// and -i in the last but one, 1 in the last.  With both arrays in L1 it
// takes the long-word path below; otherwise not in SIMD, the points of a
// run being next to each other: eight instructions a run, two runs in
// flight.
//
// The long-word path: L1 is reached by long words too, long word a at
// byte 8 a (0x40000-0x7FFFF), and there a dual access in SIMD moves two
// pairs at once: the DM half the named register pair of PEx, the PM
// half that of PEy, the named register taking the first word (the
// board, 2026-12-11; the halves in two blocks, or it costs a cycle).  So
// runs go in pairs, a lane, run 2j on PEx and 2j + 1 on PEy, each in
// four long words: re (e0, e1), re (e2, e3), im (e0, e1), im (e2, e3).
// An instruction loads PEx's piece k by DM and PEy's piece k + 2 by PM,
// re beside im; it stores PEx's re pair beside PEy's im pair, or the
// other way round.  Eight instructions a lane of eight points, modulo
// scheduled two lanes in flight, which alternate between R0-R5 and
// R10-R15 (R6-R9 shared): loads 0-3, the first stage 4-7, the second
// 8-11, stores 12-15.  The quads must be even (stage.c's units are two),
// and at least eight, below which the set-up costs more than it saves.
.GLOBAL __sel_fft_dif_last2.;
__sel_fft_dif_last2.:
      R0 = I0;  DM(I7, M7) = R0;
      R0 = I1;  DM(I7, M7) = R0;
      R0 = I2;  DM(I7, M7) = R0;
      R0 = I3;  DM(I7, M7) = R0;
      R0 = I4;  DM(I7, M7) = R0;
      R0 = I5;  DM(I7, M7) = R0;
      R0 = I8;  DM(I7, M7) = R0;
      R0 = I9;  DM(I7, M7) = R0;
      R0 = I10;  DM(I7, M7) = R0;
      R0 = I11;  DM(I7, M7) = R0;
      R0 = I12;  DM(I7, M7) = R0;
      R0 = I13;  DM(I7, M7) = R0;
      R0 = I14;  DM(I7, M7) = R0;
      R0 = M0;  DM(I7, M7) = R0;
      R0 = M1;  DM(I7, M7) = R0;
      R0 = M8;  DM(I7, M7) = R0;
      R0 = M11;  DM(I7, M7) = R0;
      DM(I7, M7) = R8;
      DM(I7, M7) = R9;
      DM(I7, M7) = R10;
      DM(I7, M7) = R11;
      DM(I7, M7) = R12;
      DM(I7, M7) = R13;
      DM(I7, M7) = R14;
      DM(I7, M7) = R15;
      I5 = R4;
      R0 = DM(0x0, I5);
      R1 = DM(0x1, I5);
      R2 = DM(0x2, I5);
      R3 = LSHIFT R0 BY -21;
      R4 = LSHIFT R1 BY -21;
      R3 = R3 - 1;
      IF NE JUMP .__sel_fft_last2_sisd;
      R4 = R4 - 1;
      IF NE JUMP .__sel_fft_last2_sisd;
      R4 = 8;
      COMP (R2, R4);
      IF GE JUMP .__sel_fft_last2_lw;
.__sel_fft_last2_sisd:
      I0 = R0;
      I1 = R0;
      I8 = R1;
      I9 = R1;
      R0 = R2 - 1;
      M1 = R0;
      F12 = DM(I0, M6), F10 = PM(I8, M14);
      F11 = DM(I0, M6), F4 = PM(I8, M14);
      F0 = DM(I0, M6), F1 = PM(I8, M14);
      F12 = F12 + F0, F0 = F12 - F0, F5 = DM(I0, M6), F15 = PM(I8, M14);
      F10 = F10 + F1, F1 = F10 - F1;
      F2 = F11 + F5, F5 = F11 - F5;
      F7 = F4 + F15, F4 = F4 - F15;
      F6 = F12 + F2, F2 = F12 - F2;
      LCNTR = M1, DO .__sel_fft_last2_end UNTIL LCE;
            F13 = F10 + F7, F7 = F10 - F7, F12 = DM(I0, M6), F10 = PM(I8, M14);
            F8 = F0 + F4, F3 = F0 - F4, F11 = DM(I0, M6), F4 = PM(I8, M14);
            F9 = F1 + F5, F14 = F1 - F5, F0 = DM(I0, M6), F1 = PM(I8, M14);
            F12 = F12 + F0, F0 = F12 - F0, F5 = DM(I0, M6), F15 = PM(I8, M14);
            F10 = F10 + F1, F1 = F10 - F1, DM(I1, M6) = F6, PM(I9, M14) = F13;
            F2 = F11 + F5, F5 = F11 - F5, DM(I1, M6) = F2, PM(I9, M14) = F7;
            F7 = F4 + F15, F4 = F4 - F15, DM(I1, M6) = F8, PM(I9, M14) = F14;
.__sel_fft_last2_end:
            F6 = F12 + F2, F2 = F12 - F2, DM(I1, M6) = F3, PM(I9, M14) = F9;
.__sel_fft_last2_drain:
      F13 = F10 + F7, F7 = F10 - F7;
      F8 = F0 + F4, F3 = F0 - F4;
      F9 = F1 + F5, F14 = F1 - F5;
      NOP;
      DM(I1, M6) = F6, PM(I9, M14) = F13;
      DM(I1, M6) = F2, PM(I9, M14) = F7;
      DM(I1, M6) = F8, PM(I9, M14) = F14;
      DM(I1, M6) = F3, PM(I9, M14) = F9;
.__sel_fft_last2_ret:
      R15 = DM(1, I7);
      R14 = DM(2, I7);
      R13 = DM(3, I7);
      R12 = DM(4, I7);
      R11 = DM(5, I7);
      R10 = DM(6, I7);
      R9 = DM(7, I7);
      R8 = DM(8, I7);
      R0 = DM(9, I7);  M11 = R0;
      R0 = DM(10, I7);  M8 = R0;
      R0 = DM(11, I7);  M1 = R0;
      R0 = DM(12, I7);  M0 = R0;
      R0 = DM(13, I7);  I14 = R0;
      R0 = DM(14, I7);  I13 = R0;
      R0 = DM(15, I7);  I12 = R0;
      R0 = DM(16, I7);  I11 = R0;
      R0 = DM(17, I7);  I10 = R0;
      R0 = DM(18, I7);  I9 = R0;
      R0 = DM(19, I7);  I8 = R0;
      R0 = DM(20, I7);  I5 = R0;
      R0 = DM(21, I7);  I4 = R0;
      R0 = DM(22, I7);  I3 = R0;
      R0 = DM(23, I7);  I2 = R0;
      R0 = DM(24, I7);  I1 = R0;
      R0 = DM(25, I7);  I0 = R0;
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
// The long-word path (above).  A lane's pieces P0 (re e0, e1), P1 (re
// e2, e3), P2 (im e0, e1), P3 (im e2, e3), and Q: the first stage gives
// a = e0 + e2, b = e0 - e2, c = e1 + e3, d = e1 - e3 with a_r, c_r left
// in P0, a_i, c_i in P2, b_r, d_i in Q and b_i, d_r in P1, so the second
// stage runs in place on each pair: P0 and P2 bins 0 and 1, Q bins 2
// and 3 re, P1 their im (b_i - d_r in the odd register, named first).
.__sel_fft_last2_lw:
      R3 = LSHIFT R0 BY -3;
      R7 = LSHIFT R1 BY -3;
      I0 = R3;
      I1 = R7;
      R4 = 2;
      R5 = R7 + R4;
      I8 = R5;
      R5 = R3 + R4;
      I9 = R5;
      R5 = R3 + 1;
      I2 = R5;
      R5 = R7 + 1;
      I3 = R5;
      R4 = 3;
      R5 = R7 + R4;
      I10 = R5;
      R5 = R3 + R4;
      I11 = R5;
      M0 = R4;
      M8 = R4;
      R4 = 5;
      M1 = R4;
      M11 = R4;
      R2 = LSHIFT R2 BY -1;
      R4 = R2 - 1;
      I12 = R4;
      R5 = LSHIFT R4 BY -1;
      I4 = R5;
      BIT SET MODE1 0x200000;
      NOP;
      R0 = DM(I0, M6), R4 = PM(I8, M14);
      R2 = DM(I0, M0), R6 = PM(I8, M8);
      R4 = DM(I1, M6), R0 = PM(I9, M14);
      R6 = DM(I1, M0), R2 = PM(I9, M8);
      F1 = F1 + F3, F3 = F1 - F3;
      F0 = F0 + F2, F8 = F0 - F2;
      F4 = F4 + F6, F2 = F4 - F6;
      F5 = F5 + F7, F9 = F5 - F7;
      R10 = I4;
      R10 = PASS R10;
      IF EQ JUMP .__sel_fft_last2_lw_tail;
      LCNTR = I4, DO .__sel_fft_last2_lw_l UNTIL LCE;
            F2 = F2 + F3, F3 = F2 - F3, R10 = DM(I0, M6), R14 = PM(I8, M14);
            F8 = F8 + F9, F9 = F8 - F9, R12 = DM(I0, M0), R6 = PM(I8, M8);
            F0 = F0 + F1, F1 = F0 - F1, R14 = DM(I1, M6), R10 = PM(I9, M14);
            F4 = F4 + F5, F5 = F4 - F5, R6 = DM(I1, M0), R12 = PM(I9, M8);
            F11 = F11 + F13, F13 = F11 - F13, DM(I2, M7) = R8, PM(I10, M15) = R3;
            F10 = F10 + F12, F8 = F10 - F12, DM(I3, M7) = R3, PM(I11, M15) = R8;
            F14 = F14 + F6, F12 = F14 - F6, DM(I2, M1) = R0, PM(I10, M11) = R4;
            F15 = F15 + F7, F9 = F15 - F7, DM(I3, M1) = R4, PM(I11, M11) = R0;
            F12 = F12 + F13, F13 = F12 - F13, R0 = DM(I0, M6), R4 = PM(I8, M14);
            F8 = F8 + F9, F9 = F8 - F9, R2 = DM(I0, M0), R6 = PM(I8, M8);
            F10 = F10 + F11, F11 = F10 - F11, R4 = DM(I1, M6), R0 = PM(I9, M14);
            F14 = F14 + F15, F15 = F14 - F15, R6 = DM(I1, M0), R2 = PM(I9, M8);
            F1 = F1 + F3, F3 = F1 - F3, DM(I2, M7) = R8, PM(I10, M15) = R13;
            F0 = F0 + F2, F8 = F0 - F2, DM(I3, M7) = R13, PM(I11, M15) = R8;
            F4 = F4 + F6, F2 = F4 - F6, DM(I2, M1) = R10, PM(I10, M11) = R14;
.__sel_fft_last2_lw_l:
            F5 = F5 + F7, F9 = F5 - F7, DM(I3, M1) = R14, PM(I11, M11) = R10;
.__sel_fft_last2_lw_tail:
      R10 = I12;
      BTST R10 BY 0;
      IF SZ JUMP .__sel_fft_last2_lw_even;
      F2 = F2 + F3, F3 = F2 - F3, R10 = DM(I0, M6), R14 = PM(I8, M14);
      F8 = F8 + F9, F9 = F8 - F9, R12 = DM(I0, M0), R6 = PM(I8, M8);
      F0 = F0 + F1, F1 = F0 - F1, R14 = DM(I1, M6), R10 = PM(I9, M14);
      F4 = F4 + F5, F5 = F4 - F5, R6 = DM(I1, M0), R12 = PM(I9, M8);
      F11 = F11 + F13, F13 = F11 - F13, DM(I2, M7) = R8, PM(I10, M15) = R3;
      F10 = F10 + F12, F8 = F10 - F12, DM(I3, M7) = R3, PM(I11, M15) = R8;
      F14 = F14 + F6, F12 = F14 - F6, DM(I2, M1) = R0, PM(I10, M11) = R4;
      F15 = F15 + F7, F9 = F15 - F7, DM(I3, M1) = R4, PM(I11, M11) = R0;
      F12 = F12 + F13, F13 = F12 - F13;
      F8 = F8 + F9, F9 = F8 - F9;
      F10 = F10 + F11, F11 = F10 - F11;
      F14 = F14 + F15, F15 = F14 - F15;
      DM(I2, M7) = R8, PM(I10, M15) = R13;
      DM(I3, M7) = R13, PM(I11, M15) = R8;
      DM(I2, M1) = R10, PM(I10, M11) = R14;
      DM(I3, M1) = R14, PM(I11, M11) = R10;
      JUMP .__sel_fft_last2_lw_done;
.__sel_fft_last2_lw_even:
      F2 = F2 + F3, F3 = F2 - F3;
      F8 = F8 + F9, F9 = F8 - F9;
      F0 = F0 + F1, F1 = F0 - F1;
      F4 = F4 + F5, F5 = F4 - F5;
      DM(I2, M7) = R8, PM(I10, M15) = R3;
      DM(I3, M7) = R3, PM(I11, M15) = R8;
      DM(I2, M1) = R0, PM(I10, M11) = R4;
      DM(I3, M1) = R4, PM(I11, M11) = R0;
.__sel_fft_last2_lw_done:
      BIT CLR MODE1 0x200000;
      JUMP .__sel_fft_last2_ret;

.__sel_fft_dif_last2..end:
      .type __sel_fft_dif_last2.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_dif_last2. 140 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x6669645F;
.VAR = 0x73616C5F;
.VAR = 0x202E3274;
.VAR = 0x20303431;
.VAR = 0x0A302030;
.VAR = 0x00000000;
.ENDSEG;
