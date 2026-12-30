136. [correctness] selas accepts `R1 = BITEXT -0x1` and encodes it
   as 0x0f01ffffffff, though BITEXT has no form with that operand: an
   out-of-range or negative field is taken instead of refused.  Found
   by asm_fuzz (seed 9575080822961, both ISA and VISA).  Check every
   immediate operand of every shifter and bit-FIFO form for the same
   range check, and refuse what the Programming Reference gives no
   encoding for.

# New items (from fuzzing)

101. [sim] Conflict cache leftovers (after the rules for loop misses
   past the exit and DAG waits, forward jump keys held, the last-pass
   fill hit and the dual move, jump loop hits, the one-pass loop's key
   set, free fills that keep a set empty, code block accesses first in
   short loops, pairs in empty sets before a branch, PM accesses to
   registers and the L1 alias, no loop refill of a way a weak drop
   frees, lookups past a branch, conditional branches soon after an
   access on the clock by their outcome, branches waiting for the PC
   stack, and the one-pass loop's empty set by its history and past an
   outer loop's wait, which matched grids c18 to c71 but those named
   here, item 107's g1, g2 and g5, item 101's g3, g6 and h1 to h4).
   Grids s7 (4 off), s8 (5), g2 (4), g5 (2), g6 (1): pair sharing in
   straight code by what the set two units on holds after earlier
   code.  With no printing between runs (the grids' words kept and
   printed after the last run) s7 and s8 drop to 1 each and g5 to 1,
   g2 stays at 5: so most of s7/s8 is the C code printing between
   runs meeting the grids' own leftovers.  That printing's footprint
   alone matches from full, half-full and filled-by-one caches, for
   any printed values and with the UART poll spinning (h1 to h4); a
   bisect by neutralising rows is confounded (any one row changes it).
   Grid e10 (30 off, 220 cycles): a jump loop of n PM reads after
   FLUSH CACHE; e10p (by passes): for n 20 to 40 the board pays every
   miss in the first two passes and none after; selsim's virtual
   entries take a third pass; n8 to n16 pay 1 to 3 a pass on the
   board, n50 on run out of entries.  Also g9 (1, p7 n5 dm 23322
   [NOP], the same without printing).  Grids and scripts in item 101's
   scratch notes.

134. [sim] A FIFO change beside a DM and a PM access to one block,
   in a jump loop whose top has two instructions before a PM access
   right before the change, and the loop's `R9 = R9 - 1; IF NE JUMP`
   right after the reader: the board reads the change late and runs
   each pass a cycle faster than selsim, which charges the PM access
   its own miss there and reads it at once.  Also with a PM load or a
   dual access right before the change.  Two rows of item 129's grid
   g1 (`ll`/`ls A n1 clk`): selsim shares a miss the board pays
   twice (8 cycles, selsim 7), so selsim now reads late.  Grids g1,
   g2, g4, g5, g7, g8 (rows t2 a0, B) in item 129's scratch notes.

135. [sim] `IF SF MODIFY (I8, M9)` timed with EMUCLK around it: in
   six rows of item 124's board grid g9 the clock read after it (R12)
   is one cycle short in selsim, while I8 is right.  Left open when
   item 124 landed; its notes have the grid.

# New items (other)
