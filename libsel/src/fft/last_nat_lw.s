/* SPDX-License-Identifier: MIT */
/* last_nat_lw.s --- The FFT's last pass to natural order, data in L1 */
/* Copyright (c) 2026 Jakob Kastelic */

// The last pass (h = 1, twiddles 1 and -i) of a transform whose earlier
// passes are sel_fft_rev's, its output in natural order, in place, with
// both arrays in L1, where long-word space reaches them (dif_last2.s has
// the long-word dual access).  As four rows of n / 4, run m = u n / 16 +
// v reads columns 4v to 4v + 3 of row u and its bin k belongs in row
// rev(k), column 4v' + rev(u), v' being v's log2(n) - 4 bits reversed:
// the 4 by 4 tile of v holds what tile v' needs.  Two loops:
//
// A, every tile in place: the runs of tile v go into tile v itself at
// the places they take in tile v', as in dif_last2.s's long-word path a
// lane at a time (runs u and u + 2 of a tile on PEx and PEy, which
// write next to each other: a SIMD store each bin, re by DM beside im by
// PM), eight instructions a lane, two lanes in flight, lanes u = 0 and
// 1 of each tile in turn, which read only what the lane before wrote
// into after it read it.  M3 / M4 (M11 / M12) step a load to the other
// row, M0-M2 (M8-M10) the stores.
//
// B, tiles v < v' swapped whole, four long words a row each array: a
// load of PEx's re pair by DM beside PEy's im pair by PM, each pair
// stored to the other tile.  v = t 2^k + rev(rb) and v' = rb 2^(k + m)
// + rev(t) for log2(n) - 4 = 2k + m bits, 1 <= rb < 2^k, 0 <= t < rb
// 2^m, so no tile is visited to be skipped: an outer loop on rb, an
// inner one on t, v by a fixed step (the last store's M0 / M8) and v'
// by BITREV of a counter.  Both tiles' pointers are set up a pair
// ahead.  The data of a pair (64 words) is twice the register file, so
// it goes through memory once more than sel_fft_rev's: about one
// instruction a point more.  With k = 1 (64 and 128 points, one or two
// pairs) a pair goes a row at a time, a loop of eight instructions
// four times, so that only its first pass misses the conflict cache
// with its PM accesses (the 32 of the pair at once all did).  The two
// NOPs before loop B keep its inner loop where the conflict cache's
// sets hold it from one call to the next.
//
.SECTION/SW seg_auto_swco.__sel_fft_last_nat_lw_core.;

