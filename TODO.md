38. [hang] selcc never finished compiling csmith_b6e579b1 (csmith seed
   3068492209, fuzz 2026-12-05, -proc ADSP-21565 -char-size-8 -S): killed
   after 92 minutes of CPU at 321 MB.  Three stack samples all sit in
   loops::hoist_invariants calling find_loops (IrOp::targets, the hash-set
   chain), from emit_function_with.  Find whether hoisting repeats without
   end or rebuilds the loop forest once per hoist, fix it, and give the
   fuzzer a compile timeout so a hang is logged rather than waited on.
   Item 30 may share the cause.  1 d
   - 2026-12-05: test_main makes 7204 transparent_crc calls, each inlined:
     178,308 operations and thousands of 8-pass crc loops.  Not a hoist
     without end: hoist_invariants found the loops again after each of
     its hoists, about 20 a second.  Now found once (the corpus compiles
     the same, but perf_jam_passes and perf_afft_dif_g, whose code
     differs from one run of selcc to the next on main as well).  The
     case still runs past 30 minutes: each pass over the hardware loops
     (each_hardware_loop: index_walks, dag_walks, address_regs,
     hoist_from_hardware_loops, pair_lanes, unswitch and the rest) works
     out label positions, def counts and flag liveness over the whole
     function for every loop, loops times operations.  run.py now kills
     a selcc that runs past SEL_COMPILE_TIMEOUT (900 s) and fails the
     case.
   - 2026-12-05, later: the passes over the hardware loops work a piece
     of the function at a time (control enters a piece only at its top
     and leaves only past its end) or keep what they ask of the whole
     function until a loop changes, then bring it up to date from the
     change alone; pad_loop_tops likewise on the machine code, the
     allocator's spill and colouring without a scan per vreg.  The case
     now compiles in 154 s (test_main is compiled four times, by the
     comparison compiles), the corpus to identical assembly (but
     lacc_c89_macro_predefined's __TIME__, and perf_jam_passes and
     perf_afft_dif_g, which differ between runs on main too), and a
     unit test of 4000 counted loops runs the loop passes in about a
     second (past 6 minutes before).  Item 30's two seeds have the same
     cause: 50 s to 19 s and 377 s to 166 s, identical output.  Left:
     still well over a minute; the time is spread over index_walks,
     dag_gathers, pipeline, dag_walks (a whole-function rebuild of
     labels and the op vector for each loop a pass changes), the
     allocator (6-8 s a compile) and the remaining linear passes.
   - 2026-12-06: index_walks, dag_walks and the pipeline's trials work
     a piece at a time or ask the function's facts through an overlay of
     the stretch they rewrote; jam_passes and pair_passes ask the kept
     facts; hoist_bound_regions no longer asks each end of a stretch for
     a pass over the loop (23 s in one call on csmith_dd1252f5); the
     allocator picks spills from a heap; the passes before load reuse
     run twice, not once per comparison compile.  Identical assembly
     over the corpus (but the three above), the case and item 30's
     seeds.  The case: 154 s to 81 s (79 s CPU, on a machine loaded
     past its cores); item 30's seeds 19 s to 14 s and 166 s to 132 s;
     fuzz 2026-12-05T20:13:38's slow ones: csmith_dd1252f5 1430 s to
     172 s, c1979764 523 s to 23 s, e1fbe7ef 430 s to 19 s.  Left: no
     pass is superlinear any more; of the case's ~16 s a compile the
     allocator takes 4 s (three rounds over a 9-million-edge graph in
     the first), the rest is some 40 passes of 0.1-1 s each, times four
     comparison compiles.  Under 60 s needs fewer compiles or the tail
     cut as a whole.

39. [determinism] selcc's output differs from one run to the next on the
   same input: perf_jam_passes gave four different assemblies from four
   identical runs, and perf_afft_dif_g differs too (main 7a9533f2a does
   not reproduce its own earlier output).  Likely a randomly seeded hash
   map's iteration order reaching code generation.  Find every such
   place, make the output a function of the input alone, and add a test
   that compiles these cases twice and compares.  1 d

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

