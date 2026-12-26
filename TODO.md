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

100. [sim] insn_fuzz seed 1798049117 block 73 (ISA; item 98's
   OVER_SHARE group): R3 and R10 differ after `PM(I8, M8) =
   0xDB4F9383`, then BIT SET MODE1, NOP and `R3 = R9 + CI - 1, S3 =
   DM(I1, M0)` beside a broadcast load, `S10 = R3` and `R10 = R3 *
   R8 (SSI)`.  The cycles between EMUCLK reads agree, but selsim
   charges the PM store's cost on `R9 = PASS R3` two instructions on,
   the board before the load: the read then gets the compute's R3 on
   the board and the loaded word in selsim.  Without the PM store, or
   with a NOP for it, it passes.  Grids g8-g10 in item 98's scratch
   notes.  Perhaps item 99's cache footprint; find where the board
   pays the store and move selsim's wait there.

101. [sim] Item 99 (fcb8ba1a0) left three conflict cache cases where
   selsim and the board differ.  Grid s7 rows 45 and 126: a PM pair
   whose set two units on holds one entry from an earlier pair with
   different keys; the board treats that set as full, selsim as
   having a free way (s7 now 4 mismatches, 3 before item 99).  Grid
   e10: 31 cases, 30 before (total error 284 -> 229 cycles).  A pair
   run a second time from the startup state, its two keys differing
   and one in set 2, 6 or 7 (grid c3): the board pays one miss,
   selsim none.  Grids and scripts in item 99's scratch notes, e10
   from item 97's.  Measure each on the board, make selsim match,
   rerun every grid of items 95, 97 and 99 (none worse), A/B the
   corpus.

