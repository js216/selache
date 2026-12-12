/* SPDX-License-Identifier: MIT */
/* tw.s --- sel_fft_init_step's twiddles for log2(n) odd */
/* Copyright (c) 2026 Jakob Kastelic */

// Set-up code (init_step.c), not the stages.  The tables' entries for
// log2(n) odd from 32 points on (fft_internal.h), each some W^e, e < n,
// W = e^(-2 pi i / n), and each as init_step.c's wexp makes it: with q
// = n/8, b = e / q and r = e % q, the first octant's W^j, j = r for b
// even and q - r for b odd, cos x and -sin x of x = j 2 pi / n by
// oct_cos and oct_sin, mirrored (-im, -re) for b odd and r > 0, then
// times (-i)^(b / 2).  Steps [0, n/2) are the radix-8 pass's slots, p'
// = 1, 3, 5, 7 in turn, k from 0 to q - 1 in each (entry
// __SEL_FFT_R8_AT(p', k), e = p' k); steps [n/2, n - 4) the radix-4
// passes', the step being the entry.  Slot p' = 1 is computed, two
// pairs of k at a time in SIMD (the same operations in the same order
// as oct_cos and oct_sin, two chains side by side so that no result
// waits); every later entry is a copy of one of its entries, turned,
// or of W^q (b odd and r = 0, computed once a call) or, after the
// first radix-4 pass, a plain copy of the pass before's.  A copy runs
// over the entries whose exponents lie in one octant b, its source
// stepping through the slot up or (mirrored) down.  At 32 and 128
// points, where the octants hold a few entries each, steps [0, n/2)
// are copied from images of what the rest makes (im32, im128), and at
// 8 points, whose tables are init_step.c's radix-2 stage's, all four
// from im8.
//
// The pointers are byte addresses, so the DAGs scale modifies by the
// four-byte access (MODIFY only with (NW)): every count is in words.
// The registers a function preserves (setjmp.s) that are used are
// pushed and read back from the frame; the S registers and USTAT1 are
// scratch.  The code may share re's block, where a DM access waits a
// cycle: the copies take re by the PM bus.

// The frame, words from I7 once set up: locals, then what is pushed.
//   1 from  2 to  3 q - 1  4 2 pi / n  5 re  6 im  7 -log2(q)
//   8 im - re (bytes)  9 W^q re  10 W^q im  11 h  12 at  13 the first
//   step of the pass less at  14 its end less at
//   15 M11  16 M10  17 M9  18 M8  19 M3  20 M2  21 M1  22 M0  23 I2
//   24 I1  25 I0  26 R15  27 R14  28 R13  29 R11  30 R10  31 R9
//   32 R7  33 R6  34 R5  35 R3

.SECTION/SW seg_auto_swco.__sel_fft_tw_r8.;

// void __sel_fft_tw_r8(const struct sel_fft *f, unsigned from,
//                      unsigned to)   (fft_internal.h)
//   R4 = f, R8 = from, R12 = to <= n - 4, log2(n) odd.
.GLOBAL __sel_fft_tw_r8.;
__sel_fft_tw_r8.:
      COMP(R12, R8);
      IF GT JUMP .__sel_fft_tw_r8_go;
      // no steps
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;
.__sel_fft_tw_r8_go:
      I4 = R4;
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
      R0 = M0;  DM(I7, M7) = R0;
      R0 = M1;  DM(I7, M7) = R0;
      R0 = M2;  DM(I7, M7) = R0;
      R0 = M3;  DM(I7, M7) = R0;
      DM(I7, M7) = M8;
      DM(I7, M7) = M9;
      DM(I7, M7) = M10;
      DM(I7, M7) = M11;
      R0 = DM(0, I4);
      R13 = DM(1, I4);
      R14 = DM(2, I4);
      I7 = MODIFY(I7, -14) (NW);
      R1 = 8;
      COMP(R0, R1);
      IF EQ JUMP .__sel_fft_tw_r8_n8;
      R1 = LEFTZ R0;                // 31 - log2(n)
      R2 = 28;
      R10 = R1 - R2;                // -log2(q)
      R11 = LSHIFT R0 BY -3;
      R11 = R11 - 1;                // q - 1
      R3 = R14 - R13;
      R2 = 31;
      R1 = R1 - R2;
      R2 = 0x40C90FDB;
      F2 = SCALB F2 BY R1;          // 2 pi / n
      DM(1, I7) = R8;
      DM(2, I7) = R12;
      DM(3, I7) = R11;
      DM(4, I7) = F2;
      DM(5, I7) = R13;
      DM(6, I7) = R14;
      DM(7, I7) = R10;
      DM(8, I7) = R3;
      M0 = 7;
      M8 = 7;
      R1 = 16;
      COMP(R11, R1);
      IF LT JUMP .__sel_fft_tw_r8_im;
      R0 = R11 + 1;                 // q
      COMP(R8, R0);
      IF GE JUMP .__sel_fft_tw_r8_sl;

      // Slot p' = 1, k from ka = from to kb = min(to, q): W^k computed,
      // entry 8 (k / 2) + k % 2.  An odd ka alone first, then pairs of
      // k in SIMD (two at a time in the loop, one alone first for an
      // odd number of them), an even kb - 1 alone last.
      R6 = PASS R8;
      R7 = MIN(R12, R0);
      I4 = .__sel_fft_tw_r8_ct.;
      F15 = PASS F2;
      M4 = 8;
      M12 = 8;
      R0 = LSHIFT R6 BY 4;
      BTST R6 BY 0;
      R1 = 12;
      IF NOT SZ R0 = R0 - R1;
      R1 = R13 + R0;
      I13 = R1;
      R1 = R14 + R0;
      I0 = R1;
      F13 = FLOAT R6;
      BTST R6 BY 0;
      NOP;
      NOP;
      NOP;
      NOP;
      IF SZ JUMP .__sel_fft_tw_r8_c0;
      CALL .__sel_fft_tw_r8_one;
      PM(I13, M8) = F1;
      DM(I0, M0) = F4;
      R6 = R6 + 1;
