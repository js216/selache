78. [correctness] Our objects through the reference linker, the one
   direction of the interop fuzz still open.  xtest/obj_fuzz.py
   (26ecf7e3c, afef37496) runs forever without the reference tools;
   it and a scratch driver beside them found what ec9db8534 to
   6c59ca574 fixed.  Their objects and archives pass our readers,
   selsyms, seldump, selar and seld, with the right answer in
   selsim; obj_fuzz's images pass on the board.  The reference
   linker refuses our objects outright for want of its own attributes
   section, and with one added in scratch still fails to resolve
   symbols from archives of ours in most cases, by member order.
   Whether our tools are to write that section is a decision for the
   user (its content would come from the reference tools' output).

# New items (from fuzzing)

101. [sim] Conflict cache leftovers after f2b274370, which matched
   cctest_tinycc_115_bound_setjmp and cctest_csmith_9e6f5cea to the
   board.  Grid s7 rows 45 and 126 (4 off): the pair's set two units
   on holds one entry in selsim, the board shares as if full; the
   same pair forms alone match (item 101's grids c14-c16), and
   cutting PM accesses from any earlier block makes the board pay
   too.  Grid e10 (31 off, 224 cycles): f1 R0 n24 and n32, a jump
   loop of 24 or 32 PM reads after FLUSH CACHE, 16 and 22 cycles
   slow from item 99's virtual entries; grid e10p (by passes): the
   board needs no misses after pass 2 for n of 20 or more, selsim
   one pass later.  Without virtual entries n24 and n32 are exact,
   but n12 +13, n16 -28 and n50 to n64 -16 cycles: there the board
   pays 1 to 3 misses a pass (n8 to n16) or runs out of entries (n50
   on), which selsim lacks.  Grid c17 NP and TP: one pass of a loop
   of three or four from FLUSH CACHE leaves its set full for a pair,
   two runs of it do not.  Grids c20, c21, c23: a call of two cold
   one-store loops pays one cycle less than the board (one in-flight
   miss lost).  cctest_tsvc_vpvtv 16 cycles slow: a loop of three PM
   accesses, the third's set empty, pays its dup miss three on; the
   same loop alone from FLUSH CACHE matches (grid c29).  Grids and
   scripts in item 101's scratch notes.

107. [sim] A taken branch between a PM access and its postponed
   fetch's lookup: the board pays the conflict miss in the branch's
   refill, selsim five instructions after the access, at the target
   code.  insn_fuzz seed 1675500589 block 95 (ISA): `IF AV R11 =
   PM(M9, I8)` (any PM access, its condition false too; the seed's
   is an exclusive one, `%RAW 404905b60000`), `I13 = L`, `IF SV JUMP
   (M9, I13), ELSE R4 = DM(I0, M0)` to the next instruction (`JUMP
   (M9, I13)` and `IF SV JUMP (M9, I13)` alike), `R10 = FIX F9 BY
   R9`, `BITDEP R8 BY R5` (pointer 12 to 44), three computes, `I13
   = L2`, `IF SF JUMP (M9, I13), ELSE F2 = -F14, DM(I0, M1) = R3`.
   By EMUCLK the board has paid the miss before BITDEP, selsim after
   it (the same total); so the second branch is five cycles after
   BITDEP on the board, which sees the old pointer, does not jump and
   stores R3 (I0 0x5C, buf[25]), and six in selsim, which jumps (I0
   0x64, buf[27]).  With the access a DM one, a NOP, or no jump
   between, the two agree.  Grids t3-t8 in the triage-2 scratch
   notes.

108. [sim] A taken branch right after an exclusive access (Type 3d,
   in L1) costs five cycles more on the board, its condition true or
   false, DM or PM; selsim charges none.  Seed 1675500589 block 95's
   group as in item 107: `IF AV R11 = PM(M9, I8) (EX)` or `IF AV R11
   = DM(M1, I0) (EX)`, `I13 = L`, `IF SV JUMP (M9, I13), ELSE ...`
   (taken), `R10 = FIX F9 BY R9`: by EMUCLK 16 cycles on the board
   to BITDEP, 11 with the plain DM access or a NOP there, 12 with the
   plain PM one; selsim 11 for all.  With the jump made a NOP the
   exclusive access costs as the plain one on both.  Measure the
   distance to the branch and VISA code.

109. [sim] Item 98's broadcast load window: a write of an MR register
   from a data register (`MR0B = R9`, `MR1F = R9`) reads like a
   compute on the board, as a move out of the data registers in
   selsim.  insn_fuzz seed 1675500986 block 3 (VISA): BIT SET MODE1
   0xC00000, NOP, `R9 = R1 XOR R2, S9 = PM(I9, M9)`, `MR0B = R9`:
   the board writes the XOR (0x14CEA0FE), selsim the loaded word
   (`over_move_out`).  Grid: right after a load through I9, and at
   once or after one NOP after `S9 = DM(I1, M1)`, MR0B and MR1F take
   the compute's R9 on the board, as `R10 = PASS R9` does there; then
   the loaded word; selsim the loaded word for I9 at once and for I1
   after the NOP; `USTAT1 = R9`, `PX1 = R9` and `R10 = R9` agree.
   With MR1F, MR2F follows the value written.  Grids u1 and u2 in the
   triage-2 scratch notes.

114. [sim] A write of a status register just before a bit FIFO
   change stops the next compute's forward misread of a branch's
   ELSE not run (`sf_fwd_alt`) on the board, not in selsim.
   insn_fuzz seed 1136943701 block 65 (SIMD; SISD the same), from
   BFFWRP 53: `BIT CLR ASTATX 0x1908`, `IF NOT AC R6 = BITEXT 30`
   (53 to 23), `IF NOT SF JUMP (PC, L), ELSE R11 = R14 + R9 + CI`
   (not jumping, the ELSE not run in PEx), `F5 = (F11 + F3)/2`: the
   board reads R11 as it is (R5 0x26B8A4BA), selsim as the ELSE would
   make it (0x35E32715).  Grid: `BIT CLR ASTATX 0x0`, `ASTATX = R0`,
   `BIT CLR ASTATY 0x0` or `BIT CLR STKYX 0x0` there do the same;
   with a NOP, `BIT TST ASTATX 0x0`, `BIT CLR MODE1 0x0`, `USTAT1 =
   R0` or `R13 = PASS R13` there both misread; with a NOP between the
   BITEXT and the branch neither does.  EMUCLK cycles agree in all.
   Grids v1 and v2 in the triage-2 scratch notes.

115. [sim] Item 92's DAG view of the bit FIFO pointer hides the step
   of a conditional access under SF right after a FIFO operation from
   a later access of the same I register, where the board steps from
   it.  insn_fuzz seed 1136943728 block 4 (VISA; needs the seed's own
   buffer): from BFFWRP 27, `BITDEP R8 BY R13` (by 10, to 37), `R5 =
   BITEXT 34` (to 3), `IF NOT SF USTAT2 = PM(I8, M8)` (runs on both),
   `R9 = PM(I8, M8)`, `R10 = R6 - 1, PM(I8, M9) = R15`, `MRF = R5 *
   R0 (SSI), R3 = DM(I0, M1), PM(I8, M8) = R5`: the board ends with
   I8 0x70 and R5 in buf[27], selsim moves the second access from I8
   as not stepped (I8 0x6C, buf[26]).  Seed 1136943711 block 18
   (ISA), from 32: `R4 = BITEXT R3` (by 12, to 20), `IF NOT SF DM(I0,
   M0) = R0` (runs on both), `R13 = I0`, `BITDEP R6 BY R8` (to 61),
   five instructions, `IF NOT SF JUMP (M8, I13), ELSE F11 = F13 * F9,
   DM(I0, M1) = R12` (not taken, the ELSE run): the board stores R12
   in buf[27] and ends with I0 0x64, selsim stores it over R0's word
   in buf[26] (I0 0x60).  Each passes with a NOP between the FIFO
   operation and the conditional access, or with that access made a
   NOP (1136943728 also with it unconditional, 1136943711 without its
   BITDEP).  The same in todo-107's selsim (items 107 and 108).
   Grids x1-x4 in the triage-2 scratch notes.

# New items (other)

