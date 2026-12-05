23. [sim] selsim running the DSP firmware as a whole.  Landed: the CGU's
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
   established).  Still to record: an MPU session (the bytes with their times, and the PA8/PA9
   levels over time) and board timings of the SPORT channels.  10 d  10 d

37. [sim] A store through normal-word address 0x00596600 (DMC0's window
   once translated, byte 0x81659800) hangs the board, but selsim completes
   it.  phys_store checks for DMC0 only on the raw normal-word range
   0x10000000-0x17FFFFFF and the byte range 0x80000000-0xBFFFFFFF, so a
   normal-word address in 0x00400000-0x00FFFFFF passes as a void store.
   The check belongs on the byte address after word_to_byte.  Found by
   fuzzing (a yarpgen case reduced to a hang).  Probe, built for the evb:
   `volatile int i; for (i = 0; i < 200000; i++) ; *(volatile unsigned
   *)0x00596600u = 0u; return 1;` gives got 1 in selsim and times out on
   the board; the same store to 0x200f0000 passes on both, and the store
   to byte 0x81659800 hangs on both.  Also check the other word spaces
   (short word, long word) that translate into DMC0's window, for loads
   as well as stores.  1 d

26. [perf] The inliner's greedy bottom-up order: a callee that measures
   smaller is inlined into its parent first, the parent's frame then past
   test_main's frame cap for the inline that paid (cctest_csmith_41cdd297's
   func_14 into func_1, func_1 then not into test_main; complex_ops +7.7 %,
   csmith_8767216d +3.3 % since 6238598c1).  Weigh an inline by what it
   blocks.
   - 2026-12-04, parked (not committed).  Tried: in the called-once
     phase, a callee not taken into a function called once when its frame
     would then keep that function out of its caller's cap (switch
     inline_blocks).  41cdd297 -2.2 %, but over the corpus 399 faster,
     315 slower, net +0.95 M cycles (csmith_0e8c88db +69 %, 7b9b7968
     +26 %): the callee then stays a call, as the cap that kept the
     function out keeps it out of the caller too, and in a loop that
     costs more than the outer inline saves.  Taken only for calls
     outside a loop, those losers are back, and so is 41cdd297's +2.2 %
     (its func_14 call is in a loop of func_1): the order needs a measure
     of what each inline saves, e.g. the loop depth of both call sites.
   - complex_ops is not the inliner: since frame_objects its complex
     locals are registers set twice, which constant_fold cannot see
     through, so t /= b keeps two __fdiv calls.  Float arithmetic folded
     in ccp (a switch ccp_floats, through fold_float_binary): complex_ops
     -8.9 %, libsel_math_sqrtf -78 %, fmodf -60 %, no answer changed, but
     perf_power_x +1.0 % (6560 cycles, net +5 k over the corpus): its two
     unswitched loop copies each load the folded 0.875 and 0.03125, two
     registers more and spills, where the computed values were one pair.
     A constant-load CSE after unswitching made it 8 % slower; sink_inits
     and remat are not it.
   - csmith_8767216d is not a frame-cap block: since 6238598c1 func_11 is
     inlined into func_1 (called once, phase 2), and that is the +3.3 %.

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

