7. [correctness] GitHub PR #8 by Leomayoral (branch fix/return-modifiers,
   head ccf9895cf): RTS and RTI ignore modifiers they do not have.  The
   return parser looks for DB and LR anywhere in the modifier text and
   drops every other word, so `RTS (LA)`, `RTS (NW)`, `RTI (CI)` and
   `RTS (CI)` assemble as plain returns, `RTS (DB, DB)` is accepted,
   and `RTI (LR)` sets the LR bit RTI has no such option for.  Seen on
   main at 01ddaaa94 too.  The PR makes RTS take (DB) and (LR), RTI only
   (DB), each once, anything else an error.  Check on main first; take
   the PR's code and tests only after their expected words are derived
   from the Programming Reference's Type 11a or checked on the board
   (never the PR's reference-assembler words).  Sweep the class: every
   other instruction whose modifier list is parsed by looking for words.
   Credit: Leomayoral as commit author if the code is used, otherwise a
   Co-authored-by trailer; mention PR #8.

6. [correctness] GitHub PR #9 by Leomayoral (branch
   fix/absolute-address-range, head 1be2d7b90): a Type 14 absolute
   address that does not fit 32 bits is cut to its low 32 bits, e.g.
   `DM(0x100000000) = R2` stores to address 0, silently.  Seen on main
   too.  The PR makes such addresses an error, keeps negative addresses
   down to -2^31 (`DM(-1)` is 0xFFFFFFFF), and tests both boundaries,
   overflowing constant expressions and -0x80000001.  Check on main
   first; expected words from the Programming Reference or the board.
   Sweep the class: every address and immediate field that takes a
   constant expression.  Credit as in item 7; mention PR #9.

5. [correctness] Leomayoral's comment on PR #7 (2026-12-08): other
   differences his sweep found on main.  Checked with selas on main at
   01ddaaa94 (our tools only):
   - Still wrong on main, accepted silently:
     `LCNTR = n, DO (PC, m) UNTIL FOREVER` assembles as UNTIL LCE;
     `R0 = EMUSTAT` assembles as `R0 = 0x0`;
     `IF EQ NOP` drops its condition;
     `R0 = R0 + F8` reads F8 as R8;
     `(NW)` on a DM access is ignored;
     `PC = R0` and `PUSH STS, POP STS` are accepted;
     a width or other suffix on an instruction without that field.
   - Refused on main: `BITEXT` with an immediate, `DO (PC, n) UNTIL
     FOREVER` without LCNTR, fractional literals (`0.5r`), multiplier
     mode (SSIR), `Fn <-> SFm`.
   - `F0 = 1E-40` stores the denormal's bits.
   - The rest of his bit FIFO list already assembles on main.
   For each: decide from the Programming Reference (and the board where
   it is silent) whether the form exists and what it encodes, then fix
   selas, selinstr and selsim to match, with tests.  Never use the
   comment's reference-assembler words.  Not differences in meaning (no
   change needed unless the Reference says so): DO's fast-loop bit,
   the unused Ry field of single-operand computes, width choices in
   compressed code.  Credit: Reported-by Leomayoral, mention PR #7's
   comment.

4. [correctness] The assembler fuzzer misses whole classes (PRs #8, #9
   and the PR #7 comment came after item 40 closed).  Make it exhaustive
   from the Programming Reference, so that outside reports find nothing:
   - Syntax tables as the source: for every instruction type, every
     slot (destination, source, condition, modifier list, constant),
     every member of every register class, every condition (FOREVER
     and the NOT forms included), every modifier, alone, repeated and
     combined.  Forms the Reference allows must encode as it says;
     every other combination must be refused with an error.
   - Negative cases on purpose: modifiers an instruction lacks, the
     wrong register class (F for R, DAG for data, PC and other
     read-only registers as destinations), stack ops on one stack
     twice, conditions on unconditional forms, suffixes after any
     instruction.
   - Every constant field at its limits, one past them, at 32 and 64
     bits, negative, and as an expression that overflows.
   - Every register name in the Reference's register tables (EMUSTAT
     and other system registers) in every move form.
   - Data directives and literal syntax (fractional, float edges,
     denormals) checked against the Reference's number formats.
   - Spellings: case, spacing, line breaks and comments inside every
     form.
   - A coverage count per syntax-table entry, accepted and refused, so
     anything never generated shows up; zero uncovered entries to close.
   - Disagreements settled on the board where the Reference is silent.
   No vendor tool: the oracle is the Reference's tables and the board.
   Run it to a clean pass of at least 10 million statements, then keep
   it running in the background.  Every bug found is fixed before the
   item closes.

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

