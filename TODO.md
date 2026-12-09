43. [correctness] GitHub PR #7, comment of 2026-12-09 by Leo Mayoral
   (Leomayoral): a differential sweep of about 3.18M statements against
   main at 1b43ce1b7 found no wrong encodings, but selas still takes
   forms it should refuse, and refuses one it should take:
   - a sub-word load (SW, BW, SWSE, BWSE) into a read-only register,
     such as PC, FADDR or DADDR: SubWordMove's read is missing from
     written_ureg() in selinstr/src/encode.rs;
   - mixed R and F operands in the averaging add, `R12 = (R11 +
     F12)/2`: reg_class_error() splits on " (" and stops short of it;
   - one register written twice in one instruction, by a compute and a
     transfer, or by two computes of a multifunction (examples in the
     comment: a multiply and an average to F0; SAT MRF and a move to
     R9; an average and a load to R9; an average to R1 and a load to
     F1);
   - a width modifier inside the address, `R0 = DM(I0 (SW), M1)`;
   - refused but valid: a hex spelling of the constant 1 in the
     increment and decrement computes (`R0 = R0 + 0x1`, `R5 = R0 -
     0x1`, `R9 = R14 - R2 + CI - 0x1`, also in a parallel form), where
     the decimal 1 works.
   Check each on main first.  What is refused or taken, and the words,
   come from the Programming Reference and the board, never from
   another assembler.  Fix every spelling of each class (all read-only
   registers, every sub-word and width form, every multifunction and
   parallel form that writes a register twice, every literal spelling
   of the constants a form fixes), and have the assembler fuzzer
   generate them, as forms to refuse or take, so it would have found
   them.  Credit as in items 9/10: Reported-by Leo Mayoral, Fixes
   nothing (a PR comment, not an issue).

41. [correctness] An instruction-level fuzzer, selsim against the board,
   below selcc.  Generated instruction sequences (not C), each from random
   register, flag and status state, many to one boot image; compare the
   whole machine state after each on the board and in selsim.  Catches
   semantics selsim gets wrong (BIT TGL that does not toggle, PR #6) in
   instructions selcc never emits.  Includes the forms selas still lacks:
   Type 6a's immediate shift with a PM move (`shift, PM(...)`, g = 1),
   which the Programming Reference has and selas refuses.

44. [tooling] The C fuzzer throws away a third of its programs: of
   1.42M runs in fuzz.log since 2026-11-20, 486k are REJECT, and 472k
   of those are gcc refusing the case under -pedantic-errors, nearly
   all for pointer comparisons and assignments between distinct or
   differently signed pointer types.  Those programs never reach
   selcc.  Let the host check take them (turn just those diagnostics
   back into warnings, for gcc and clang alike), check what selcc
   does with each kind (C99 needs a diagnostic; a warning is enough),
   and keep refusing real undefined behaviour.  Then confirm the
   REJECT rate drops and the recovered cases pass.

3. [perf] Regression from 6238598c1 ("one array's walks on one DAG",
   the same_bus rule), found on outside code: a loop that loads four
   walks from L2 and stores four to L1, with nothing paired, now has
   two of its loads on DM and two of its stores on PM.  A PM load from
   L2 right after a PM access to L1 sends its request late (selsim's
   board-fitted rule, sets 136 and 270-272), so the loop costs 56
   cycles a pass instead of 52: 2.8 % of the whole program.  Fix:
   apply same_bus only where at least two loaded walks share one object
   (a scratch diff exists; it keeps the commit's code in 22 of the 39
   corpus cases same_bus changes, and the other 17 move by at most
   8 cycles).  Better still, teach loop_cost the late-request rule and
   keep whichever DAG assignment it costs lower.  Add a corpus case
   written fresh for this pattern (four L2 loads, four L1 stores, a
   common factor) with board-measured ticks, so it cannot come back.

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

