9. [correctness] GitHub issue #1 (angellinares): selas does not
   sign-extend negative Type 6b shift immediates.  `R0 = LSHIFT R11 BY -16`
   assembles to 023e0000f00b; the chip wants 023e7800f00b (bits 14:11 of
   the second parcel, DATAEX, carry the sign; ADI-built code sets them on
   all 368 negative immediates, clears them on all 281 positive ones), and
   selas' word raises ILOPI on an ADSP-21569.  Reported against 2b26d3b:
   check it on main first.  Fix proposed in PR #3 by Leomayoral
   (a4954ffa1, branch fix/type6b-negative-shifts): DATAEX = 0xF for a
   negative LSHIFT/ASHIFT count, FEXT/FDEP untouched.  If valid, apply it
   by hand on main (not the PR's merge), Leomayoral as the commit's
   author, `Fixes #1`; check ASHIFT, ROT and the other shift-immediate
   forms, which the report did not.

10. [correctness] GitHub issue #2 (angellinares): selas' 48-bit Type 5a
   transfers (.NOCOMPRESS, the last instructions of a hardware loop) use
   the wrong UREG code for every system register from PC up: `R0 = EMUCLK`
   reads LCNTR on the chip; TPERIOD and USTAT1 land on I0 and R0.  The
   32-bit forms are right.  Codes from the Programming Reference's UREG
   table (ch. 27): CURLCNTR 0x67, LCNTR 0x68, EMUCLK 0x69, EMUCLK2 0x6A,
   MODE1 0x72.  Reported against 2b26d3b: check it on main first.  Fix
   proposed in PR #4 by Leomayoral (b9a6a6112, branch
   fix/type5a-system-registers): Type 5a through visa_ureg_code, plus
   TPERIOD, TCOUNT, USTAT1-4 and MMASK, and the disassembler to match.
   If valid, apply it by hand on main, Leomayoral as the commit's author,
   `Fixes #2`.

11. [perf] dif_g 6472 selsim cycles against the assembly's 6072 (390b047c2;
   its kernel 4 instructions a pass, as the assembly's): 1383 in the
   loop around it, 86 in each of its 16 passes: a JUMP over the plain copy of the
   inner loop every pass (7 cycles), the stride guard's register loaded,
   PASSed and stored back to its frame slot each pass, five bases reloaded
   from the frame, the counter kept in memory; and 912 a call.  (item 11's rest: not done)

13. [perf] pad_loop_tops' 9 NOPs left in the firmware (afft.c 3, chain.c 4,
   oct.c 2, after 1c0b29d9e): each loop's I register takes its
   address from memory, a pointer table walked past its end
   (chain_stop's `I4 = R4; R3 = DM(I4, M5); I12 = R3`, afft's
   check_one) or a global pointer (oct_run's `R0 = DM(ra.); I1 = R0`),
   which no register of its own makes good on the five instructions the
   board runs again.  A global pointer the body does not store to holds
   the last pass's value there; a table walk needs the walk known to
   stay in its object.  zero_adds (cctest_embench_edn +264), which this
   was to unblock, is not in this repository.  (item 13's rest: not done)

14. [perf] Invariant copies hoisted into the preheader of a loop that does
   not run are spilled there: csmith_3080f216 +1.2 % since wide_locals
   (795bc697e; 42384 -> 42888 selsim).  loop_copies (branch
   wl-loop-copies: a copy leaves its loop only with a reader that leaves
   too) fixes it, but kept in the loop the copies cost more elsewhere:
   dhrystone_dry +2.7 % (Func2's loop 215000 cycles more, its code
   reshaped around the kept copy, why not established), stanford_floatmm
   +1.4 %, gcc_dg_c99_complit_1 +7.4 % (one more callee-saved register,
   the copy not coalesced away).  Over the corpus about neutral.
   And, from wide_locals' landing: selsim's model of code fetched from L2 is off by up to 20 % by
   where the code falls (simcal_mb set 31, the board's numbers unchanged
   from its log), and libctest_printf_fmt_g_round, its formatter in L2,
   is past its @sim_err since 795bc697e (-2.11 %; -1.9 % before, its L2
   code faster now).  Find what the fetch from L2 does that selsim
   misses.  (item 14's rest: not done)

15. [perf] With a dead conditional move removed (dead_cmoves), a branch a
   loop took becomes an unconditional jump and a conditional branch, a
   cycle a pass (cctest_tf_f32_le_* and _lt_* +0.3 %): the block layout
   after it does not fold the two back into one.  (item 15's rest: not done)

16. [perf] Spill slots ahead of the locals (near_spills, branch perf-slot-order
   f012d4c3, with pair_slots + arg_remat): fixes csmith 808d599f (+106052
   cycles -> -20), but the samples gain only YARPGen -0.25 %, csmith -0.07 %
   (all three: -0.1 % / -0.4 %), under 2 %; perfchk then misses in ~10
   perf cases.  Missing: a reason pair_slots' -2 % on test() is gone.  2 d

17. [perf] put_ab 11072 / 21536, power_x 224168 / 389816, sym 19648 / 48832
   selsim cycles (assembly / C): not yet analysed; profile each against
   its assembly and split into items.  ?

21. [perf] Code in L2 runs 2-3 times faster with the IPORT prefetch buffer on
   (SYSCTL bit 13, which the boot ROM leaves clear; simcal_mb set 287,
   f5fb441c: a one-NOP hardware loop 3.5 cycles a pass against 8.5, six
   NOPs 15.6 against 38).  Setting it in libsel's startup is a possible
   large win for programs whose code spills into L2, but selsim has no
   model of the buffer, and its timing on the board is irregular by
   place; model it first; the L2 code fetch's findings so far (sets 150-159, 237,
   251, 287-293, 304-309, 392) are in ~/temp/TODO-selache-before-2pct.md,
   items 19 and 20.  3 d  3 d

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

33. [sim] cctest_gcc_struct_ret_1 is past its @sim_err on main on the board
   of 2026-11-30 (sim 248960, board 255008, -2.37 %).  Find what selsim
   misses.

34. [budgets] 44 cases are over their @exp_ticks on main by a few ticks on
   the board of 2026-11-30 (chibicc_*, lacc_c89_*, ...), identical code:
   find what changed on the board's side (its firmware, the old daemons
   stopped, the boot stream) before touching a budget.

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
   dropped or moved.  Case, .s and .dxe in
   ~/.cache/sr835-scratch/fuzz_185fa3dd.
