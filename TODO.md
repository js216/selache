# New items (from fuzzing)

101. [sim] Conflict cache leftovers (after the rules for loop misses
   past the exit and DAG waits, forward jump keys held, the last-pass
   fill hit and the dual move, jump loop hits, the one-pass loop's key
   set, free fills that keep a set empty, code block accesses first in
   short loops, pairs in empty sets before a branch, PM accesses to
   registers and the L1 alias, and no loop refill of a way a weak drop
   frees, which matched grids c18 to c57 but those named here, item
   107's g1, g2 and g5, item 101's g3, g6 and h1).  Restart lookups:
   a pair of PM accesses with RTS or an always-taken jump three on,
   called twice from FLUSH CACHE, pays one miss the second time, in
   its EMUCLK window, even with single stores filling both its sets
   (grids c51, 4 off, c58, c60, c61); after 32 stores filling every
   set it hits (c63, but with a jump over 32 NOPs): the lookup's "set
   full" is likely another unit's set than the key's (the target's?).
   Tried, dropped: hits only on the path from the target (corpus
   cases timed on the board got worse).  Grid s7 rows 45 and 126 (4
   off): the pair's set two units on holds one entry in selsim, the
   board shares as if full; the same pair forms from FLUSH CACHE match
   (grid c56), so it is the history between runs.  Grids s8 (5), g2
   (4), g5 (2), g6 (1), c59 (4): pair sharing in straight code by what
   the set two units on holds after earlier code; g5 and g6's SIMD
   rows are of this class, not SIMD's (c59).  Grid e10 (31 off, 224
   cycles): a jump loop of n PM reads after FLUSH CACHE; e10p (by
   passes): for n 20 to 40 the board pays every miss in the first two
   passes and none after; selsim's virtual entries take a third pass;
   n8 to n16 pay 1 to 3 a pass on the board, n50 on run out of
   entries.  Grid c43: of1 (1), a one-pass loop of one PM store in an
   outer loop of one pass, I8 written three before, pays one more on
   the board than with a DM store; W a1 and W f1 (2), the same loop
   run twice with no FLUSH CACHE: the second run pays the empty set's
   two cycles in selsim, not on the board.  Also g9 (1), c29 (6), c41
   (2).  Grids and scripts in item 101's scratch notes.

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

# New items (other)


125. [tooling] The board C fuzzer (run.py fuzz --forever) draws only
   from csmith's profiles and yarpgen, and has found one failure in
   the last five days.  The directed generators beside it
   (new_abi, new_varargs, new_aggregate, new_bitfield, new_returns,
   new_fnptr, new_switch, new_promote, new_divmod, new_convmatrix
   and the rest of xtest/new_*.py) only make fixed corpus cases.
   Give each a seeded random mode and put them in the fuzz rotation.
   Then cover what none of them reaches: volatile accesses and
   interrupt handlers, mixed calling conventions with struct passing
   and returns, and the same program at every optimisation level
   compared against each other on the board.

126. [tooling] Corpus mutation in the fuzz rotation.  xtest/emi_fuzz.py
   (equivalence modulo inputs: delete code that never ran) exists but
   runs by hand only.  Run it forever on the passing corpus as a
   fuzz profile, and add mutations that keep a program defined but
   change its shape: swap a constant for a volatile read of it,
   outline or inline a block, reorder independent statements, widen
   or narrow a type where the value fits.  Every mutant must still
   give the original's output on the board.

127. [libsel] A libsel fuzzer.  A memcmp that compares bytes as signed
   char was found outside our own tests; nothing of ours fuzzes
   libsel.  First check memcmp on main for that bug.  Fuzz every libsel function on the board against what the
   C standard requires: string.h (lengths 0 to past a word, every
   alignment, bytes above 0x7f, overlap where allowed), stdlib.h
   (strtol and friends on edge input, qsort, bsearch, div), ctype.h
   over all 256 values and EOF, math.h against correctly rounded
   host values within the accuracy libsel's math tests require, and stdio
   formatting of every conversion and flag.  Expected values come
   from the standard and the host C library, never from vendor
   libraries.
