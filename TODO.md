26. [perf] The inliner's greedy bottom-up order and what came with it.
   - 2026-12-06, the compiler part landed: copy_runs, m_wait_fill,
     number_constants, ccp_floats, tidy_globals, outer_counts and unread
     conditional moves in remove_dead (selsim: net -8.2 M cycles, 1692
     cases faster, 183 slower, none over 1 %, no answer changed; board:
     no wrong answer).  Weighing an inline by what it blocks
     (inline_blocks) came out a noise-level trade with large losers and
     was dropped; cctest_csmith_41cdd297, complex_ops and 8767216d are
     settled by tidy_globals, ccp_floats and the current inliner.
   - Left: selsim's L2 fetch model (item 21's IPORT rules) misses by
     placement.  cctest_gcc_dg_long_branch's code, moved by 2 to 34
     parcels with L2 data before it, is 0 to 10 % slower on the board than
     in selsim (repeatable to the tick), its layout on main one of the two
     placements of 17 within 2 %; now -10.2 %.  EMUCLK stamps after every
     label put the misses in every segment, 5 to 75 cycles each, and a
     shift by one whole 64-byte line still changes them: the rule depends
     on more than where a line starts.  Probe the far jumps, the calls
     out to L1 and the returns into L2 by absolute place; every measured
     placement within 2 %, then A/B the corpus's board cases.

27. [perf] A parameter's slot read through two names, the forwarded copy in
   its first block and promote_frame_slots' home (both live across blocks,
   a copy per call): merge_entry_copies catches some (gcc_dg_tree_ssa_bitops_3
   still +4.1 %).  Find the rest.

28. [perf] csmith_552473f8 +2.4 % with frame_objects: same calls, shorter
   code; cause not established.

29. [perf] mix7's two-stage kernel (d5fe85b9c) is 27 instructions for a
   schedule of ii 25, the assembly's 21: two PM stores in a row (one
   each), `ib = 0` a LoadImm every pass (set once, it held an ALU-group
   register and came out slower), and a multiply or an ALU operation of
   a cycle alone where its operands are not in their groups.  Kernel
   ~12400 selsim cycles against the assembly's 10120; mix17, pairs7/17
   likewise (pairs17 136752 against the assembly's 15664 for its kernel).

32. [perf] csmith_07ce365a +0.32 % (board 29438 -> 29532) from the
   early-unroll trial choosing by loop_cost alone (perf-half-stride): the
   version it took is the dearer; which term of the estimate is off is not
   established.  csmith_b2338b7b +0.21 % likewise through known_counts.

# New items (fuzz only)

73. [sim] With the UART's waits out of the ticks (item 34), four cases
   are past their selsim error limit: printf_float -7.1 % (it was
   +0.85 % of the whole run), GlobalVarInitializers +2.3 %,
   StructureArgs -2.0 %, lacc_c89_liveness_pointer +2.0 %.  The waits
   hid selsim's own error in the counted code.  Find what selsim gets
   wrong in each, fix the class, all within 2 %.

74. [perf] Three cases that print nothing are over their @exp_ticks on
   main with the old and the new harness alike: csmith_83494626 (4242
   against 4241), gcc_dg_tree_ssa_ldist_23 (2470 against 2454) and
   libsel_fft (127748092 against 127748087).  Find the commit that
   made each slower and why; fix the code or, with the cause shown,
   the budget.

75. [sim] insn_fuzz seed 1802621788 block 99 (2026-12-22 23:32 on
   36c93a03a, still on bf4241181): R0 board c47b964f, selsim 3370c2e7.
   The block pushes and pops the loop stack around CURLCNTR and
   BFFWRP writes, then an SF-conditional CALL and an SF-conditional
   RTS beside a fixed-point multifunction.  Reproduce on the board,
   find the instruction selsim gets wrong and fix its whole class.
