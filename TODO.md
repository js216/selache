71. [github] PR #15 by Leomayoral (branch pr/seld-l2-branch, opened
   2026-12-21): since d61e8a2a5 (item 66) a large seg_swco can spill
   to L2 with libsel's default link.ldf, and a PC-relative jump inside
   that code then fails to link: seld takes the branch site from the
   short-word byte address (0x20000000 + 3 parcels gives 0x10000003,
   outside the 24-bit PC range) while the target already uses the L2
   executable alias.  The PR uses PlacedSection::symbol_address for both
   ends, with a CLI test linking a jump in a 12-byte and a 300,000-byte
   section.  Check it on main first, and check it on the board (the PR
   was checked in selsim only).  Fixes the whole class: every
   relocation and range check must take both ends from the same address
   space; add a structural guard so the two can never be mixed.  Credit
   as in items 9/10: Fixes #15; Leomayoral as commit author if his code
   is used, else Co-authored-by.

72. [github] PR #16 by Leomayoral (branch pr/seld-alias-order, opened
   2026-12-22): when two definitions supply the same alias spelling
   (`_memcpy` and `memcpy.` both give `memcpy` and `_memcpy.`), seld
   picked the winner by hash-table order, so linking the same inputs
   twice could give different symbol values.  The PR gives each missing
   spelling to the definition a reference to that spelling would find
   first in name_aliases order, exact definitions first, one-way aliases
   last by name; script constants follow the same rule.  Two tests; 24
   saved programs that linked differently now link the same.  Check it
   on main first.  Class guard: seld's output must be a function of its
   inputs; sweep it for every other iteration over a hash map that
   reaches the output, and add a test that links each corpus case twice
   (inputs in both orders where order is not significant) and compares
   the bytes.  Credit as in items 9/10: Fixes #16; Leomayoral as commit
   author if his code is used, else Co-authored-by.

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

68. [sim] insn_fuzz seed 5753 (2026-12-18), block 97 (ISA code, BFFWRP
   0): `R1 = BITEXT 3567`, then `IF NOT SF DM(I0, M1) = S7 (LW, EX)`
   (or a plain (LW) store).  Whether the board runs the store depends on
   where the block lies: the same block at 16 places in one image runs
   it at 11 and not at 5, the same on every rerun; selsim never runs it
   (it sees the new SF).  Grids of BITEXT then an SF-conditional store
   (BFFWRP 0 to 40, 0 or 1 NOP, word, LW, EX, ISA and VISA) at the
   probe harness's places agree with the board.  Find what the place
   changes (fetch, or the time since the harness's BFFWRP write) and
   model it.

70. [sim] insn_fuzz board diffs after item 69 (on d087295f8, the full
   dumps differ): seed 786078163 block 52 (R0 board 1debbaa5, selsim
   addbc7f3) and seed 786078294 block 96, ISA (R0 board 2f, selsim
   f7e214fb).  Reproduce each on the board, find the instruction
   selsim gets wrong and fix its whole class.