.__sel_fft_tw_r8_c0:
      R0 = R7 - R6;
      R2 = LSHIFT R0 BY -1;         // pairs
      R12 = LSHIFT R0 BY -2;        // pairs of pairs
      F13 = FLOAT R6;
      R1 = R6 + 1;
      F1 = FLOAT R1;
      S13 = R1;
      R4 = 3;
      R1 = R6 + R4;
      R4 = R1 - 1;
      F1 = FLOAT R1;
      S3 = R1;
      F3 = FLOAT R4;
      S15 = R15;
      BTST R2 BY 0;
      R2 = PASS R2;
      NOP;
      NOP;
      NOP;
      NOP;
      IF EQ JUMP .__sel_fft_tw_r8_c3;
      IF SZ JUMP .__sel_fft_tw_r8_c1;
      BIT SET MODE1 0x200000;
      NOP;
      CALL .__sel_fft_tw_r8_one;
      F14 = DM(18, I4);
      PM(I13, M12) = F1;
      DM(I0, M4) = F4;
      F13 = F13 + F14;
      F3 = F3 + F14;
      BIT CLR MODE1 0x200000;
      NOP;
      R12 = PASS R12;
      NOP;
      NOP;
      NOP;
      NOP;
      IF EQ JUMP .__sel_fft_tw_r8_c3;
.__sel_fft_tw_r8_c1:
      BIT SET MODE1 0x200000;
      NOP;
      // chain A: k in F13, F0 F1 F2 F4 F5, its constants in F14; chain
      // B: k in F3, F8 F9 F10 F11 F12, constants in F6; F15 the step
      F0 = F13 * F15;
      F8 = F3 * F15;
      LCNTR = R12, DO .__sel_fft_tw_r8_c2 UNTIL LCE;
            F1 = -F0;
            F9 = -F8;
            F0 = F0 * F0;
            F8 = F8 * F8, F14 = DM(0, I4);
            F2 = F0 * F14, F6 = DM(0, I4);
            F10 = F8 * F6, F14 = DM(2, I4);
            F4 = F0 * F14, F6 = DM(2, I4);
            F11 = F8 * F6;
            F5 = F0 * F0;
            F12 = F8 * F8, F14 = DM(14, I4);
            F2 = F2 + F14, F6 = DM(14, I4);
            F10 = F10 + F6, F14 = DM(4, I4);
            F4 = F4 + F14, F6 = DM(4, I4);
            F11 = F11 + F6, F14 = DM(16, I4);
            F13 = F13 + F14, F6 = DM(16, I4);
            F3 = F3 + F6;
            F4 = F4 * F5;
            F11 = F11 * F12;
            F4 = F4 + F2;
            F11 = F11 + F10, F14 = DM(8, I4);
            F2 = F0 * F14, F6 = DM(8, I4);
            F10 = F8 * F6;
            F4 = F4 * F1;
            F11 = F11 * F9, F14 = DM(6, I4);
            F0 = F0 * F14, F6 = DM(6, I4);
            F8 = F8 * F6, F14 = DM(10, I4);
            F2 = F2 + F14, F6 = DM(10, I4);
            F10 = F10 + F6, F14 = DM(12, I4);
            F1 = F5 * F14, F6 = DM(12, I4);
            F9 = F12 * F6, F14 = DM(14, I4);
            F0 = F0 + F14, F6 = DM(14, I4);
            F8 = F8 + F6;
            F1 = F1 + F2, DM(I0, M4) = F4;
            F9 = F9 + F10, DM(I0, M4) = F11;
            F1 = F1 * F5;
            F9 = F9 * F12;
            F1 = F1 + F0;
            F9 = F9 + F8;
            F0 = F13 * F15, PM(I13, M12) = F1;
.__sel_fft_tw_r8_c2:
            F8 = F3 * F15, PM(I13, M12) = F9;
      BIT CLR MODE1 0x200000;
      NOP;
.__sel_fft_tw_r8_c3:
      BTST R7 BY 0;
      R0 = R7 - 1;
      F13 = FLOAT R0;
      NOP;
      NOP;
      NOP;
      IF SZ JUMP .__sel_fft_tw_r8_sl;
      CALL .__sel_fft_tw_r8_one;
      PM(I13, M12) = F1;
      DM(I0, M4) = F4;

      // Slots p' = 3, 5, 7 (R9 = p'): k from ka to kb, e = p' k; base
      // = q (p' - 1) / 2 the slot's first step.  The octants: b even,
      // the source W^r, r = e % q, going up p' a step (r and k of one
      // parity; entry 8 (r / 2) + r % 2 of slot p' = 1: + 4 p' - 3 from
      // r even, + 4 p' + 3 from r odd); b odd, W^(q - r), going down
      // (- 4 p' - 3 from even, - 4 p' + 3 from odd).  The destination
      // likewise + 1 from k even, + 7 from k odd.  In an octant an odd
      // k alone first, then pairs, an even one alone last, the lone ones
      // by conditional instructions.  Re goes by the PM bus (A: re or,
      // turned, im of the source), im by the DM bus (B), so that the
      // stores do not meet the code in its block when that is re's.
      // The next octant is b + 1, or at 32 points b + 2 too (q < p'):
      // TF holds its b's parity.
.__sel_fft_tw_r8_sl:
      R13 = DM(5, I7);
      R14 = DM(6, I7);
      R11 = DM(3, I7);
      R10 = DM(7, I7);
      R3 = DM(8, I7);
      R9 = 3;
