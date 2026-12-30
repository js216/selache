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