102. [sim] A branch on SF in SIMD tests the bit FIFO pointers late.
   insn_fuzz seed 1480163719 block 129 (SIMD), from BFFWRP 62 and
   PEy's 0: `R14 = BITEXT (1), PM(I8, M9) = R1`, then `IF SF JUMP
   (PC, L), ELSE R6 = BITEXT R15`.  The board does not branch and
   runs the ELSE BITEXT in both PEs (pointers 21 and 77); selsim
   branches (61 and 127).  Grids: after `BFFWRP = 62` (from 0 or 62
   in either PE), `BFFWRP = 0` or `BITEXT 1`, with 0 to 4 NOPs
   before the branch the board still tests the old pointers, with 6
   or more the new ones; selsim the new ones at once.  In SISD, and
   with no change before the branch (60 states and forms: either
   pointer, ASTAT's SF bit, IF SF or IF NOT SF, with ELSE or not),
   the two agree.  Measure the window (5 NOPs, other instructions
   between, BITDEP) and give SIMD branches its view.

103. [sim] Item 98's broadcast load over a compute's result puts the
   loaded word back into a register that the next instruction wrote
   with the compute's value again.  Seed 1575886367 block 132: `BIT
   SET MODE1 0xC00000`, NOP, `R11 = R11 OR LSHIFT R7 BY R9, S11 =
   DM(I1, M0)`, `R11 = PASS R11`, `R11 = PASS R11, DM(I0, M0) = R11`:
   the first PASS reads the compute's R11 and writes it; the board
   keeps it (stored and in R11 after), selsim ends the window with
   the loaded word in R11, as `over_end` takes an unchanged value
   for no write.  With `R11 = R11 + 1` or `R12 = PASS R11` there the
   two agree.  Also seed 161905846 block 13 (BDCST1 from the start):
   `R1 = MAX(R12, R9), S0 = DM(I1, M1) (LW)`, then `R1 = PASS R1,
   DM(I0, M0) = R1`: R1 after.

104. [sim] A PM access near item 98's broadcast load window moves it
   on the board, not in selsim: item 100's case, but for PM loads
   and for PM accesses after the load too.  Each passes with the PM
   access made the same DM access, or a NOP.  Reduced: PM store
   before the group as in item 100: seed 384230209 block 32, seed
   1575886377 block 75, seed 1575886384 block 66; a PM load before:
   seed 1480163721 block 105 (`USTAT2 = PM(I9, M8)`, BIT SET MODE1
   0xC00000, NOP, `R2 = R0 * R7 (SSFR), R13 = R11 + R12, R1 = R11 -
   R12, S2 = DM(I1, M0)`, `R6 = R2`, `R6 = LSHIFT R2 BY -7`: the
   board shifts the product, selsim the loaded word), 1480163757
   block 24, 1575886387 block 42, 1575886399 block 47; a PM store
   after the load: seed 1480163733 block 65 (BIT SET, NOP, `F5 = F1
   COPYSIGN F2, S5 = DM(I1, M1) (LW)`, `PM(I8, M8) = R5`, `R10 =
   LSHIFT R5 BY -1`: the board shifts the loaded word, selsim
   COPYSIGN's), 1575886412 block 129.  Unreduced, passing with their
   PM accesses as DM ones: seeds 161905735 b114, 161905737 b4,
   161905749 b126, 161905751 b86, 161905753 b9, 161905755 b112,
   161905769 b81, 161905778 b93, 161905795 b116, 161905801 b15,
   161905813 b36, 161905820 b8, 161905824 b140, 161905829 b49,
   161905836 b108, 161905851 b120, 161905864 b21, 161905870 b90,
   161905917 b135, 161905929 b74, 161905948 b73, 161905961 b137;
   and 161905859 b55, 161905937 b137 and 161905948 b5, whose PM
   access is a raw word (an exclusive half-word load, Type 3d, or
   `PM(n, I8)`, Type 4b) and which pass with it as a NOP.  Start
   from item 100's finding and check these after it.

105. [sim] Item 92's view of the bit FIFO pointer for a conditional
   DAG access misses after a pointer write close before it.  Seed
   1575886402 block 11, from BFFWRP 0: `BFFWRP = 110`, `BITDEP R7 BY
   26` (110 to 136, which wraps to 8), `R14 = MAX(R8, R3)`, `IF NOT
   SF R2 = CLIP R6 BY R1, R8 = DM(I0, M0)`, `R9 = DM(0, I0)`, `F4 =
   F3 * F7, R1 = FIX F11 BY R15`, `R1 = MR0B, R11 = DM(I0, M1)`: the
   board leaves I0 unstepped by the conditional access (R11 and I0
   from it), selsim steps it.  Grid: the same from 0 to 40 or 64 by
   the write, BITDEP by 10 or 30 or a NOP for it: the board does not
   step, selsim does; a write to 20, BITDEP alone (0 to 26) or a
   start at 110 agree; with the access one later (a NOP more) the
   board steps and selsim not; one earlier, both step; without the
   `R9 = DM(0, I0)` or the FIX after, they agree.  Also seed
   161905909 block 65, from BFFWRP 82: `BFFWRP = R14` (127), `BITDEP
   R12 BY 12` (wraps to 11), NOP, `IF SF COMP(R3, R6), DM(I0, M0) =
   R10`, NOP, `R1 = I0`, `F0 = F15 + F12`, `F0 = RSQRTS F0, R6 =
   DM(I0, M0), PM(I8, M9) = R7`: I0 and R6 (the board steps I0 once,
   selsim twice).  Seed 161905944 block 45, from 64: `BFFWRP = 2`,
   `IF NOT SF R11 = R11 OR LSHIFT R12 BY -23`, `R13 = BITEXT R3`,
   NOP, `IF NOT SF DM(I0, M0) = R6`, `R7 = DM(3, I0)`: R7 from
   another word.  In SIMD, seed 161905946 block 35 (ISA), from 64
   in both PEs: `BFFWRP = R13` (0), `IF NOT SF F11 = PASS F12, PX =
   DM(I1, M0) (LW)`, `IF SF R11 = ASHIFT R3 BY R2, DM(I1, M1) = R8`:
   I1 after (the board 0x77, selsim 0x83); perhaps item 102's late
   SIMD view.

106. [sim] Item 98's broadcast load window for a conditional compute
   whose reader accesses through I1.  Seed 161905868 block 123
   (BDCST1 from the start): `R13 = R8 + CI - 1, DM(I0, M0) = R1`,
   `IF NE R12 = SAT MRB (SI), S12 = DM(I1, M1)` (NE holds), then
   `IF NOT SF COMPU(R15, R12), DM(I1, M1) = USTAT2 (LW)`: the board's
   COMPU reads the loaded word (CACC bit 31 set, AN clear), selsim
   SAT's 0x7FFFFFFF (AN set).  Grid: a reader at once with a DM load
   or store through I1 beside it, of any width and register, reads
   the loaded word on the board; through I0 or PM, with no access,
   or after an unconditional compute, the compute's, as in selsim.

# New items (other)