.__sel_fft_tw_r8_s0:
      R1 = R11 + 1;                 // q
      R0 = R9 - 1;
      R0 = R0 * R1 (SSI);
      R15 = DM(2, I7);
      R8 = DM(1, I7);
      R0 = LSHIFT R0 BY -1;         // base
      R2 = R0 + R1;
      COMP(R15, R0);
      IF LE JUMP .__sel_fft_tw_r8_ret;
      COMP(R8, R2);
      IF GE JUMP .__sel_fft_tw_r8_sn;
      R6 = MAX(R8, R0);
      R6 = R6 - R0;                 // ka
      R7 = MIN(R15, R2);
      R7 = R7 - R0;                 // kb
      R5 = R6 * R9 (SSI);           // e
      R1 = LSHIFT R9 BY 2;
      R2 = 3;
      R4 = R1 - R2;
      M1 = R4;
      M9 = R4;
      R4 = -R4;
      M4 = R4;
      M12 = R4;
      R4 = R1 + R2;
      M2 = R4;
      M10 = R4;
      R4 = -R4;
      M3 = R4;
      M11 = R4;
      // an octant's length: ceil((q - r) / p') by 2^16 / p' rounded up
      R15 = 21846;
      R2 = 5;
      R4 = 13108;
      COMP(R9, R2);
      IF EQ R15 = PASS R4;
      R2 = 7;
      R4 = 9363;
      COMP(R9, R2);
      IF EQ R15 = PASS R4;
      // the destination: 16 k - 12 (k % 2) + 4 (p' - 1) bytes
      R0 = LSHIFT R6 BY 4;
      BTST R6 BY 0;
      R2 = 12;
      IF NOT SZ R0 = R0 - R2;
      R1 = R9 - 1;
      R1 = LSHIFT R1 BY 2;
      R0 = R0 + R1;
      R1 = R13 + R0;
      I13 = R1;
      R1 = R14 + R0;
      I0 = R1;
      R0 = LSHIFT R5 BY R10;
      USTAT1 = R0;
      BIT TST USTAT1 0x1;
      NOP;
      NOP;
      NOP;
      NOP;
      NOP;
      IF TF JUMP .__sel_fft_tw_r8_ao (DB);
      R0 = LSHIFT R5 BY R10;
      R1 = R5 AND R11;
.__sel_fft_tw_r8_ae:
      // b even (R0 = b, R1 = r)
      R2 = R11 - R1;                // q - 1 - r
      R4 = R2 + R9;
      R4 = R4 * R15 (SSI);
      R12 = LSHIFT R0 BY 4;
      R8 = .__sel_fft_tw_r8_ot.;
      R12 = R12 + R8;
      I1 = R12;                     // ot's row for b
      R0 = LSHIFT R1 BY 4;
      BTST R1 BY 0;
      R8 = 12;
      IF NOT SZ R0 = R0 - R8;       // the source, bytes
      R4 = LSHIFT R4 BY -16;
      R8 = R7 - R6;
      R4 = MIN(R4, R8);             // the octant's entries
      R2 = DM(0, I1);
      R8 = R6 + R4;                 // its end
      R2 = R2 AND R3;
      R1 = R13 + R2;
      R1 = R1 + R0;
      I12 = R1;                     // A
      R1 = R14 - R2;
      R1 = R1 + R0;
      I4 = R1;                      // B
      R2 = R4 * R9 (SSI), F4 = DM(1, I1);
      R5 = R5 + R2;
      R0 = LSHIFT R5 BY R10;
      USTAT1 = R0;
      R1 = R6 + 1;
      R1 = LSHIFT R1 BY -1;
      R2 = LSHIFT R8 BY -1;
      BIT TST USTAT1 0x1;
      F12 = DM(2, I1);
      R2 = R2 - R1;                 // pairs
      BTST R6 BY 0;
      R6 = R8;
      IF NOT SZ F1 = DM(I4, M2);
      IF NOT SZ F0 = PM(I12, M10);
      IF NOT SZ F1 = F1 * F12;
      IF NOT SZ F0 = F0 * F4;
      IF NOT SZ DM(I0, M0) = F1;
      IF NOT SZ PM(I13, M8) = F0;
      BTST R8 BY 0;
      IF EQ JUMP .__sel_fft_tw_r8_aet;
      LCNTR = R2, DO .__sel_fft_tw_r8_ael UNTIL LCE;
            F1 = DM(I4, M1), F0 = PM(I12, M9);
            F1 = F1 * F12, F8 = DM(I4, M2), F2 = PM(I12, M10);
            F0 = F0 * F4;
            F8 = F8 * F12, DM(I0, M6) = F1;
            F2 = F2 * F4, PM(I13, M14) = F0;
.__sel_fft_tw_r8_ael:
            DM(I0, M0) = F8, PM(I13, M8) = F2;
.__sel_fft_tw_r8_aet:
      COMP(R6, R7);
      IF NOT SZ F1 = DM(I4, M1);
      IF NOT SZ F0 = PM(I12, M9);
      IF NOT SZ F1 = F1 * F12;
      IF NOT SZ F0 = F0 * F4;
      IF NOT SZ DM(I0, M6) = F1;
      IF NOT SZ PM(I13, M14) = F0;
      IF GE JUMP .__sel_fft_tw_r8_sn;
      IF NOT TF JUMP .__sel_fft_tw_r8_ae (DB);
      R0 = LSHIFT R5 BY R10;
      R1 = R5 AND R11;
.__sel_fft_tw_r8_ao:
      // b odd (R0 = b, R1 = r > 0): mirrored
      R2 = R11 - R1;
      R4 = R2 + R9;
      R4 = R4 * R15 (SSI);
      R12 = LSHIFT R0 BY 4;
      R8 = .__sel_fft_tw_r8_ot.;
      R12 = R12 + R8;
      I1 = R12;
      R1 = R2 + 1;                  // q - r
      R0 = LSHIFT R1 BY 4;
      BTST R1 BY 0;
      R8 = 12;
      IF NOT SZ R0 = R0 - R8;
      R4 = LSHIFT R4 BY -16;
      R8 = R7 - R6;
      R4 = MIN(R4, R8);
      R2 = DM(0, I1);
      R8 = R6 + R4;
      R2 = R2 AND R3;
      R1 = R13 + R2;
      R1 = R1 + R0;
      I12 = R1;
      R1 = R14 - R2;
      R1 = R1 + R0;
      I4 = R1;
      R2 = R4 * R9 (SSI), F4 = DM(1, I1);
      R5 = R5 + R2;
      R0 = LSHIFT R5 BY R10;
      USTAT1 = R0;
      R1 = R6 + 1;
      R1 = LSHIFT R1 BY -1;
      R2 = LSHIFT R8 BY -1;
      BIT TST USTAT1 0x1;
      F12 = DM(2, I1);
      R2 = R2 - R1;
      BTST R6 BY 0;
      R6 = R8;
      IF NOT SZ F1 = DM(I4, M4);
      IF NOT SZ F0 = PM(I12, M12);
      IF NOT SZ F1 = F1 * F12;
      IF NOT SZ F0 = F0 * F4;
      IF NOT SZ DM(I0, M0) = F1;
      IF NOT SZ PM(I13, M8) = F0;
      BTST R8 BY 0;
      IF EQ JUMP .__sel_fft_tw_r8_aot;
      LCNTR = R2, DO .__sel_fft_tw_r8_aol UNTIL LCE;
            F1 = DM(I4, M3), F0 = PM(I12, M11);
            F1 = F1 * F12, F8 = DM(I4, M4), F2 = PM(I12, M12);
            F0 = F0 * F4;
            F8 = F8 * F12, DM(I0, M6) = F1;
            F2 = F2 * F4, PM(I13, M14) = F0;
