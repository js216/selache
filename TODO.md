40. [correctness] A differential assembler fuzzer.  Every GitHub report so
   far (#1, #2, #5, #6, #7) is an encoding or syntax bug that selas,
   selinstr and selsim share, so round trips and selsim agree with it, and
   that selcc never emits, so no corpus or fuzz case reaches the board with
   it.  Generate instructions over every type of the Programming Reference
   (1-25) and each operand class, in every spelling the syntax allows
   (spaces and tabs, case, decimal, hex, negative and word-sized literals,
   every modifier and its combinations), assemble each with selas and with
   an independent encoder written from the Programming Reference's
   encoding tables alone, and compare the words; disassemble every word
   with selinstr and assemble it again; where the two disagree, or the
   table leaves a field open, run the instruction on the board (item 41)
   and let its behaviour decide.  No vendor tool at all.  Runs in the
   background like the fuzzers; each mismatch is reduced, fixed with a
   sweep of its whole class, and becomes a selas test whose words cite
   the Programming Reference's Type and field or the board run.
   - 2026-12-07: xtest/asm_fuzz.py, 48-bit words of Types 1, 2 (ALU,
     float ALU, multiplier, shifter, multifunctions, dual add/subtract),
     3a, 3d, 4a, 4d, 5a, 6a (with and without a DM move), 7a, 8a, 9a,
     11a, 12a, 13a, 14a, 14d, 15a, 16a, 17a, 18a, 19a, 20a, 25a; fixed
     from it: a04cf1b1b, 5cf08529b.  Left: the VISA words (Types 2b/2c,
     3b/3c, 4b, 7b, 9b, 11c, 15b, 16b, 17b, 25c) against their figures;
     Types 12b, 19a (bit-reverse), 21, 22, 23, 24; selas has no Type 10a
     (`IF cond JUMP (Md,Ic), ELSE compute, DM move`), which the
     disassembler reads and selsim cannot run: add it to selas, the
     encoder and selsim.  Then run it in the background.
   - 2026-12-07: (EX) on Types 3d and 14d in selas, the encoder, the
     disassembler, selsim (board-measured: L1 a plain access, L2 clears
     AZ and always stores) and asm_fuzz.py.

41. [correctness] An instruction-level fuzzer, selsim against the board,
   below selcc.  Generated instruction sequences (not C), each from random
   register, flag and status state, many to one boot image; compare the
   whole machine state after each on the board and in selsim.  Catches
   semantics selsim gets wrong (BIT TGL that does not toggle, PR #6) in
   instructions selcc never emits.  Includes the forms selas still lacks:
   Type 6a's immediate shift with a PM move (`shift, PM(...)`, g = 1),
   which the Programming Reference has and selas refuses.

42. [tooling] Coverage of the instruction set: count which encoding-table
   entries and syntax forms the tests, item 40 and item 41 exercise, and
   report those none does.  Unexercised means unchecked.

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

30. [compile time] selcc spent over 3 minutes compiling one fuzz case
   (2026-11-30, `run.py fuzz -s 995`, case n=89 or n=139: yarpgen seeds
   21582444 and 3894351614).  Find which, and where selcc spends the time.

31. [perf] loop_cost charges a load from L2 as one cycle: the early-unroll
   trial, by its estimate alone since perf-half-stride, took a version of
   llvm_crc8_le's loop with two more reads of an L2 word (about 49 cycles
   each), +16 cycles; crc16_* likewise, 2 to 3 board ticks.

32. [perf] csmith_07ce365a +0.32 % (board 29438 -> 29532) from the
   early-unroll trial choosing by loop_cost alone (perf-half-stride): the
   version it took is the dearer; which term of the estimate is off is not
   established.  csmith_b2338b7b +0.21 % likewise through known_counts.

34. [budgets] 44 cases are over their @exp_ticks on main by a few ticks on
   the board of 2026-11-30 (chibicc_*, lacc_c89_*, ...), identical code:
   find what changed on the board's side (its firmware, the old daemons
   stopped, the boot stream) before touching a budget.  28cf17d07 (code
   placement) puts 89 more 1-8 ticks past theirs, all cases that print:
   putchar's wait for the UART lands at another phase of its bit clock,
   so a case's ticks move with where the harness's code sits, not with
   the case's own code.  A budget recorded at the board's exact count has
   no room for that.  The branch-over-jump fold (item 15) puts 55 more
   1-8 ticks past theirs the same way (printf a few cycles faster, 18 of
   them faster in selsim too), and the prefetch buffer three more.  Count the waits out of a case's ticks (or record
   budgets with the UART's phase allowed for), then budget them all at
   once.

# New items (fuzz only)

36. [tooling] Fuzz 2026-12-02 17:37 (`run.py fuzz --evb --forever`): one
   evaluation-board job never returned, its threads waiting in poll() on
   the UART and the FT4222's USB handle, so the fuzzer held evb.py's board
   lock for 1 h 20 min and every other client of the board waited behind
   it (a corpus run, the other fuzzer); stopping the fuzzer freed it.  A
   board read in evb.py has no limit of its own: boot_and_read and its
   FT4222 and UART calls need one, so that a read that hangs ends as a
   TIMEOUT and lets the lock go.

