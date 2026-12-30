# New items (from fuzzing)

101. [sim] Conflict cache leftovers (after the rules for loop misses
   past the exit and DAG waits, forward jump keys held, the last-pass
   fill hit and the dual move, jump loop hits, the one-pass loop's key
   set, free fills that keep a set empty, code block accesses first in
   short loops, pairs in empty sets before a branch, PM accesses to
   registers and the L1 alias, no loop refill of a way a weak drop
   frees, lookups past a branch, conditional branches soon after an
   access on the clock by their outcome and branches waiting for the PC
   stack, which matched grids c18 to c69 but those named here, item
   107's g1, g2 and g5, item 101's g3, g6 and h1).  Grid s7 rows 45 and
   126 (4 off): the pair's set two units on holds one entry in selsim,
   the board shares as if full; the same pair forms from FLUSH CACHE
   match (grid c56), so it is the history between runs.  Grids s8 (5),
   g2 (4), g5 (2), g6 (1): pair sharing in straight code by what the set
   two units on holds after earlier code; g5 and g6's SIMD rows are of
   this class, not SIMD's (c59, now matched).  Grid e10 (30 off, 220
   cycles): a jump loop of n PM reads after FLUSH CACHE; e10p (by
   passes): for n 20 to 40 the board pays every miss in the first two
   passes and none after; selsim's virtual entries take a third pass; n8
   to n16 pay 1 to 3 a pass on the board, n50 on run out of entries.
   Grid c43: of1 (1), a one-pass loop of one PM store in an outer loop
   of one pass, I8 written three before, pays one more on the board than
   with a DM store; W a1 and W f1 (2), the same loop run twice with no
   FLUSH CACHE: the second run pays the empty set's two cycles in
   selsim, not on the board.  Also g9 (1), c29 (6), c41 (2).  Grids and
   scripts in item 101's scratch notes.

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

130. [perf] A function copies its by-value struct parameters into its
   own frame: one taking two 40-word structs uses 136 words of stack
   where gcc -O0 uses 49 (item 128's notes).  Read the parameters
   where the caller pushed them, which today blocks inlining
   (StackArgAddr); keep inlining working.

131. [selcc] selcc peaks at about 2.4 GB (3.3 GB with the linear
   allocator) compiling callmix seed 4137079398's case, where
   run.py's comment says 700 MB is the most seen.  Find what grows
   (per-function data kept for the whole unit, quadratic tables over
   a 25 KB expression) and bring it down, then correct the comment.

133. [sim] FPACK whose rounding carries past the largest short float
   sets SV on the board, not in selsim.  insn_fuzz seed 98980171
   block 108 (SIMD): `R6 = ROT R15 BY 86` (S6 0xC3FFFFFF), ...,
   `R10 = FPACK F6` (S10 0xFFFF in both), then `IF SV R11 = LEFTZ R0`:
   the board runs it in PEy (S11 0x1A), selsim does not (S11 the
   loaded word).  Grid, SISD and SIMD alike: 0xC3FFFFFF, 0x43FFFFFF
   and 0x43FFF800 (exponent 135, rounding up to 2^9) pack to 0x7FFF
   with SV on the board, without in selsim; 0x43FFF7FF and 0x437FFFFF
   pack without SV in both, exponents above 135 with SV in both.
   `fpack` saturates the rounded value with `min(0x7FFF)` and returns
   SV false there.  Grids r11 and r12 in the triage-2 scratch notes.

# New items (other)

132. [tooling] The workspace tests never run selcc's linear allocator
   (SELCC_REGALLOC=linear, SELCC_NO=graph), so 2360fdbd0's wrong code
   there reached main and only the olevels fuzz lane caught it
   (fixed in 3017d6d58).  Run the exec tests under both allocators in
   the full workspace tests, and fix the 4 exec tests that fail under
   the linear one (SIMD and restrict checks; they failed before
   2360fdbd0 too), finding first whether any is wrong code.
