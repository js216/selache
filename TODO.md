59. [github] PR #11 by Leomayoral (branch pr/selinstr-type15b-pm,
   opened 2026-12-15): the disassembler ignores the G bit of Type 15b
   (ureg load/store with a 7-bit offset), so a PM access through
   I8-I15 is shown as DM through I0-I7.  The PR changes only
   selinstr/src/visa.rs (decode of loads and stores) and adds a test;
   it says selas never emits the PM form in 32 bits.  Check it on main
   first.  The expected decoding must come from the Programming
   Reference's Type 15b encoding or the board, never from the vendor
   tools' output quoted in the PR.  Sweep the class: every instruction
   type with a G bit (15a/b, 16a/b, ...) in selinstr, selas and selsim.
   Credit as in items 9/10: Fixes #11; Leomayoral as commit author if
   his code is used, else a Co-authored-by trailer.

60. [github] PR #12 by Leomayoral (branch pr/selsim-pc-wrap, opened
   2026-12-15): selsim computes PC-relative branch targets in 32 bits,
   so a relative branch past 0xFFFFFF or below 0 goes nowhere; the PR
   keeps the low 24 bits for Type 8a, Type 9 and Type 10a targets, with
   a test.  Not board-probed: its evidence is a vendor-simulator
   comparison.  Check it on main first, and confirm the wrap on the
   board (or from the Programming Reference's PC width) before landing.
   Sweep the class: every PC-relative target in selsim (CALL, DO
   UNTIL, Type 10b, ...), and the same in selas/seld if they compute
   relative targets.  Credit as in items 9/10: Fixes #12; Leomayoral
   as commit author if his code is used, else Co-authored-by.

61. [github] PR #13 by Leomayoral (branch pr/libsel-word-copy, opened
   2026-12-15): libsel's memcpy and memset copy one byte per pass; the
   PR moves 32-bit words when addresses and size are all word aligned
   and keeps the byte loop otherwise, with a 960-check test against a
   byte loop.  Claims memcpy in a selcc-built program fell from 33,328
   to 3,073 instructions in selsim.  Check it on main first; review
   that no call touches a byte outside its range (char is 8 bits on
   the byte-addressed space), run it on the board, and keep the
   corpus/A-B in mind (libsel timing changes cycle counts).  Credit as
   in items 9/10: Fixes #13; Leomayoral as commit author if his code is
   used, else Co-authored-by.

57. [correctness] insn_fuzz board diffs left from item 42's batch 3:
   seeds 6303 b39, 6357 b39, 6359 b17, 6363 b8, 6375 b28 still differ
   after items 53-56; 6326, 6354, 6377 and 6357 b10 pass with item 42's
   unverified extension of the SIMD complement-move swap (paired
   registers beside a compute), which needs board proof before it lands.
   Timing found during 53-56, to fix here too: a status BIT op or read
   as a counter loop's last instruction (+1..4 cycles on the board), a
   conditional load not run after a just-set condition (+1), a
   conditional store not run followed by a load (+1).
   - 2026-12-13, landed (6fe1f050f..f7c8557af): SIMD halves read before
     writes, system registers in counter loops, conditional access
     timing, DAG glitch arming, skipped multifunction before a taken
     branch; batch 3 and seeds 413007909, 413009026, 413009594 pass.
     Left, found while fixing (board probes g57u, g57s, g57i, g53n):
     a status/MODE access just before a multiply wait on a loop's
     first pass (11 of 210 off by one); a conditional PM store then a
     PM load through the same I register (2 of 416); a fixed add moved
     into I3, a status read, a PM access five on (2 of 170, board
     still glitches); a JUMP then a Type 10a on a just-set condition
     (1 of 60).  selsim still stops "not modelled" for a MODE write
     with another system access within two places, two system
     accesses in a loop body of 4 or fewer, and MANT beside a move
     into I3; F1-active (F) loops unmeasured.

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

