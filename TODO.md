136. [correctness] selas accepts `R1 = BITEXT -0x1` and encodes it
   as 0x0f01ffffffff, though BITEXT has no form with that operand: an
   out-of-range or negative field is taken instead of refused.  Found
   by asm_fuzz (seed 9575080822961, both ISA and VISA).  Check every
   immediate operand of every shifter and bit-FIFO form for the same
   range check, and refuse what the Programming Reference gives no
   encoding for.

# New items (from fuzzing)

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

# New items (other)

137. [perf] selsim speed.  Every fuzz case, corpus A/B and exec test
   runs through selsim, and both machines are CPU-bound (what share
   of that is selsim is not yet measured).  Measure first: that
   share, simulated cycles per second on a fixed set of
   corpus cases (short and long ones), and a perf profile of where
   the time goes.  Then make the hot paths faster without changing
   any result: the corpus A/B must show every case's cycles and
   output identical, and the workspace tests pass.  Report the speed
   before and after on the same set.
