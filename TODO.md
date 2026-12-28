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

117. [sim] Item 98's broadcast load window through I9: beside a
   fixed-point multifunction, the next compute reads the ALU result
   as made on the board, the loaded word in selsim.  insn_fuzz seed
   1583153638 block 121 (VISA): BIT SET MODE1 0xC00000, NOP, `R10 =
   R2 * R4 (SSFR), R13 = R11 + R14, R11 = R11 - R14, S10 = PM(I9,
   M8) (LW)`, `F15 = F3 * F4, F3 = ABS F11`: the board takes the
   difference's R11 (R3 0x3E30A84A), selsim the long word's second
   half (0x3CCA650E).  Grid: the same for `R3 = PASS R11` and with
   `R10 = R2 * R4 (SSFR), R11 = R11 - R14`; with the ALU operation
   alone, a float multifunction, or the long word through I1, the
   two agree; R10, the product, reads as loaded on both.  Likely
   selsim's window takes the product's lateness for the whole
   instruction (`over_reads`: `late`).  Not fixed in item 116's
   clone.  Grids z1 and z2 in the triage-2 scratch notes.

118. [sim] A conditional BITDEP in SIMD whose condition fails in PEy
   moves PEy's FIFO too, on the board and in selsim, but selsim moves
   it by the count register as loaded in the same instruction.
   insn_fuzz seed 1583153671 block 3 (VISA): S2 0x30, ASTATX AN clear,
   ASTATY AN set, pointers 47 and 47, `IF GE BITDEP R5 BY R2, S2 =
   DM(I1, M0) (LW)`: the board moves PEy's pointer by the old S2, 48,
   to 0x5F; selsim by the loaded word's low bits, 24, to 0x47.  Grid:
   the same with the load not a long word; with no load, a load of R3
   or of S4 (LW), unconditional, or `IF LT` (PEx failing), the two
   agree, both pointers moved.  Grid q1 in the triage-2 scratch notes.

# New items (other)