.__sel_fft_tw_r8_aol:
            DM(I0, M0) = F8, PM(I13, M8) = F2;
.__sel_fft_tw_r8_aot:
      COMP(R6, R7);
      IF NOT SZ F1 = DM(I4, M3);
      IF NOT SZ F0 = PM(I12, M11);
      IF NOT SZ F1 = F1 * F12;
      IF NOT SZ F0 = F0 * F4;
      IF NOT SZ DM(I0, M6) = F1;
      IF NOT SZ PM(I13, M14) = F0;
      IF GE JUMP .__sel_fft_tw_r8_sn;
      IF NOT TF JUMP .__sel_fft_tw_r8_ae (DB);
      R0 = LSHIFT R5 BY R10;
      R1 = R5 AND R11;
      JUMP .__sel_fft_tw_r8_ao;
.__sel_fft_tw_r8_sn:
      R0 = 2;
      R9 = R9 + R0;
      R0 = 9;
      COMP(R9, R0);
      IF LT JUMP .__sel_fft_tw_r8_s0;
      JUMP .__sel_fft_tw_r8_rb;

      // 32 and 128 points: the steps below n/2 copied from im32 or
      // im128, the entries as they are, a slot (R9) at a time: k from ka
      // to kb, entry 8 (k / 2) + 2 sl + k % 2, + 1 from k even and + 7
      // from k odd; an odd ka and an even kb - 1 alone, by conditional
      // instructions.
.__sel_fft_tw_r8_im:
      R5 = .__sel_fft_tw_r8_i32.;
      R2 = .__sel_fft_tw_r8_i128.;
      R0 = 3;
      COMP(R11, R0);
      IF NE R5 = PASS R2;           // the image's re
      R3 = R11 + 1;
      R3 = LSHIFT R3 BY 4;          // its im, 16 q bytes on
      R9 = 0;
.__sel_fft_tw_r8_i0:
      R1 = R11 + 1;
      R0 = R1 * R9 (SSI);           // base
      R15 = DM(2, I7);
      R8 = DM(1, I7);
      R2 = R0 + R1;
      COMP(R15, R0);
      IF LE JUMP .__sel_fft_tw_r8_i3;
      COMP(R8, R2);
      IF GE JUMP .__sel_fft_tw_r8_i2;
      R6 = MAX(R8, R0);
      R6 = R6 - R0;                 // ka
      R7 = MIN(R15, R2);
      R7 = R7 - R0;                 // kb
      // entry of ka: 16 ka - 12 (ka % 2) + 8 sl bytes
      R0 = LSHIFT R6 BY 4;
      BTST R6 BY 0;
      R1 = 12;
      IF NOT SZ R0 = R0 - R1;
      R1 = LSHIFT R9 BY 3;
      R0 = R0 + R1;
      R1 = R5 + R0;
      I4 = R1;
      R1 = R1 + R3;
      I12 = R1;
      R1 = R13 + R0;
      I13 = R1;
      R1 = R14 + R0;
      I0 = R1;
      R1 = R6 + 1;
      R1 = LSHIFT R1 BY -1;
      R2 = LSHIFT R7 BY -1;
      R2 = R2 - R1;                 // pairs
      BTST R6 BY 0;
      IF NOT SZ F0 = DM(I4, M0);
      IF NOT SZ F1 = PM(I12, M8);
      IF NOT SZ PM(I13, M8) = F0;
      IF NOT SZ DM(I0, M0) = F1;
      BTST R7 BY 0;
      IF EQ JUMP .__sel_fft_tw_r8_it;
      LCNTR = R2, DO .__sel_fft_tw_r8_il UNTIL LCE;
            F0 = DM(I4, M6), F1 = PM(I12, M14);
            F2 = DM(I4, M0), F8 = PM(I12, M8);
            DM(I0, M6) = F1, PM(I13, M14) = F0;
.__sel_fft_tw_r8_il:
            DM(I0, M0) = F8, PM(I13, M8) = F2;
.__sel_fft_tw_r8_it:
      IF NOT SZ F0 = DM(I4, M6);
      IF NOT SZ F1 = PM(I12, M14);
      IF NOT SZ PM(I13, M14) = F0;
      IF NOT SZ DM(I0, M6) = F1;
.__sel_fft_tw_r8_i2:
      R9 = R9 + 1;
      R0 = 4;
      COMP(R9, R0);
      IF LT JUMP .__sel_fft_tw_r8_i0;
.__sel_fft_tw_r8_i3:
      R3 = DM(8, I7);
      JUMP .__sel_fft_tw_r8_rb;

      // The radix-4 passes, h = q, q/4, ... down to 4, entries [at, at
      // + 3h), at = n - 4h: slot c of pair i, entry at + 6i + c, w^(kk
      // (2i + c % 2)), kk = (2, 1, 3)[c / 2], w = W^(n / 4h).  The steps
      // of a pass in [lo, hi): for each c, i from ceil((lo - at - c) /
      // 6) to ceil((hi - at - c) / 6).  The first pass's (h = q) are
      // W^e, e = 2 kk (2i + c % 2), copied by octants from slot p' = 1
      // (r = e % q even: entry 4r, the source 16 kk words a step) or W^q
      // turned; each later pass's are copies of the pass before's slot
      // c / 2 of pair 4i + 2 (c % 2), entry at - 12h + 24i + 12 (c % 2)
      // + c - c % 2.
