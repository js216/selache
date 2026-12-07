12. [licence] Nothing in selache may come from the chip vendor's
   toolchain: no output of its assembler, compiler, linker or libraries
   (words, bytes, listings, object code), and nothing learned by
   disassembling its software, libraries or boot ROM; and selache
   publishes no analysis of that toolchain.  Every expected encoding in
   selas, selinstr and selsim tests has a stated source: the published
   Programming Reference (Type and field) or a measurement on the board.
   Audit and fix: (1) selas's spaced_width_modifiers test ("reference
   assembler bytes") and every other test vector of unclear source:
   re-derive from the Programming Reference, confirm on the board,
   reword; (2) TODO.md wording that quotes "the reference assembler"
   (items 25, 40); (3) item 40 rebuilt on an encoder written from the
   Programming Reference plus execution on the board (item 41), no
   vendor tool at all; (4) anything in the tree whose basis was
   disassembled vendor code or a dumped boot ROM (startup.s, selload,
   selsim boot and ROM behaviour, the shift-immediate sign rule):
   establish each claim's source from the Programming Reference,
   datasheet, hardware reference or board measurements, and rework what
   has none; (5) GitHub contributions: applying a PR takes its code and
   tests only after the same check, never its vendor-tool words, and
   the commit message cites the Programming Reference or the board.
   - 2026-12-07, done: items 25 and 40 reworded (40 rebuilt on an
     encoder from the Programming Reference and board runs); startup.s's
     BTB rule cites the Programming Reference's BTB Registers warning;
     two comments that named a tool's dialect now cite Type 5a or say
     what is meant.
   - Left: 58 selas/selinstr tests whose hex words cite no source, the
     sub-word access table (ACCESSES) and spaced_width_modifiers: each
     word from its Type's opcode figure, confirmed on the board.
     selload's CRC32 init block calls a boot ROM address that neither
     the Hardware Reference nor its boot ROM note gives: rework (the
     address from the user, or no CRC option).  selload's block
     layout, flags and word conversions: cite the Hardware Reference's
     boot chapter (Tables 40-27 on).  startup.s's "the boot ROM leaves
     the conflict cache disabled": measure MODE2 at entry on the board.
     The shift-immediate sign rule: Type 6a's fields, then the board
     (with item 25).

25. [correctness] GitHub PR #7 by Leomayoral (45ff3970f, branch
   fix/hex-negative-shift-20261205, against 29b0c6c80): a shift count
   spelled as a 32-bit word is not sign-extended:
   `R0 = LSHIFT R10 BY 0xFFFFFFFF, DM(I7,M7) = R2;` assembles to
   8ffe8100ff0a, while selas gives `BY -1` 8ffef900ff0a (the decimal
   form was issue #1, fixed by e1d4ed9cd); the expected words
   come from the Programming Reference's Type 6a fields and a run on
   the board, never from another assembler.  Out-of-range
   counts such as 0x100 assemble as zero instead of an error.  The PR
   reads the word as signed before the range check and encoding, with
   exact-word tests at the signed-byte bounds and rejection tests.  Check
   it on main first.  If valid, apply it by hand on main, Leomayoral as
   the commit's author if their code is used, otherwise a Co-authored-by
   trailer; `Fixes` nothing (no issue), mention PR #7 and Refs #1.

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

41. [correctness] An instruction-level fuzzer, selsim against the board,
   below selcc.  Generated instruction sequences (not C), each from random
   register, flag and status state, many to one boot image; compare the
   whole machine state after each on the board and in selsim.  Catches
   semantics selsim gets wrong (BIT TGL that does not toggle, PR #6) in
   instructions selcc never emits.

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

