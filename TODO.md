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

# New items (other)