.__sel_fft_tw_r8_rb:
      R15 = DM(2, I7);
      R0 = R11 + 1;
      R1 = LSHIFT R0 BY 2;
      COMP(R15, R1);
      IF LE JUMP .__sel_fft_tw_r8_ret;
      M0 = 6;
      M8 = 6;
      R9 = PASS R0;                 // h
.__sel_fft_tw_r8_p0:
      DM(11, I7) = R9;
      R0 = R11 + 1;
      R0 = LSHIFT R0 BY 3;          // n
      R1 = LSHIFT R9 BY 2;
      R7 = R0 - R1;                 // at
      R15 = DM(2, I7);
      COMP(R15, R7);
      IF LE JUMP .__sel_fft_tw_r8_ret;
      R1 = R9 + R9;
      R1 = R1 + R9;
      R8 = DM(1, I7);
      R2 = R7 + R1;                 // at + 3h
      COMP(R8, R2);
      IF GE JUMP .__sel_fft_tw_r8_pn;
      R0 = MAX(R8, R7);
      R0 = R0 - R7;
      R1 = MIN(R15, R2);
      R1 = R1 - R7;
      DM(12, I7) = R7;
      DM(13, I7) = R0;
      DM(14, I7) = R1;
      I1 = .__sel_fft_tw_r8_gt.;
      R0 = R11 + 1;
      COMP(R9, R0);
      IF NE JUMP .__sel_fft_tw_r8_g2;
      I4 = .__sel_fft_tw_r8_ct.;
      F15 = DM(4, I7);
      F13 = FLOAT R0;
      CALL .__sel_fft_tw_r8_one;
      DM(9, I7) = F1;
      DM(10, I7) = F4;
      R13 = DM(5, I7);
      R14 = DM(6, I7);

      // the first pass: a group a slot c
.__sel_fft_tw_r8_g0:
      R0 = DM(0, I1);               // c, or -1 after the last
      R5 = DM(13, I7);
      R6 = DM(14, I7);
      R12 = 10923;
      R8 = 5;
      R0 = PASS R0;
      IF LT JUMP .__sel_fft_tw_r8_pn;
      R5 = R5 - R0;
      R5 = R5 + R8;
      R5 = R5 * R12 (SSI);
      R5 = LSHIFT R5 BY -16;        // i0
      R6 = R6 - R0;
      R6 = R6 + R8;
      R6 = R6 * R12 (SSI);
      R6 = LSHIFT R6 BY -16;
      R1 = LSHIFT R5 BY 1;
      R2 = LSHIFT R5 BY 2;
      R6 = R6 - R5;                 // the group's entries
      IF LE JUMP .__sel_fft_tw_r8_g0n;
      R1 = R1 + R2;
      R1 = R1 + R0;
      R2 = DM(12, I7);
      R1 = R1 + R2;
      R1 = LSHIFT R1 BY 2;          // at + 6 i0 + c, bytes
      R2 = R13 + R1;
      I13 = R2;
      R2 = R14 + R1;
      I0 = R2;
      R7 = DM(1, I1);               // kk
      R1 = DM(2, I1);               // 2 (c % 2)
      R2 = LSHIFT R5 BY 2;
      R2 = R2 + R1;
      R5 = R2 * R7 (SSI);           // e
      R9 = DM(3, I1);               // 2^16 / de, rounded up
      R15 = LSHIFT R7 BY 4;         // the source's step, words
      R7 = LSHIFT R7 BY 2;          // de
.__sel_fft_tw_r8_bs:
      // an octant b of the group: R5 = e, R6 entries left
      R0 = LSHIFT R5 BY R10;        // b
      R1 = LSHIFT R0 BY 4;
      R2 = .__sel_fft_tw_r8_ot.;
      R2 = R2 + R1;
      I2 = R2;
      R2 = R11 + 1;                 // q
      R4 = R11 + R2;                // 2q - 1
      R1 = R5 XOR R2;
      R1 = R1 AND R4;               // 0: b odd, r = 0
      IF EQ JUMP .__sel_fft_tw_r8_bq;
      R1 = R5 AND R11;              // r
      R2 = R2 - R1;                 // q - r
      R4 = R2 + R7;
      R4 = R4 - 1;
      R4 = R4 * R9 (SSI);
      R4 = LSHIFT R4 BY -16;
      R4 = MIN(R4, R6);             // the octant's entries
      BTST R0 BY 0;
      R8 = PASS R15;
      IF NOT SZ R1 = PASS R2;
      IF NOT SZ R8 = -R15;
      M1 = R8;
      M9 = R8;
      R1 = LSHIFT R1 BY 4;          // the source, 16 r bytes (r even)
      R6 = R6 - R4;
      R0 = R4 * R7 (SSI);
      R5 = R5 + R0;
      R2 = DM(0, I2);
      R2 = R2 AND R3;
      R8 = R13 + R2;
      R8 = R8 + R1;
      I12 = R8;
      R8 = R14 - R2;
      R8 = R8 + R1;
      I4 = R8;
      R2 = R4;
      F4 = DM(1, I2);
      F12 = DM(2, I2);
      CALL .__sel_fft_tw_r8_u;
      R6 = PASS R6;
      IF GT JUMP .__sel_fft_tw_r8_bs;
.__sel_fft_tw_r8_g0n:
      I1 = MODIFY(I1, 5) (NW);
      JUMP .__sel_fft_tw_r8_g0;
.__sel_fft_tw_r8_bq:
      // e an odd multiple of q: W^q turned by b / 2, octant b - 1's
      R8 = DM(-4, I2);
      R0 = DM(9, I7);
      R1 = DM(10, I7);
      R2 = R0;
      R8 = PASS R8;
      IF NE R0 = PASS R1;
      IF NE R1 = PASS R2;
      F4 = DM(-3, I2);
      F12 = DM(-2, I2);
      F0 = F0 * F4;
      F1 = F1 * F12;
      R5 = R5 + R7;
      PM(I13, M8) = F0;
      DM(I0, M0) = F1;
      R6 = R6 - 1;
      IF GT JUMP .__sel_fft_tw_r8_bs;
      JUMP .__sel_fft_tw_r8_g0n;

      // a later pass: plain copies