// __sel_fft_last_nat_lw_core   (nat.s)
//   DM(1, I7) = re, DM(2, I7) = im, DM(3, I7) = n >= 32, both in L1
//   (nat.s's frame); called with the registers a function preserves
//   already pushed: it changes them.
.GLOBAL __sel_fft_last_nat_lw_core.;
__sel_fft_last_nat_lw_core.:
      R0 = DM(1, I7);
      R1 = DM(2, I7);
      R8 = DM(3, I7);
      R2 = LSHIFT R8 BY -1;
      M0 = R2;
      M8 = R2;
      R3 = LSHIFT R8 BY -2;
      R5 = R2 + R3;
      R5 = -R5;
      M1 = R5;
      M9 = R5;
      R5 = 2;
      R5 = R5 - R3;
      M2 = R5;
      M10 = R5;
      R4 = LSHIFT R8 BY -3;
      R5 = R4 - 1;
      M3 = R5;
      M11 = R5;
      R5 = 1;
      R5 = R5 - R4;
      M4 = R5;
      M12 = R5;
      R9 = LSHIFT R0 BY -3;
      R10 = LSHIFT R1 BY -3;
      I0 = R9;
      I1 = R10;
      R5 = R10 + R3;
      I8 = R5;
      R5 = R9 + R3;
      I9 = R5;
      R5 = R0 + R8;
      I2 = R5;
      R5 = R1 + R8;
      I10 = R5;
      R11 = LSHIFT R8 BY -4;
      R11 = R11 - 1;
      I12 = R11;
      USTAT1 = R8;
      USTAT2 = R9;
      USTAT3 = R10;
      BIT SET MODE1 0x200000;
      NOP;
      R0 = DM(I0, M6), R4 = PM(I8, M14);
      R2 = DM(I0, M3), R6 = PM(I8, M11);
      R4 = DM(I1, M6), R0 = PM(I9, M14);
      R6 = DM(I1, M3), R2 = PM(I9, M11);
      F0 = F0 + F2, F2 = F0 - F2;
      F1 = F1 + F3, F3 = F1 - F3;
      F4 = F4 + F6, F6 = F4 - F6;
      F5 = F5 + F7, F7 = F5 - F7;
      LCNTR = I12, DO .__sel_fft_last_nat_lw_a UNTIL LCE (F);
            F0 = F0 + F1, F1 = F0 - F1, R8 = DM(I0, M6), R12 = PM(I8, M14);
            F6 = F6 + F3, F3 = F6 - F3, R10 = DM(I0, M4), R14 = PM(I8, M12);
            F2 = F2 + F7, F7 = F2 - F7, R12 = DM(I1, M6), R8 = PM(I9, M14);
            F4 = F4 + F5, F5 = F4 - F5, R14 = DM(I1, M4), R10 = PM(I9, M12);
            F8 = F8 + F10, F10 = F8 - F10, DM(I2, M0) = R2, PM(I10, M8) = R3;
            F9 = F9 + F11, F11 = F9 - F11, DM(I2, M1) = R7, PM(I10, M9) = R6;
            F12 = F12 + F14, F14 = F12 - F14, DM(I2, M0) = R0, PM(I10, M8) = R4;
            F13 = F13 + F15, F15 = F13 - F15, DM(I2, M2) = R1, PM(I10, M10) = R5;
            F8 = F8 + F9, F9 = F8 - F9, R0 = DM(I0, M6), R4 = PM(I8, M14);
            F14 = F14 + F11, F11 = F14 - F11, R2 = DM(I0, M3), R6 = PM(I8, M11);
            F10 = F10 + F15, F15 = F10 - F15, R4 = DM(I1, M6), R0 = PM(I9, M14);
            F12 = F12 + F13, F13 = F12 - F13, R6 = DM(I1, M3), R2 = PM(I9, M11);
            F0 = F0 + F2, F2 = F0 - F2, DM(I2, M0) = R10, PM(I10, M8) = R11;
            F1 = F1 + F3, F3 = F1 - F3, DM(I2, M1) = R15, PM(I10, M9) = R14;
            F4 = F4 + F6, F6 = F4 - F6, DM(I2, M0) = R8, PM(I10, M8) = R12;
