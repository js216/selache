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

101. [sim] Conflict cache leftovers (after the one-pass loop place and
   jump key rules, which matched grids c17, c32, c36 and item 107's
   g1, g2, g5 rows of a PM load before a jump over one NOP).  Grid s7
   rows 45 and 126 (4 off): the pair's set two units on holds one
   entry in selsim, the board shares as if full; the same pair forms
   alone match (item 101's grids c14-c16), and cutting PM accesses
   from any earlier block makes the board pay too.  Grid e10 (31 off,
   224 cycles): f1 R0 n24 and n32, a jump loop of 24 or 32 PM reads
   after FLUSH CACHE, 16 and 22 cycles slow from item 99's virtual
   entries; without them n24 and n32 are exact, but n12 +13, n16 -28
   and n50 to n64 -16 cycles: there the board pays 1 to 3 misses a
   pass (n8 to n16) or runs out of entries (n50 on).  Grids c20, c21,
   c23 and c35: two cold two-pass one-store PM loops, a DM loop
   between whose index register is written right before its LCNTR, pay
   one cycle less than the board; with a NOP after the first PM loop
   (grid c37) or without that write, exact: the first loop's postponed
   misses land on the DM loop's DAG wait, which selsim overlaps and
   the board does not.  Grids c32 (V2 rows, 5) and c31 (va's init, 6,
   selsim 1 fast).  Grids g3 (12) and s8 (6): pair sharing in straight
   code.  The tsvc cases that the cold rule of f2b274370 put 8 ticks
   further off (s221, s323, s4117, s443, va, vpvtv) sit 1 to 5 cycles
   from the board; their 8 ticks are one SCLK quantum, the rule is
   right (grids c30, c31).  cctest_embench_sglib_combined 8 cycles
   slower (one board count, already 12 counts slow) since a forward
   jump's key in the jump or right after it misses with its set full
   (item 107's grids g1, g2, g5): ten such lookups of keys not held,
   several cold; unmeasured which the board hits.  The jump rule's
   bound between a key at the first address after the jump (misses)
   and four on (hits) is not measured.  Grids and scripts in item
   101's scratch notes.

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

116. [sim] A conditional float multiply right after a write of ASTATX
   at a jump's target tests the flags as written in selsim, as before
   the write on the board, when the jump has an ELSE compute.
   insn_fuzz seed 1158680062 block 88 (SIMD, VISA): `IF NOT SV JUMP
   (PC, L), ELSE R13 = R3 + CI` (taken), at L `ASTATX = R12` (ASTATY
   from S12), `IF LT F10 = F13 * F13`: the board runs PEy's multiply
   by ASTATY's old AN (set), so S10 is the product, 0xFFFFFFFF;
   selsim by the new (clear) and keeps the byte loaded before,
   0xFFFFFFBE; S5 and ASTATY follow.  Grid: after that taken jump
   both PEs, and SISD, test the old flags on the board; selsim does so
   for `IF LT R10 = PASS R13` there, and after a plain `JUMP (PC, L)`
   for either compute, but not for the multiply after the jump with
   its ELSE.  Not taken, or with no jump, both test the new flags.
   Grids y1-y5 in the triage-2 scratch notes.

# New items (other)