.__sel_fft_tw_r8_g2:
      R0 = 24;
      M1 = R0;
      M9 = R0;
.__sel_fft_tw_r8_g3:
      R0 = DM(0, I1);
      R5 = DM(13, I7);
      R6 = DM(14, I7);
      R12 = 10923;
      R8 = 5;
      R0 = PASS R0;
      IF LT JUMP .__sel_fft_tw_r8_pn;
      R5 = R5 - R0;
      R5 = R5 + R8;
      R5 = R5 * R12 (SSI);
      R5 = LSHIFT R5 BY -16;        // i0
      R6 = R6 - R0;
      R6 = R6 + R8;
      R6 = R6 * R12 (SSI);
      R6 = LSHIFT R6 BY -16;
      R1 = LSHIFT R5 BY 1;
      R2 = LSHIFT R5 BY 2;
      R6 = R6 - R5;                 // the group's entries
      IF LE JUMP .__sel_fft_tw_r8_g3n;
      R1 = R1 + R2;                 // 6 i0
      R2 = DM(12, I7);              // at
      R1 = R1 + R2;
      R2 = R1 + R0;
      R2 = LSHIFT R2 BY 2;          // at + 6 i0 + c, bytes
      R8 = R13 + R2;
      I13 = R8;
      R8 = R14 + R2;
      I0 = R8;
      R8 = DM(11, I7);              // h
      R2 = LSHIFT R8 BY 3;
      R8 = LSHIFT R8 BY 2;
      R8 = R8 + R2;                 // 12 h
      R1 = R1 - R8;
      R2 = LSHIFT R5 BY 4;
      R1 = R1 + R2;
      R2 = LSHIFT R5 BY 1;
      R1 = R1 + R2;                 // at - 12h + 24 i0
      R8 = DM(4, I1);               // 12 (c % 2) + c - c % 2
      R1 = R1 + R8;
      R1 = LSHIFT R1 BY 2;
      R8 = R13 + R1;
      I12 = R8;
      R8 = R14 + R1;
      I4 = R8;
      R2 = R6;
      R0 = 0x3F800000;
      F4 = PASS F0;
      F12 = PASS F0;
      CALL .__sel_fft_tw_r8_u;
.__sel_fft_tw_r8_g3n:
      I1 = MODIFY(I1, 5) (NW);
      JUMP .__sel_fft_tw_r8_g3;
.__sel_fft_tw_r8_pn:
      R9 = DM(11, I7);
      R9 = LSHIFT R9 BY -2;
      R0 = 4;
      COMP(R9, R0);
      IF GE JUMP .__sel_fft_tw_r8_p0;

.__sel_fft_tw_r8_ret:
      R3 = DM(35, I7);
      R5 = DM(34, I7);
      R6 = DM(33, I7);
      R7 = DM(32, I7);
      R9 = DM(31, I7);
      R10 = DM(30, I7);
      R11 = DM(29, I7);
      R13 = DM(28, I7);
      R14 = DM(27, I7);
      R15 = DM(26, I7);
      I0 = DM(25, I7);
      I1 = DM(24, I7);
      I2 = DM(23, I7);
      M0 = DM(22, I7);
      M1 = DM(21, I7);
      M2 = DM(20, I7);
      M3 = DM(19, I7);
      M8 = DM(18, I7);
      M9 = DM(17, I7);
      M10 = DM(16, I7);
      M11 = DM(15, I7);
      I12 = DM(M7, I6);
      JUMP (M14, I12) (DB);
      RFRAME;
      NOP;

      // 8 points: the four steps are the entries, copied from im8.
.__sel_fft_tw_r8_n8:
      R1 = LSHIFT R8 BY 2;
      R2 = .__sel_fft_tw_r8_i8.;
      R2 = R2 + R1;
      I4 = R2;
      R2 = R13 + R1;
      I12 = R2;
      R2 = R14 + R1;
      I13 = R2;
      R0 = R12 - R8;
      LCNTR = R0, DO .__sel_fft_tw_r8_n8l UNTIL LCE;
            F1 = DM(4, I4);
            F0 = DM(I4, M6);
            PM(I13, M14) = F1;
.__sel_fft_tw_r8_n8l:
            PM(I12, M14) = F0;
      JUMP .__sel_fft_tw_r8_ret;

// R2 >= 1 entries: re = F4 times the one from I12 (PM), im = F12 times
// the one from I4 (DM), M9 and M1 a step, to I13 (PM) and I0 (DM), M8
// and M0 a step.
.__sel_fft_tw_r8_u:
      R0 = LSHIFT R2 BY -1;
      BTST R2 BY 0;
      R0 = PASS R0;
      IF EQ JUMP .__sel_fft_tw_r8_ut;
      LCNTR = R0, DO .__sel_fft_tw_r8_ul UNTIL LCE;
            F1 = DM(I4, M1), F0 = PM(I12, M9);
            F1 = F1 * F12, F8 = DM(I4, M1), F2 = PM(I12, M9);
            F0 = F0 * F4;
            F8 = F8 * F12, DM(I0, M0) = F1;
            F2 = F2 * F4, PM(I13, M8) = F0;
.__sel_fft_tw_r8_ul:
            DM(I0, M0) = F8, PM(I13, M8) = F2;
.__sel_fft_tw_r8_ut:
      IF SZ RTS;
      F1 = DM(I4, M1), F0 = PM(I12, M9);
      F1 = F1 * F12;
      F0 = F0 * F4;
      RTS (DB);
      DM(I0, M0) = F1;
      PM(I13, M8) = F0;