.__sel_fft_last_nat_lw_a:
            F5 = F5 + F7, F7 = F5 - F7, DM(I2, M2) = R9, PM(I10, M10) = R13;
      F0 = F0 + F1, F1 = F0 - F1, R8 = DM(I0, M6), R12 = PM(I8, M14);
      F6 = F6 + F3, F3 = F6 - F3, R10 = DM(I0, M4), R14 = PM(I8, M12);
      F2 = F2 + F7, F7 = F2 - F7, R12 = DM(I1, M6), R8 = PM(I9, M14);
      F4 = F4 + F5, F5 = F4 - F5, R14 = DM(I1, M4), R10 = PM(I9, M12);
      F8 = F8 + F10, F10 = F8 - F10, DM(I2, M0) = R2, PM(I10, M8) = R3;
      F9 = F9 + F11, F11 = F9 - F11, DM(I2, M1) = R7, PM(I10, M9) = R6;
      F12 = F12 + F14, F14 = F12 - F14, DM(I2, M0) = R0, PM(I10, M8) = R4;
      F13 = F13 + F15, F15 = F13 - F15, DM(I2, M2) = R1, PM(I10, M10) = R5;
      F8 = F8 + F9, F9 = F8 - F9;
      F14 = F14 + F11, F11 = F14 - F11;
      F10 = F10 + F15, F15 = F10 - F15;
      F12 = F12 + F13, F13 = F12 - F13;
      DM(I2, M0) = R10, PM(I10, M8) = R11;
      DM(I2, M1) = R15, PM(I10, M9) = R14;
      DM(I2, M0) = R8, PM(I10, M8) = R12;
      DM(I2, M2) = R9, PM(I10, M10) = R13;
      BIT CLR MODE1 0x200000;
      NOP;
      R8 = USTAT1;
      R9 = USTAT3;
      R0 = LEFTZ R8;
      R10 = USTAT2;
      R1 = 27;
      R5 = 1;
      R1 = R1 - R0;
      R9 = R9 - R10;
      R2 = LSHIFT R1 BY -1;
      R3 = R1 AND R5;
      R6 = LSHIFT R5 BY R2;
      R7 = R6 - R5;
      R13 = R6 + R6;
      COMP (R7, R5);
      R12 = LSHIFT R13 BY R3;
      R14 = LSHIFT R5 BY R3;
      R4 = LSHIFT R8 BY -1;
      IF LE JUMP .__sel_fft_last_nat_lw_small (DB);
      I11 = R7;
      I12 = R14;
      R0 = LSHIFT R8 BY -3;
      R0 = R0 - R4;
      R0 = R0 - R5;
      R0 = R0 + R13;
      M9 = R14;
      M0 = R0;
      M8 = R0;
      R0 = R2 + R3;
      R1 = 0x80000000;
      R0 = -R0;
      R15 = LSHIFT R1 BY R0;
      M12 = R15;
      R2 = -R2;
      R1 = LSHIFT R1 BY R2;
      M10 = R1;
      I13 = R1;
      R10 = R10 + R12;
      NOP;
      NOP;
      BIT SET MODE1 0x200000;
      NOP;
      LCNTR = I11, DO .__sel_fft_last_nat_lw_ob UNTIL LCE;
            I15 = M12;
            I14 = BITREV (I13, 0);
            MODIFY (I13, M10);
            R14 = I14;
            R15 = USTAT2;
            R14 = R14 + R15;
            R15 = R14 + R9, I0 = R14;
            R11 = R10 + R9, I8 = R15;
            I1 = R10;
            I9 = R11;
            I14 = BITREV (I15, 0);
            MODIFY (I15, M12);
            LCNTR = I12, DO .__sel_fft_last_nat_lw_ib UNTIL LCE (F);
                  R15 = I14;
                  R4 = DM(I1, M5), R6 = PM(I8, M13);
                  R0 = DM(I0, M5), R2 = PM(I9, M13);
                  DM(I0, M6) = R4, PM(I9, M14) = R6;
                  DM(I1, M6) = R0, PM(I8, M14) = R2;
                  R4 = DM(I1, M5), R6 = PM(I8, M13);
                  R0 = DM(I0, M5), R2 = PM(I9, M13);
                  R14 = R15 + R10, DM(I0, M3) = R4, PM(I9, M11) = R6;
                  DM(I1, M3) = R0, PM(I8, M11) = R2;
                  R4 = DM(I1, M5), R6 = PM(I8, M13);
                  R0 = DM(I0, M5), R2 = PM(I9, M13);
                  R15 = R15 + R11, DM(I0, M6) = R4, PM(I9, M14) = R6;
                  DM(I1, M6) = R0, PM(I8, M14) = R2;
                  R4 = DM(I1, M5), R6 = PM(I8, M13);
                  R0 = DM(I0, M5), R2 = PM(I9, M13);
                  DM(I0, M3) = R4, PM(I9, M11) = R6;
                  DM(I1, M3) = R0, PM(I8, M11) = R2;
                  R4 = DM(I1, M5), R6 = PM(I8, M13);
                  R0 = DM(I0, M5), R2 = PM(I9, M13);
                  DM(I0, M6) = R4, PM(I9, M14) = R6;
                  DM(I1, M6) = R0, PM(I8, M14) = R2;
                  R4 = DM(I1, M5), R6 = PM(I8, M13);
                  R0 = DM(I0, M5), R2 = PM(I9, M13);
                  DM(I0, M3) = R4, PM(I9, M11) = R6;
                  DM(I1, M3) = R0, PM(I8, M11) = R2;
                  R4 = DM(I1, M5), R6 = PM(I8, M13);
                  R0 = DM(I0, M5), R2 = PM(I9, M13);
                  DM(I0, M6) = R4, PM(I9, M14) = R6;
                  DM(I1, M6) = R0, PM(I8, M14) = R2;
                  R4 = DM(I1, M5), R6 = PM(I8, M13);
                  R0 = DM(I0, M5), R2 = PM(I9, M13);
                  DM(I0, M0) = R4, PM(I9, M11) = R6;
                  DM(I1, M3) = R0, PM(I8, M8) = R2;
                  I1 = R14;
                  I9 = R15;
                  I14 = BITREV (I15, 0);
