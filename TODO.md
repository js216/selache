86. [correctness] Report from firmware use: a float loop that reads two
   arrays and writes two others (out_c[i] = a*c - b*s, out_s[i] =
   b*c + a*s, with a = in_c[i], b = in_s[i]; plain pointers, no
   restrict), built with -proc ADSP-21565 -char-size-8 at 1549cce06,
   gives the right table in selsim and a wrong one on the board: the
   bad entries have even indices and a stale-looking sine.  One caller
   passes outputs right after the inputs in the same arrays (a table
   built by doubling: out = &x[have], in = x, n = more).  Reproduce
   on the board, find whether selcc emits wrong code (pairing, SIMD,
   aliasing, alignment) or selsim models the board wrongly, fix at
   the root with the whole class swept, and list which other loop
   shapes were affected.  The reporter's files are read-only; work
   on copies.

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

26. [perf] The inliner's greedy bottom-up order and what came with it.
   - 2026-12-06, the compiler part landed: copy_runs, m_wait_fill,
     number_constants, ccp_floats, tidy_globals, outer_counts and unread
     conditional moves in remove_dead (selsim: net -8.2 M cycles, 1692
     cases faster, 183 slower, none over 1 %, no answer changed; board:
     no wrong answer).  Weighing an inline by what it blocks
     (inline_blocks) came out a noise-level trade with large losers and
     was dropped; cctest_csmith_41cdd297, complex_ops and 8767216d are
     settled by tidy_globals, ccp_floats and the current inliner.
   - 2026-12-23, the L2 fetch model recalibrated (stalls hide 12/16 of
     the per-instruction fetch charge, warm straddles 18 and 19, tail
     and jump misses 36): corpus L2 cases worst 7.13 % -> 2.27 %, over
     2 % 4 -> 1; long_branch's 48 placements worst 2.8 -> 2.4 %, over
     2 % 9 -> 6.
   - Left: GlobalVarInitializers +2.27 % (straight L2 code still too
     dear in selsim: 16 placements of convert_unsigned_float are +2.1 %
     on average, while %f digit loops are -1.9 %); long_branch
     placements 14 and 15 (and their copies) -2.4 and -2.1 %.  Board
     probes (9 and 36 passes of a loop at all 32 placements of a line):
     a pass costs 0, 2 or 4 more by the loop top's place in its 64-bit
     word (selsim flat), and a loop's entry and exit miss 20 to 29
     cycles at some placements of the code around it (-12 to -18 at
     others); no rule found yet for either.
   - 2026-12-23 probes (todo notes, s9-s11): the per-pass cost is 2 to 5
     cycles at a loop top in word offset 0 or 1, 0 to 1 at 2 or 3, for
     top-test, bottom-test and mid-test loops alike, selsim flat at the
     minimum; charging it at back jumps fits the probes (slope error 1.7
     -> 0.3 cycles) but no setting of the other constants then keeps the
     corpus within 2 % (GlobalVarInitializers and fmt_g_round against
     printf_float and StructureArgs) and set 400 gets worse, so the rest
     of the model must change with it.  The entry and exit miss is the
     3-parcel unit that straddles the end of the exit target's line,
     its phase that of the loop top's chain: paid on the board when the
     exit path's jump back is 16 or 17 and 12 or 13 parcels before it,
     not at 14 or 15 (selsim pays only at 13).
   - 2026-12-23, the exit miss landed: a jump within L2 leaving a
     segment of at most three instructions entered by a jump forward
     (a loop's exit path) finds the fetch run on to that target + 18,
     and a straddle up to there costs 25 (board probes: the cost moves
     with the exit target, +25 to +27 at its offsets 12 and 13; a loop's
     own exit and tight jump loops don't pay it).  Probe intercept
     errors (mean, cycles an outer pass) 9.0 -> 3.3, 8.4 -> 2.4 and
     6.6 -> 4.4; corpus, long_branch's placements and set 400 unchanged,
     set 399 4.18 -> 4.20.
   - Left: a per-entry cost of 17 to 41 cycles at some loop placements
     (selsim cheaper; by the loop's place and the entry code's unit
     phase, period 3), most likely what printf_float and StructureArgs
     miss; the loop-top cost, charged at a branch second or third after
     a target by the target's word offset, fits the probes and leaves
     sets 399 and 400 alone but puts the corpus's straight code over 2 %
     until that entry cost is modelled.
   - 2026-12-24 probes (todo notes, s16-s19): the per-entry cost is
     the first pass of a loop entered by falling through with a unit
     phase other than its top's (entered with the top's phase, every
     placement is within 7 cycles); it moves with the loop's back jump,
     not its top, so it is the tail ask after that jump in the phase
     of the code that ran.  Loops of 41 and 42 parcels also show steady
     errors of 13 to 19 cycles a pass from the straddle just past the
     back jump.  No rule yet for either.
   - 2026-12-24, the straddles at a loop's jump back landed (probes
     s20-s23: a 40- to 45-parcel loop at all 32 placements, 1 to 6
     16-bit instructions or a 48-bit one before the jump back): after a
     jump back the tail ask's straddle costs 36 only when the jump and
     the instruction before it asked for no unit, else 20; after one
     over 32 parcels or more a straddle past the jump asked after two
     quiet instructions costs 36 in all, and one 14 or 15 parcels past
     the jump 20.  Probe errors 55.2 -> 39.1 (every steady pass within
     4 cycles, the loop-top word cost); sets 399 and 400 4.20 -> 3.89
     and 4.10 -> 3.34 %; corpus L2 worst 2.27 -> 2.16 %, over 2 % 1;
     long_branch unchanged.
   - Left: the first pass of a loop entered by falling through out of
     its top's unit phase still misses 15 to 26 cycles when the unit
     13 parcels past the top straddles a line (asked by the instruction
     after the top's conditional exit jump: the board pays about 36,
     selsim 18), and a 16-bit loop (s7's M2) at tops 12 and 13 about
     20; GlobalVarInitializers +2.16 %; the loop-top word cost;
     long_branch placements 14 and 15.

27. [perf] A parameter's slot read through two names, the forwarded copy in
   its first block and promote_frame_slots' home (both live across blocks,
   a copy per call): merge_entry_copies catches some (gcc_dg_tree_ssa_bitops_3
   still +4.1 %).  Find the rest.

