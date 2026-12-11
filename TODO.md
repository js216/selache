45. [libsel] Reopened, user decision 2026-12-10: the FFT from item 45
   must be usable from a cooperative main loop, in which no call may
   hold the core more than about 34,000 cycles.  A call that runs one
   stage in place (and, for buffers in L2, a bounded range of one
   stage's butterflies), returning what is next; a set-up that can be
   done in steps; the bit-reversal order as a table filled once (or
   documented so the caller can fill one); and no unused libsel code
   pulled into L1: split window.c so an unreferenced function is not
   linked, and keep code that is not hot out of L1.  Tests for each,
   in selsim and on the board, with the cycles of each call measured.
   - 2026-12-10: placement landed; selsim's L2 rules for the kernels
     landed (cctest_libsel_fft_l2 -0.15 %, stage calls within 0.4 %).
     Left: sel_fft_stage_part of 16 units from L2 is -2.2 % in stage 8
     and -1.3 % in stage 9 (stages 0-5 exact).  Cause found on the
     board: a short DO loop over L2 data costs about 4 cycles more in
     each of its first two passes than selsim has (dif_g's loop of 2
     passes a group; a 1-pass loop of two dual L2 stores, 24 against
     20).  Model that start-up, then close.

41. [correctness] An instruction-level fuzzer, selsim against the board,
   below selcc.  Generated instruction sequences (not C), each from random
   register, flag and status state, many to one boot image; compare the
   whole machine state after each on the board and in selsim.  Catches
   semantics selsim gets wrong (BIT TGL that does not toggle, PR #6) in
   instructions selcc never emits.  Includes the forms selas still lacks:
   Type 6a's immediate shift with a PM move (`shift, PM(...)`, g = 1),
   which the Programming Reference has and selas refuses.

46. [perf] User decision, 2026-12-10: make libsel's FFT kernel faster
   (from item 45), and the natural-order output too.  Work from first
   principles only: the Programming Reference's pipeline, SIMD and
   memory rules, the board's cycle counts, and published FFT methods
   (radix-4, split radix, stage merging, twiddle layout).  The cycle
   target is kept privately, outside the repo; no other library's
   source is read for this.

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