// W^k of k in F13 (in SIMD a pair, PEx and PEy): cos x in F1, -sin x
// in F4, x = k F15; I4 = ct.  F0, F2, F5 and F14 scratch.
.__sel_fft_tw_r8_one:
      F0 = F13 * F15;
      F1 = -F0;
      F0 = F0 * F0, F14 = DM(0, I4);
      F2 = F0 * F14, F14 = DM(2, I4);
      F4 = F0 * F14;
      F5 = F0 * F0, F14 = DM(14, I4);
      F2 = F2 + F14, F14 = DM(4, I4);
      F4 = F4 + F14;
      F4 = F4 * F5;
      F4 = F4 + F2, F14 = DM(8, I4);
      F2 = F0 * F14, F14 = DM(6, I4);
      F4 = F4 * F1;
      F0 = F0 * F14, F14 = DM(10, I4);
      F2 = F2 + F14, F14 = DM(12, I4);
      F1 = F5 * F14, F14 = DM(14, I4);
      F0 = F0 + F14;
      F1 = F1 + F2;
      RTS (DB);
      F1 = F1 * F5;
      F1 = F1 + F0;
.__sel_fft_tw_r8..end:
      .type __sel_fft_tw_r8.,STT_FUNC;

// oct_sin's and oct_cos's coefficients, 1, 4 and 2, each twice (SIMD)
.SECTION/DOUBLE32 seg_auto_data.__sel_fft_tw_r8_ct.;
.VAR .__sel_fft_tw_r8_ct. = 0xBE2AAAA3;
.VAR = 0xBE2AAAA3;
.VAR = 0xB94CA1F9;
.VAR = 0xB94CA1F9;
.VAR = 0x3C08839E;
.VAR = 0x3C08839E;
.VAR = 0xBF000000;
.VAR = 0xBF000000;
.VAR = 0xBAB609BA;
.VAR = 0xBAB609BA;
.VAR = 0x3D2AAAA4;
.VAR = 0x3D2AAAA4;
.VAR = 0x37CC9A17;
.VAR = 0x37CC9A17;
.VAR = 0x3F800000;
.VAR = 0x3F800000;
.VAR = 0x40800000;
.VAR = 0x40800000;
.VAR = 0x40000000;
.VAR = 0x40000000;

// Octant b's turn: -1 when the copy takes re from the source's im and
// im from its re, then the signs of re and im, and a word unused.
.SECTION/DOUBLE32 seg_auto_data.__sel_fft_tw_r8_ot.;
.VAR .__sel_fft_tw_r8_ot. = 0x00000000;
.VAR = 0x3F800000;
.VAR = 0x3F800000;
.VAR = 0x00000000;
.VAR = 0xFFFFFFFF;
.VAR = 0xBF800000;
.VAR = 0xBF800000;
.VAR = 0x00000000;
.VAR = 0xFFFFFFFF;
.VAR = 0x3F800000;
.VAR = 0xBF800000;
.VAR = 0x00000000;
.VAR = 0x00000000;
.VAR = 0xBF800000;
.VAR = 0x3F800000;
.VAR = 0x00000000;
.VAR = 0x00000000;
.VAR = 0xBF800000;
.VAR = 0xBF800000;
.VAR = 0x00000000;
.VAR = 0xFFFFFFFF;
.VAR = 0x3F800000;
.VAR = 0x3F800000;
.VAR = 0x00000000;
.VAR = 0xFFFFFFFF;
.VAR = 0xBF800000;
.VAR = 0x3F800000;
.VAR = 0x00000000;
.VAR = 0x00000000;
.VAR = 0x3F800000;
.VAR = 0xBF800000;
.VAR = 0x00000000;

// The radix-4 passes' slots c: c, kk, 2 (c % 2), 2^16 / 4 kk rounded
// up, 12 (c % 2) + c - c % 2; then -1.
.SECTION/DOUBLE32 seg_auto_data.__sel_fft_tw_r8_gt.;
.VAR .__sel_fft_tw_r8_gt. = 0x00000000;
.VAR = 0x00000002;
.VAR = 0x00000000;
.VAR = 0x00002000;
.VAR = 0x00000000;
.VAR = 0x00000001;
.VAR = 0x00000002;
.VAR = 0x00000002;
.VAR = 0x00002000;
.VAR = 0x0000000C;
.VAR = 0x00000002;
.VAR = 0x00000001;
.VAR = 0x00000000;
.VAR = 0x00004000;
.VAR = 0x00000002;
.VAR = 0x00000003;
.VAR = 0x00000001;
.VAR = 0x00000002;
.VAR = 0x00004000;
.VAR = 0x0000000E;
.VAR = 0x00000004;
.VAR = 0x00000003;
.VAR = 0x00000000;
.VAR = 0x00001556;
.VAR = 0x00000004;
.VAR = 0x00000005;
.VAR = 0x00000003;
.VAR = 0x00000002;
.VAR = 0x00001556;
.VAR = 0x00000010;
.VAR = 0xFFFFFFFF;

// The first n/2 entries at 32 and 128 points, as the code above makes
// them for larger n (init_step.c's wexp, entry by entry), and the
// tables at 8 points (init_step.c's code for log2(n) odd).
// 8 points: re, then im, of the four entries
.SECTION/DOUBLE32 seg_auto_data.__sel_fft_tw_r8_i8.;
.VAR .__sel_fft_tw_r8_i8. = 0x3F800000;
.VAR = 0x3F3504F2;
.VAR = 0x80000000;
.VAR = 0xBF3504F3;
.VAR = 0x80000000;
.VAR = 0xBF3504F3;
.VAR = 0xBF800000;
.VAR = 0xBF3504F2;