.__sel_fft_last_nat_lw_ib:
                  MODIFY (I15, M12);
            MODIFY (I12, M9);
.__sel_fft_last_nat_lw_ob:
            R10 = R10 + R12;
.__sel_fft_last_nat_lw_out:
      BIT CLR MODE1 0x200000;
      RTS;
.__sel_fft_last_nat_lw_small:
      IF LT RTS;
      R0 = R13 - R4;
      M1 = R0;
      M9 = R0;
      R0 = R10 + R6;
      I0 = R0;
      R0 = R0 + R9;
      I8 = R0;
      R0 = R10 + R12;
      I1 = R0;
      R0 = R0 + R9;
      I9 = R0;
.__sel_fft_last_nat_lw_st:
      // The slot after the switch runs in either mode on the board: the
      // loop's set-up, which does the same in both, fills it.
      R14 = R14 - 1;
      BIT SET MODE1 0x200000;
      LCNTR = 4, DO .__sel_fft_last_nat_lw_rows UNTIL LCE (F);
            R4 = DM(I1, M5), R6 = PM(I8, M13);
            R0 = DM(I0, M5), R2 = PM(I9, M13);
            DM(I0, M6) = R4, PM(I9, M14) = R6;
            DM(I1, M6) = R0, PM(I8, M14) = R2;
            R4 = DM(I1, M5), R6 = PM(I8, M13);
            R0 = DM(I0, M5), R2 = PM(I9, M13);
            DM(I0, M3) = R4, PM(I9, M11) = R6;
.__sel_fft_last_nat_lw_rows:
            DM(I1, M3) = R0, PM(I8, M11) = R2;
      BIT CLR MODE1 0x200000;
      MODIFY (I0, M1);
      IF EQ RTS (DB);
      MODIFY (I8, M9);
      MODIFY (I1, M1);
      JUMP .__sel_fft_last_nat_lw_st (DB);
      MODIFY (I9, M9);
      NOP;
.__sel_fft_last_nat_lw_core..end:
      .type __sel_fft_last_nat_lw_core.,STT_FUNC;

// What the link places this code by (selcc's facts, seld place.rs): its
// statements a run, as selcc counts them, each loop taken 10 times.
//   fn __sel_fft_last_nat_lw_core. 4132 0 0
.SECTION/DOUBLE32 .sel_place;
.VAR .sel_place_text. = 0x5F206E66;
.VAR = 0x6C65735F;
.VAR = 0x7466665F;
.VAR = 0x73616C5F;
.VAR = 0x616E5F74;
.VAR = 0x776C5F74;
.VAR = 0x726F635F;
.VAR = 0x34202E65;
.VAR = 0x20323331;
.VAR = 0x0A302030;
.VAR = 0x00000000;
.ENDSEG;
