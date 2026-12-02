17. [perf] cctest_perf_put_ab's loop is nine instructions a sample where the
   assembly's (dsp/fftk_asm.s afft_put_ab, -DPUT_AB_ASM) is four: kernel
   11120 selsim cycles against the C's 21584, all instruction count (each
   loop's first load stalls the same).  Two maxima are a compare and a
   conditional move each where the assembly has MAX, and ABS for fabsf; both
   flush denormals and give all ones for a NaN, so exact C cannot use them.
   With exact semantics six instructions would do: the two multiplies and
   the second store each take a cycle alone, where the assembly pairs each
   multiply with an ALU operation and a store (the register groups of a
   multifunction compute, item 29's limit too).

18. [perf] cctest_perf_power_x: kernel 225640 selsim cycles in assembly
   (afft_power_x) against 326656 from C, 27 400 more instructions but most
   of the 101 000 in stalls.  A load from a table indexed by a computed
   value is `Rb = Rbase + Ridx; I4 = Rb; R = DM(I4, M5)`, 5 cycles with the
   DAG write just before it; the assembly keeps the base in I4 for the loop,
   puts the index in M4 and loads `DM(M4, I4)`, 3 cycles and no add.

19. [perf] cctest_perf_adec_sym: kernel 19888 selsim cycles in assembly
   (dsp/adec_asm.s adec_sym) against 28192 from C; the inner loop matches,
   the outer pass does not: the C sets I2, I3 and I9 through copies (`R1 =
   PASS R3; I2 = R1`) and loads through them at once, where the assembly
   writes I0, I1 and I8 from their sources and has four XORs before the
   first load; it sets MODE1's broadcast bit every outer pass where the
   assembly sets it once (broadcast_hoist does not act here); and its
   prologue and tail around the inner loop of 3 are longer.

21. [perf] Code in L2 runs 2-3 times faster with the IPORT prefetch buffer on
   (SYSCTL bit 13, which the boot ROM leaves clear; simcal_mb set 287,
   f5fb441c: a one-NOP hardware loop 3.5 cycles a pass against 8.5, six
   NOPs 15.6 against 38).  Setting it in libsel's startup is a possible
   large win for programs whose code spills into L2, but selsim has no
   model of the buffer, and its timing on the board is irregular by
   place; model it first; the L2 code fetch's findings so far are in
   simcal_mb sets 150-159, 237, 251, 287-293, 304-309 and 392.  3 d  3 d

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

25. [correctness?] Volatile locals and parameters get no memory accesses:
   in cctest_gcc_dg_tree_ssa_bitops_3's func_*_volatile (`volatile int a`,
   `volatile _Bool c = ...`) main's selcc keeps a, b and c in registers,
   each read and write of them gone (promote_frame_slots and the
   forwarding take the slots).  C makes every access to a volatile object
   observable; find whether lowering marks them and which pass drops it.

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
   them faster in selsim too).  Count the waits out of a case's ticks (or record
   budgets with the UART's phase allowed for), then budget them all at
   once.

# New items (fuzz only)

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