32. [perf] The early-unroll trial still takes the dearer version in
   near-ties the estimate cannot see.  csmith_07ce365a +0.32 % (board
   29438 -> 29532): func_1's late version's extra code sits in a branch
   that never runs (in an inlined callee), which loop_cost charges as
   if it ran.  d750597a 0.7 %, 47e47a78, f428aa68 (budgets raised in
   f28f7dcd1) are test_main's crc loops, early cheaper by 4 or 5 of
   12000 to 17000: loop_cost charges both versions the same I4 set
   right before its load in the 42-pass loop, but the late version's
   packing then moves three instructions between them and the early
   one's does not, so the difference is made after loop_cost looks.
   Done: counted jump loops (jump_trips), loop exits (loop_exits),
   sibling counts and dead labels (live_labels), loops stepped by a
   call or tested otherwise (stepped_trips: 6bdd2c16, 08b52da3);
   csmith_b2338b7b's early pick is the faster now.

# New items (from fuzzing)

87. [sim] insn_fuzz seed 1813917210 (10:46 on 2026-12-24, main
   f07859966), block 145: R0 is 0x13939794 on the board and 0x13939795
   in selsim, one in the last bit; the full dumps differ too.  The
   block writes R0 last by F0 = FLOAT R10, with MODE1 0x100a... at the
   start and a BIT TGL ASTATX and PUSH STS between, so the rounding of
   FLOAT (or a mode bit's timing) is the suspect.  Reproduce with
   insn_fuzz --round SEED, cut the block down on the board, find the
   rule from the Programming Reference and the board, fix selsim for
   the whole class (every conversion and rounding mode), and have
   insn_fuzz cover it.

# New items (other)

85. [perf] selas gives code in 48-bit (ISA) sections an alignment of 4,
   which seld counts in 48-bit words, so each ISA function starts on a
   4-word boundary and up to 3 words of code memory go to padding per
   function (seen while fixing item 81).  Find from the Programming
   Reference what alignment ISA code needs in 48-bit memory and in
   which unit seld must count a section's alignment, fix the units at
   their root (selas, seld, every section kind), check on the board
   that the denser layout runs, and measure the code-size gain.
