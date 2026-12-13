53. [correctness] selsim reads SF wrong after the bit FIFO moves.
   insn_fuzz on the board, each reduced to one block alone and
   repeatable (seeds below are images, `insn_fuzz.py -k 12 -b 150 -s
   SEED`, block N; the 5643/6565 ones came from the generator before
   the Type 1b moves, so use the blocks given here):
   - `BITDEP R12 BY R10` (R10 0x75, BFFWRP 0xb), `IF NOT SF R6 = ROT
     R8 BY -17`: the board skips the ROT, selsim runs it (564337058
     b51; F3 = F6 * F6 after shows it).
   - `IF NOT AV BFFWRP = 52`, `R2 = BITEXT (27)`, then in ISA code
     `IF NOT SF JUMP (M9, I13), ELSE DM(I0, M1) = R8`: I0 differs
     (564337971 b66).
   - `IF LE R15 = BITEXT R0`, `IF NOT SF R8 = R10` (BFFWRP 0x40):
     R5, R15 and ASTATX differ (656507618 b56).
   - `BITDEP R11 BY R13` before a Type 10a `IF NOT SF JUMP (PC, ..),
     ELSE ..` (564337231 b32); `BITDEP R0 BY R10` ... `IF NOT SF JUMP
     (PC, ..), F2 = F1 * F1` (2113192639 b130); `IF NOT AV BFFWRP =
     43` ... `IF SF CALL`, `IF SF RTS, COMP(F8, F3)` (2113194770 b85).
   Fix the class: SF as a condition and in ASTATx after BITDEP, BITEXT
   and a BFFWRP write, conditional or not, at each distance, counts
   past 32 and 64, under every type that tests it (compute, Types 8,
   9, 10a, 11, CALL and RTS), from board probes.

54. [correctness] A DAG register loaded from a data register that a
   compute in the same instruction writes: the board's later MODIFY or
   BITREV sees the compute's new value, selsim the old one.  `R9 = ABS
   R11, I3 = R9`, `BIT CLR ASTATX 0x0`, `DM(I1, M2) = R3 (BW)`, `IF NOT
   SF R13 = MR1B`, `F2 = F2 + F3, F3 = F2 - F3`, `I3 = MODIFY (I3,
   62)`: board I3 = ABS R11 + 62, selsim old R9 + 62 (insn_fuzz
   2113189405 b6).  Also a multifunction writing F2 beside `I3 = R2`
   with `BITREV (I3, 3)` later (1295143356 b31) and one writing F0
   beside `I3 = R0` with `MODIFY (I3, M3)` later (656507356 b137).
   Fix the class: every I, M, L and B register of both DAGs written
   from a register the same instruction's compute writes, read by a
   MODIFY, BITREV, access or transfer one to several instructions on,
   from board probes.

55. [correctness] A BIT SET, CLR or TGL of ASTATx and the condition or
   flag input of the next instructions (insn_fuzz, board):
   - `BIT SET ASTATX 0x2FFF`, `IF NOT AC R13 = -R8`, `IF GE R3 = R12 +
     R15 + CI`: the board adds the carry, selsim not (777858 b22).
   - `IF AC R11 = TRUNC F12 BY R8`, `BIT SET ASTATX 0x3F5D`, `IF NOT
     AC R14 = R9 - R3 + CI - 1, R11 <-> S12`: the board runs it,
     selsim not (2113193812 b14).
   - `BIT TGL ASTATX 0x2EDD`, `IF MV F1 = RECIPS F10`, `R2 = EXP R7
     (EX)`: board 1, selsim -1 (2113190113 b28); likewise `BIT SET
     ASTATX 0x2AC2`, `IF LE F4 = -F6`, `R6 = EXP R2 (EX)` (2113197248
     b110).
   Fix the class: each ASTATx/y bit written by BIT, then conditions
   and flag inputs (CI, EXP's EX, ...) one and two instructions on,
   with the instruction between run or not, from board probes.

56. [correctness] `BIT CLR MODE1 0x101E000` (MODE1 0x6000 before),
   `R12 = R2 * R7 (SSFR), R4 = R10 + R15, R2 = R10 - R15`, `PX1 =
   PM(I8, M9)`, `IF GE JUMP (PC, %L71), R9 = FPACK F14`, `MRF = MRF +
   R9 * R0 (USFR)`, `%L71:`: the board takes the jump (MRF unchanged),
   selsim does not (insn_fuzz 2113197189 b127).  Find which flag or
   MODE1 timing decides GE there and fix the class.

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

