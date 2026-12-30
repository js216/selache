# New items (from fuzzing)

128. [selcc] Frames far past gcc's for nested struct calls.  A
   callmix function whose one 25 KB expression nests 49 calls that
   pass and return 140-word structs by value got a 166 KB frame,
   where gcc -O0 needs 49 KB, and ran past the board's 96 KB stack
   (callmix seed 4137079398, before callmix capped its structs at 24
   scalars; a board FAULT).  Simple cases are not worse than gcc:
   find what fills this frame and bring it down to gcc's.  Then lift
   new_callmix.py's MAX_LEAVES cap of 24 scalars a struct, so the
   generator covers large structs again.

101. [sim] Conflict cache leftovers (after the rules for loop misses
   past the exit and DAG waits, forward jump keys held, the last-pass
   fill hit and the dual move, jump loop hits, the one-pass loop's key
   set, free fills that keep a set empty, code block accesses first in
   short loops, pairs in empty sets before a branch, PM accesses to
   registers and the L1 alias, no loop refill of a way a weak drop
   frees, and lookups past a branch, which matched grids c18 to c67
   but those named here, item 107's g1, g2 and g5, item 101's g3, g6
   and h1).  Grid s7 rows 45 and 126 (4 off): the pair's set two units
   on holds one entry in selsim, the board shares as if full; the same
   pair forms from FLUSH CACHE match (grid c56), so it is the history
   between runs.  Grids s8 (5), g2 (4), g5 (2), g6 (1): pair sharing
   in straight code by what the set two units on holds after earlier
   code; g5 and g6's SIMD rows are of this class, not SIMD's (c59, now
   matched).  Grid e10 (30 off, 220 cycles): a jump loop of n PM reads
   after FLUSH CACHE; e10p (by passes): for n 20 to 40 the board pays
   every miss in the first two passes and none after; selsim's virtual
   entries take a third pass; n8 to n16 pay 1 to 3 a pass on the
   board, n50 on run out of entries.  Grid c43: of1 (1), a one-pass
   loop of one PM store in an outer loop of one pass, I8 written three
   before, pays one more on the board than with a DM store; W a1 and W
   f1 (2), the same loop run twice with no FLUSH CACHE: the second run
   pays the empty set's two cycles in selsim, not on the board.  Also
   g9 (1), c29 (6), c41 (2).  A lookup past a conditional branch taken
   one to three on is still charged after the branch, not at the
   access, as the board's clock has it (no grid yet).  Grids and
   scripts in item 101's scratch notes.

122. [sim] Item 92's DAG view of the bit FIFO pointer in SIMD: a
   change by a taken jump's compute, then one more, hides an access
   step under SF from a later access in selsim, not on the board.
   insn_fuzz seed 143026661 block 6 (SIMD), from BFFWRP 59 and
   BFFWRPY 64: `IF NOT MV JUMP (PC, L), R3 = BITEXT R5` taken (to 39
   and 30), `R1 = BITEXT R15` (PEx to 11, PEy by 0), `IF NOT SF R2 =
   PM(I8, M8)` run, a NOP, `R8 = NOT R6`, then `PM(2, I8) = R3`: the
   board stores by I8 as stepped, selsim as not (one word lower).
   Grid: `PM(0, I8)`, `PM(I8, M8)` or a load there the same; `R12 =
   I8` there or before reads it stepped in both; SISD, the jump
   replaced by its compute alone, a NOP before the access or two
   after it, or the access made unconditional: both stepped.  The
   broadcast bits in MODE1 play no part.  Still so on main aea902f8e
   (items 120 and 121's fixes).  Grids r3 and r5 in the triage-2
   scratch notes.

123. [sim] Item 92's DAG view of the bit FIFO pointer around POP
   PCSTK: two changes with a POP PCSTK between hide an access step
   under SF from later uses in selsim, not on the board (SISD).
   insn_fuzz seed 1595994889 block 80, from BFFWRP 47: `PUSH PCSTK`,
   `R3 = PCSTK` (0x12286C), `R15 = BITEXT R3` (to 3), `POP PCSTK`,
   `R4 = DM(I0, M0)`, `IF NOT TF R3 = PASS R7`, `R10 = BITEXT R2` (to
   103), `IF SF R3 = NOT R12, DM(I0, M0) = R13` run, `MODIFY (I0,
   M0)`, then `DM(I0, M0) = R8, ...` and `R13 = DM(I0, M1)`: the
   board's MODIFY and accesses go from I0 as stepped, selsim's as not
   (I0 one word lower at the end, R13 and the stores off).  Grid:
   `IF NOT SF` there (not run) the other way round (board not
   stepped, selsim stepped); without the compute, the PUSH made a
   NOP, or the second BITEXT made a NOP (then not run) the same;
   with the POP made a NOP, or a NOP before or after the access,
   both agree.  Item 122's fix (SIMD flush timing) does not change
   it.  Still so on main a304e94c3.  Grids r6 and r7 in the
   triage-2 scratch notes (R3 = PCSTK replaced by its value there).

124. [sim] Item 92's DAG view of the bit FIFO pointer after
   exclusive stores: two conditional exclusive stores just before a
   pointer write let a later access see a step under SF on the
   board; selsim hides it, and with one such store the other way
   round.  insn_fuzz seed 1447764504 block 71 (SISD), from BFFWRP 4:
   `IF GE PM(I8, M9) = S7 (SW, EX)`, `IF GE PM(I8, M8) = S7 (SW,
   EX)` (raw words, both run), `BFFWRP = 65`, `R3 = R3 AND R4`, `IF
   SF USTAT2 = PM(I8, M9)` run, a NOP, `R5 = R8 OR R7`, then `R4 =
   PM(I8, M9)`: the board loads by I8 as stepped (I8 0x8F to 0x87 in
   all), selsim as not (0x8B).  Grid: with either store made a NOP
   the board hides the step and selsim does not; with both stores
   NOPs, plain stores (no EX) or unconditional ones, both hide it;
   with a NOP after the pointer write both see it, with one before
   it both hide it; `IF NOT SF` there (not run) the other way round.
   The loop before the block and the loads before the stores play
   no part.  Still so on main 9caf9eda9 and with item 123's fix.
   Grid r8 in the triage-2 scratch notes.

129. [sim] BITDEP with a DM and a PM access in the same instruction
   moves the bit FIFO pointer a cycle late on the board: the next
   instruction reads the old pointer, and a BITEXT there extracts
   from the old one, BITDEP's move lost; selsim moves it at once.
   insn_fuzz seed 680976311 block 128 (SISD), from BFFWRP 32: `BITDEP
   R4 BY R2, DM(I0, M1) = R2, R3 = PM(I8, M9)` (by 38), then `R5 =
   BITEXT R13` (by 48): the board ends at 112 (BFF0 0xFFE00000),
   selsim at 22 (BFF0 0); later SF tests and I8 steps follow.  Grid:
   `R6 = BFFWRP` right after the BITDEP reads 32 on the board, 70 in
   selsim (both 70 at the end); with a NOP between, BITDEP alone or
   with only one of the accesses, both agree.  Layout dependent: the
   same block at other addresses agrees in some places (with `DM(I0,
   M1) = R12`, or a PM store, it does not), so a stall at the access
   likely hides it.  Still so with the selsims of items 122, 123 and
   124's clones.  Grids r9 and r10 in the triage-2 scratch notes.

# New items (other)
