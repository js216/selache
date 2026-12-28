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

101. [sim] Conflict cache leftovers (after the rules for loop misses
   past the exit and DAG waits, forward jump keys held, the last-pass
   fill hit and the dual move, jump loop hits and the one-pass loop's
   key set, which matched grids c20, c21, c23, c31, c32, c35 to c40
   and item 107's g1, g2, g5 and item 101's g6).  Grid s7 rows 45 and
   126 (4 off): the pair's set two units on holds one entry in
   selsim, the board shares as if full; the same pair forms alone
   match (grids c14-c16).  Grid e10 (31 off, 224 cycles): f1 R0 n24
   and n32, a jump loop of 24 or 32 PM reads after FLUSH CACHE, 16
   and 22 cycles slow from item 99's virtual entries; without them
   n24 and n32 are exact, but n12 +13, n16 -28 and n50 to n64 -16:
   there the board pays 1 to 3 misses a pass (n8 to n16) or runs out
   of entries (n50 on).  Grids g3 (12) and s8 (6): pair sharing in
   straight code, not worked on; g2 (5), g5 (2), g6 (1), g9 (1).
   Grid c41 of1 (1): a one-pass loop of one store in an outer loop of
   one pass, its I register written one before, a cycle fast; c18 (2),
   c29 W/X rows (10, float writes confounded), c28 L rows (8, a block
   conflict, not the cache).  cctest_embench_sglib_combined 15 board
   counts slow (124377 against 124362): its lookups at the jump's end
   pay on the board too (grid g6), so the cycles are elsewhere, not
   found.  Grids and scripts in item 101's scratch notes.

119. [sim] Item 98's broadcast load window: a move into the load's own
   register closes it on the board, not in selsim.  insn_fuzz seed
   1583153901 block 145 (VISA): BIT SET MODE1 0xC00000, NOP, `R13 =
   ASHIFT R15 BY R11, S13 = DM(I1, M0)` (the shift 0, the loaded word
   0x438A9F42 in R13 and S13), `S13 = R13`, `R13 = R13 * R4 (SSI)`:
   the board multiplies the loaded word (R13 0x7CBC9D5C, then R10 and
   ASTATX from it), selsim the shift's 0.  Grid: with `R14 = PASS R13`
   or `R14 = R13 * R4 (SSI)` after the move the same; with the move
   made a NOP, `R12 = R13` or `S12 = R13` both read the shift's 0;
   with a NOP before the move both the loaded word.  Still so on main
   69b50efaf, after item 117's fix.  Grid p1 in the triage-2 scratch
   notes.

120. [sim] Item 92's DAG view of the bit FIFO pointer: an access
   under SF with a compute in the same instruction, after BITDEP, is
   not hidden from the next access in selsim, as it is on the board
   and in selsim without the compute.  insn_fuzz seed 2123768330
   block 39 (SIMD; SISD the same), from BFFWRP 0: `R5 = BITEXT 11`
   (to 117), ..., `BITDEP R3 BY 29` (to 18), `COMPU(R10, R4)`,
   `R11 = R4 - 1`, `IF NOT SF R12 = -R6, PM(I8, M8) = R15` (run, I8
   0x9C to 0xA0), `PM(-2, I8) = R4`, `F4 = F12 * F12, PX2 = PM(I8,
   M9)`: the board loads from 0x9C and leaves I8 0x98, selsim loads
   from 0xA0 and leaves 0x9C.  Grid: `IF NOT SF PM(I8, M8) = R15`
   alone the board the same and selsim agrees; `IF SF R12 = -R6,
   PM(I8, M8) = R15` (not run) the board loads from 0xA0 (as stepped)
   and leaves 0x9C, selsim from 0x9C; unconditional, or a NOP after
   the instruction, both as run.  Still so on main 592e81c29 (items
   114 and 115's fix).  Grids r1 and r2 in the triage-2 scratch notes.

# New items (other)

121. [sim] In SIMD a Type 3 store of a register with no complement
   beside a compute, under a condition that holds in PEy, writes a
   word a location past the access on the board, not in selsim, and
   with PEx's condition false steps the I register further.  From
   insn_fuzz seed 1583153671 block 3's state (VISA, I1 0x98, ASTATX AN
   clear, ASTATY AN set): `IF LT R9 = R10 + 1, DM(I1, M0) = I9` (LT in
   PEy alone) ends with I1 0x9F, selsim 0x9B, and a word that changes
   from run to run in buf[39]; with `IF NE` (both) I1 agrees, the
   extra word is there.  The same with M9, a BITDEP there, or `PM(I9,
   M8) = I1`; with no compute the two agree.  Grid g4 in item 118's
   scratch notes.
