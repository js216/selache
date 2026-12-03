25. [correctness?] Volatile locals and parameters get no memory accesses:
   in cctest_gcc_dg_tree_ssa_bitops_3's func_*_volatile (`volatile int a`,
   `volatile _Bool c = ...`) main's selcc keeps a, b and c in registers,
   each read and write of them gone (promote_frame_slots and the
   forwarding take the slots).  C makes every access to a volatile object
   observable; find whether lowering marks them and which pass drops it.

35. [correctness] Fuzz 2026-12-01 (selcc f6204451, `run.py fuzz -s
   3803248384 -n 17645 -p aggregate -1`, csmith 408921053): selsim gives
   0x16384db where gcc and clang give 0x903a1b53 (the board's PASS by
   luck).  main reads a frame slot no store has written yet
   (`r1=dm(-0x2c,i6)` at `_main+0x1240`, byte 0x26fcf4, first stored at
   instruction 172687), two neighbours likewise, and uses it as a pointer;
   the value reaches g_135's 64-bit store through a call.  Right with
   SELCC_NO=frame_objects alone (mark_escaped_frame_slot_range, an escaped
   frame address reaching only its own object): find the store that is
   dropped or moved (fuzz case 185fa3dd).

21. [sim] Code in L2 with the IPORT prefetch buffer on, which libsel's
   start-up now sets (SYSCTL bit 13): selsim charges it by length, jump
   and crossing (07851774e), fitted to the corpus's 229 cases that run L2
   code (mean |error| 0.04 %), but not how the buffer fills.
   libctest_printf_fmt_g_zeros +3.2 % and gcc_struct_ret_1 -2.2 % are
   left.  Parked behind the correctness items; found so far:
   - Fitting is a dead end: no non-negative set of the additive charges
     (with or without a per-line miss) puts all 229 within 2 %; only
     negative charges do.
   - g_zeros, g_round and 1e9_oob run the same libsel L2 code (format.c's
     dec_*, same addresses) with the same mix, but g_zeros's L2 cost is
     about 10 % lower per instruction, jump and parcel: which paths run,
     against where they fall.
   - Where the code falls is most of it: the three cases with libsel's L2
     code moved 0 to 32 parcels in steps of 2 (an unused L2 function in
     the case) vary by about +-5 % on the board (g_zeros 28112 to 31520,
     g_round 30592 to 34512, 1e9_oob 36912 to 40976), repeating every 32
     parcels, mostly with periods of 8 and 6.4; main's selsim is flat
     across them (42 of 48 past 2 %).
   - Set 398 (straight code): steady 2, 6, 7, 6 cycles a stamp pair, a
     64-bit word about every 7 cycles (a timeline model of words
     arriving at gaps 8, 6, 7 with decode 2 parcels ahead gives that
     pattern; prototyped, not committed).  The ~19-cycle misses fall on
     the stamp at parcel 21 or 22 mod 32, not at every crossing: a run
     whose stamp lands on 20 has none in that line.  All 16 runs fit one
     rule: counting 48-bit units from the jump target, a unit that
     straddles a 64-byte line (32 parcels) costs a miss when the core is
     about 10 parcels short of it; straddles within the first ~12 parcels
     after the target are hidden in the jump's refill.
   - Set 399 (jump loops of n NOPs, top moved 0 to 31 parcels): a pass
     costs 21 + about 2.8 a NOP, plus ~19 when the top is at 30 or 31,
     and ~36-40 at tops whose units (from the top) straddle a line within
     about 12 parcels past the loop's end: tops 15, 16 for n = 2, 9 to 16
     but not 11 or 14 for n = 8, the set growing with n in steps of 3.
     The same straddle rule, prefetch running past the jump back; its
     reach and the 19 against 38 are not settled (a simple reach of the
     loop's end plus R leaves 83 of 352 mispredicted).
   Next: settle the straddle rule's reach and costs on sets 398 and 399,
   model it in selsim (units of 3 parcels from each jump target, the miss
   charged when the fetch reaches a straddling unit), check it on the
   shifted printf cases, then the corpus.

22. [sim] Blocked: Faults, what is left after 16214a21, 016290ca, 101c2bfa, ee0bc3f1 and
   36d26b2e (void reads 0, the hangs, the aliases, the trap line, the
   illegal MODIFYs, W2B/B2W and the normal-word map: a normal-word access
   costs what its byte address does, set 303).  In the reserved byte
   ranges a load costs by place in a way no data-sheet window explains: 7
   a pass at 0x20118000, 0x22000000, 0x26000000, 0x50000000, 0xC0000000
   up, but 113 at 0x24000000, 27 at 0x28000000, 9 at 0x2C000000, 815 at
   0x30000000 (MMR space, no register), 13 at 0x38000000 and 0x3C000000,
   121 at 0x40000000; selsim charges 7 everywhere.  A normal-word access
   to the MMR window (normal word 0x0C000000 up) reads 0 in selsim, not
   the register.  Normal word 0x00040000 and 0x00100000 and byte
   0x00200000 cost a cycle a pass more than byte 0x002A0000 (selsim: 0).
   A store to DMC0's normal-word window hangs the board, one to byte
   0x80000000 does not: by address or by access, untested.  Two
   byte-space loads in a row cost 7 or 9 a pass where the board takes 11.
   Missing: what decodes the reserved byte ranges (a system-fabric target
   map), without which a per-range table would only fit these points; a
   store probe at byte 0x88370F40 (W2B of the hanging normal-word store),
   which may hang the shared board.  No corpus case reads there.  3 d  3 d

23. [sim] Blocked: selsim running the DSP firmware as a whole.  Landed: the CGU's
   reset clocks (0de8e8b1), the HADC and thermal monitor (bc222637),
   UART0's DMA transmit run and receive ring (af277d96), the DAIs'
   routing registers (54394f96), the SPU (33163993), the SPORT halves
   and their channels transmitting (be53a685), SPORT receive clocked from
   outside through the SRU from a bench driving the DAI pins (selsim
   -dai, 3cb37bd0), UART0 receiving host bytes (-uart-in, 37ef6f3f),
   PORTA's pins held by the bench (1c524a2e), raw UART output (6f54d10e).
   UART0's transmit DMA done timed against the board, set 302
   (867df0fc).  Built with selache the firmware passes its self-tests,
   aligns its ADC halves, answers UART bytes and runs its main loop on a
   bench of counting ADC lanes.  Left: a replay of an MPU session and the
   SPORT channels' timing (their latency, FIFO and SYNC, and DMA without
   SYNC: set 302 shows done within ~300 cycles for 8 bytes, depth not
   established).  Missing: a recorded MPU session (the bytes with their times, and the PA8/PA9
   levels over time) and board timings of the SPORT channels.  10 d  10 d

24. [perf] chain_offsets outside unrolled copies: run over a whole function
   it gave llvm_bench_shootout_nestedloop -24 % (only -2.7 % with it on
   the copies alone, as 170277787 has it) but slowed csmith code
   (3229b68e +14 %).  Find which chains pay.

26. [perf] The inliner's greedy bottom-up order: a callee that measures
   smaller is inlined into its parent first, the parent's frame then past
   test_main's frame cap for the inline that paid (cctest_csmith_41cdd297's
   func_14 into func_1, func_1 then not into test_main; complex_ops +7.7 %,
   csmith_8767216d +3.3 % since 6238598c1).  Weigh an inline by what it
   blocks.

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

