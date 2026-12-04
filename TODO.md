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
     and ~36-42 when the first straddling unit (counting from the top)
     starts in a window: 15-16 parcels after the top for n = 2 (the loop
     5 parcels), 15-21 for n = 8 (11), 21-27 for n = 16 (19); its upper
     end is about 11 past the loop's end.  A straddle inside the body
     but before the window costs nothing (n = 16, straddle 12 parcels in:
     +0), unlike straight code's 19 (set 398), so the loop's cost is the
     prefetch running past the jump back, not the straddle itself.
   - Set 398 settled (2026-12-03): with k the first unit (3 parcels,
     counted from the target) that straddles a 32-parcel line, the ~19
     falls on the stamp of unit k - 4, in all 16 runs (22 misses), i.e.
     the fetch runs 4 units (12 parcels) ahead of the core; a straddle
     whose line boundary is at most 14 parcels past the target costs
     nothing (k = 1, 2 and 4 at 4, 5, 8 and 14), one at 16 or more costs
     19.  No run there has the target itself straddling (k = 0); set
     399's tops at 30 and 31 say that one costs 19 on every pass.
   - Set 399 settled the same day (each run's top from a selsim trace,
     its board cycles a pass over the least of its n): with s the start,
     in parcels from the top, of a unit that straddles a line and L the
     loop's length (n + 3), a pass costs ~19 more for s = 0, ~36-42 for
     15 <= s <= L + 10, ~19 for s = L + 11 and nothing otherwise (s <= 12
     hidden, s >= L + 12 never fetched); a later straddle counts the same
     (n = 24, 32 with s = 3 and the next at 36: +37).  Rule for both
     sets: from each jump target the fetch runs in units of 3 parcels,
     its lead 11 parcels past the end of the instruction the core is in;
     a unit it reaches that straddles a line, 15 or more parcels from the
     target, costs 19 then and 19 more on the next jump's refill; one at
     the target costs 19 on the refill; one the lead reaches only at the
     jump (s = L + 11) costs the refill's 19 alone.  For set 398 that
     puts each miss on unit k - 4, as measured.
   - The rule modelled in selsim (2026-12-03, not committed): origin
     reset at each refill, a unit charged on the instruction after the
     one whose last parcel plus 10 reaches it (the stamps of set 398 put
     it there: all 22 misses land), plus 19 on the next refill.  Sets 398
     and 399 fit (399 within ~2 cycles a pass but n12_p1, +33: the board
     pays 8 there, the same s pays 37 at p23 and p30).  On the corpus the
     refill's 19 overcharges compiled code (gcc_struct_ret_1 +13 %, the
     printf cases +6 to +9 %).
   - Set 400 (jump loops of other bodies, 288 runs): 48-bit bodies pay
     nothing for a straddle but at the target (s = 0, 19); 32-bit bodies
     and products pay 19, not 38, and only at some s in the window (d4:
     s 18, 21 but not 15; d8: 24 only; x4: 18, 24, 30 but not 21); an L2
     read and 8 NOPs pays 38 like NOPs; a delayed jump back over 4 NOPs
     38 at s 15, ~20 at 18 and 21.  So the unit rule holds for 16-bit
     code only.  Charging the refill's 19 only when the instructions run
     since the target are at least half 16-bit parcels (32/48-bit: the
     unit's 19 for 32-bit, nothing for 48-bit) brings set 400 from 9.9 to
     4.3 cycles a pass off and the shifted printf runs from 4.3 % to 1.9 %
     mean |error| (bias +0.05 %), but leaves fmt_g_round -5.0 %, 1e9_oob
     -4.3 % and struct_ret_1 -4.0 %.  Fits that put all 229 within 2 %
     (lead 14, misses 15, refill 10; or the target's straddle at 42) cost
     sets 399/400 3 to 4 times their error: the corpus cases sit at single
     placements whose spread the model does not yet follow (the board has
     fmt_g_round 33608 cycles, the same code shifted, sh_g_round_n00,
     31344).
   - Set 401 (set 398 with a 32- or 48-bit load after each stamp, or
     stamps alone, 96 runs): a run of 2 to 3 lines pays at most one ~19
     miss, on the stamp at parcel 22 to 27 mod 32, and many runs pay none
     (stamps alone: 13 of 32 with a miss; 48-bit: 13; 32-bit: 23), so a miss is
     not a line's fetch.  (The run-to-target map from the selsim trace is
     doubtful: its tops come in mirrored order; check it before use.)
   Next: what sets which line, if any, of a straight run pays: the
   target's place against the line, the time since the jump, or the
   buffer's state left by the code before; then the corpus.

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