// 32 points: re, then im, of entries 0 to 15
.SECTION/DOUBLE32 seg_auto_data.__sel_fft_tw_r8_i32.;
.VAR .__sel_fft_tw_r8_i32. = 0x3F800000;
.VAR = 0x3F7B14BF;
.VAR = 0x3F800000;
.VAR = 0x3F54DB31;
.VAR = 0x3F800000;
.VAR = 0x3F0E39DA;
.VAR = 0x3F800000;
.VAR = 0x3E47C5C3;
.VAR = 0x3F6C835E;
.VAR = 0x3F54DB31;
.VAR = 0x3EC3EF15;
.VAR = 0xBE47C5C3;
.VAR = 0xBEC3EF15;
.VAR = 0xBF7B14BF;
.VAR = 0xBF6C835E;
.VAR = 0xBF0E39DA;
.VAR = 0x80000000;
.VAR = 0xBE47C5C3;
.VAR = 0x80000000;
.VAR = 0xBF0E39DA;
.VAR = 0x80000000;
.VAR = 0xBF54DB31;
.VAR = 0x80000000;
.VAR = 0xBF7B14BF;
.VAR = 0xBEC3EF15;
.VAR = 0xBF0E39DA;
.VAR = 0xBF6C835E;
.VAR = 0xBF7B14BF;
.VAR = 0xBF6C835E;
.VAR = 0xBE47C5C3;
.VAR = 0xBEC3EF15;
.VAR = 0x3F54DB31;

// 128 points: re, then im, of entries 0 to 63
.SECTION/DOUBLE32 seg_auto_data.__sel_fft_tw_r8_i128.;
.VAR .__sel_fft_tw_r8_i128. = 0x3F800000;
.VAR = 0x3F7FB10F;
.VAR = 0x3F800000;
.VAR = 0x3F7D3AAC;
.VAR = 0x3F800000;
.VAR = 0x3F7853F8;
.VAR = 0x3F800000;
.VAR = 0x3F710908;
.VAR = 0x3F7EC46D;
.VAR = 0x3F7D3AAC;
.VAR = 0x3F74FA0B;
.VAR = 0x3F676BD8;
.VAR = 0x3F61C598;
.VAR = 0x3F3DAEF8;
.VAR = 0x3F45E402;
.VAR = 0x3F039C3D;
.VAR = 0x3F7B14BF;
.VAR = 0x3F7853F8;
.VAR = 0x3F54DB31;
.VAR = 0x3F3DAEF8;
.VAR = 0x3F0E39DA;
.VAR = 0x3EAC7CD4;
.VAR = 0x3E47C5C3;
.VAR = 0xBE164084;
.VAR = 0x3F74FA0B;
.VAR = 0x3F710908;
.VAR = 0x3F22679A;
.VAR = 0x3F039C3D;
.VAR = 0x3DC8BD36;
.VAR = 0xBE164084;
.VAR = 0xBEF15AE9;
.VAR = 0xBF3DAEF8;
.VAR = 0x3F6C835E;
.VAR = 0x3F676BD8;
.VAR = 0x3EC3EF15;
.VAR = 0x3E78CFCD;
.VAR = 0xBEC3EF15;
.VAR = 0xBF187FC0;
.VAR = 0xBF6C835E;
.VAR = 0xBF7FB10F;
.VAR = 0x3F61C598;
.VAR = 0x3F5B941A;
.VAR = 0x3DC8BD36;
.VAR = 0xBD48FB30;
.VAR = 0xBF45E402;
.VAR = 0xBF676BD8;
.VAR = 0xBF74FA0B;
.VAR = 0xBF4D9F02;
.VAR = 0x3F54DB31;
.VAR = 0x3F4D9F02;
.VAR = 0xBE47C5C3;
.VAR = 0xBEAC7CD4;
.VAR = 0xBF7B14BF;
.VAR = 0xBF7FB10F;
.VAR = 0xBF0E39DA;
.VAR = 0xBE78CFCD;
.VAR = 0x3F45E402;
.VAR = 0x3F3DAEF8;
.VAR = 0xBEF15AE9;
.VAR = 0xBF187FC0;
.VAR = 0xBF74FA0B;
.VAR = 0xBF5B941A;
.VAR = 0x3DC8BD36;
.VAR = 0x3EDAE881;
.VAR = 0x80000000;
.VAR = 0xBD48FB30;
.VAR = 0x80000000;
.VAR = 0xBE164084;
.VAR = 0x80000000;
.VAR = 0xBE78CFCD;
.VAR = 0x80000000;
.VAR = 0xBEAC7CD4;
.VAR = 0xBDC8BD36;
.VAR = 0xBE164084;
.VAR = 0xBE94A032;
.VAR = 0xBEDAE881;
.VAR = 0xBEF15AE9;
.VAR = 0xBF2BEB4A;
.VAR = 0xBF22679A;
.VAR = 0xBF5B941A;
.VAR = 0xBE47C5C3;
.VAR = 0xBE78CFCD;
.VAR = 0xBF0E39DA;
.VAR = 0xBF2BEB4A;
.VAR = 0xBF54DB31;
.VAR = 0xBF710908;
.VAR = 0xBF7B14BF;
.VAR = 0xBF7D3AAC;
.VAR = 0xBE94A032;
.VAR = 0xBEAC7CD4;
.VAR = 0xBF45E402;
.VAR = 0xBF5B941A;
.VAR = 0xBF7EC46D;
.VAR = 0xBF7D3AAC;
.VAR = 0xBF61C598;
.VAR = 0xBF2BEB4A;
.VAR = 0xBEC3EF15;
.VAR = 0xBEDAE881;
.VAR = 0xBF6C835E;
.VAR = 0xBF7853F8;
.VAR = 0xBF6C835E;
.VAR = 0xBF4D9F02;
.VAR = 0xBEC3EF15;
.VAR = 0xBD48FB30;
.VAR = 0xBEF15AE9;
.VAR = 0xBF039C3D;
.VAR = 0xBF7EC46D;
.VAR = 0xBF7FB10F;
.VAR = 0xBF22679A;
.VAR = 0xBEDAE881;
.VAR = 0x3E94A032;
.VAR = 0x3F187FC0;
.VAR = 0xBF0E39DA;
.VAR = 0xBF187FC0;
.VAR = 0xBF7B14BF;
.VAR = 0xBF710908;
.VAR = 0xBE47C5C3;
.VAR = 0x3D48FB30;
.VAR = 0x3F54DB31;
.VAR = 0x3F7853F8;
.VAR = 0xBF22679A;
.VAR = 0xBF2BEB4A;
.VAR = 0xBF61C598;
.VAR = 0xBF4D9F02;
.VAR = 0x3E94A032;
.VAR = 0x3F039C3D;
.VAR = 0x3F7EC46D;
.VAR = 0x3F676BD8;
