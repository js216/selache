89. [correctness] libsel's hand-written assembly puts mode-sensitive
   instructions in the slot right after BIT SET/CLR MODE1 PEYEN, the
   slot item 86 found the board sometimes runs in the new mode.  A
   user's build counted 12 places in libsel/src/fft/*.s, for example
   last_nat_lw.s:247 (R14 = R14 - 1 after BIT SET) and r4.s (R0 = 0
   after a switch).  They may be harmless in either mode (a dead S
   register, the same flags), but nothing tested it, and selcc's
   new slot check covers only compiled code.  Find every MODE1 PEYEN
   switch in all hand-written .s of the repo, decide each slot from
   what both lanes do there, fix any that can differ, and add a
   guard so hand-written assembly can't put such an instruction
   there again (selas or a test over libsel, as selcc's check).
   Check each changed routine on the board.

78. [correctness] Our objects through the reference linker, the one
   direction of the interop fuzz still open.  xtest/obj_fuzz.py
   (26ecf7e3c, afef37496) runs forever without the reference tools;
   it and a scratch driver beside them found what ec9db8534 to
   6c59ca574 fixed.  Their objects and archives pass our readers,
   selsyms, seldump, selar and seld, with the right answer in
   selsim; obj_fuzz's images pass on the board.  The reference
   linker refuses our objects outright for want of its own attributes
   section, and with one added in scratch still fails to resolve
   symbols from archives of ours in most cases, by member order.
   Whether our tools are to write that section is a decision for the
   user (its content would come from the reference tools' output).

26. [perf] The inliner's greedy bottom-up order and what came with it.
   - 2026-12-06, the compiler part landed: copy_runs, m_wait_fill,
     number_constants, ccp_floats, tidy_globals, outer_counts and unread
     conditional moves in remove_dead (selsim: net -8.2 M cycles, 1692
     cases faster, 183 slower, none over 1 %, no answer changed; board:
     no wrong answer).  Weighing an inline by what it blocks
     (inline_blocks) came out a noise-level trade with large losers and
     was dropped; cctest_csmith_41cdd297, complex_ops and 8767216d are
     settled by tidy_globals, ccp_floats and the current inliner.
   - 2026-12-23, the L2 fetch model recalibrated (stalls hide 12/16 of
     the per-instruction fetch charge, warm straddles 18 and 19, tail
     and jump misses 36): corpus L2 cases worst 7.13 % -> 2.27 %, over
     2 % 4 -> 1; long_branch's 48 placements worst 2.8 -> 2.4 %, over
     2 % 9 -> 6.
   - Left: GlobalVarInitializers +2.27 % (straight L2 code still too
     dear in selsim: 16 placements of convert_unsigned_float are +2.1 %
     on average, while %f digit loops are -1.9 %); long_branch
     placements 14 and 15 (and their copies) -2.4 and -2.1 %.  Board
     probes (9 and 36 passes of a loop at all 32 placements of a line):
     a pass costs 0, 2 or 4 more by the loop top's place in its 64-bit
     word (selsim flat), and a loop's entry and exit miss 20 to 29
     cycles at some placements of the code around it (-12 to -18 at
     others); no rule found yet for either.
   - 2026-12-23 probes (todo notes, s9-s11): the per-pass cost is 2 to 5
     cycles at a loop top in word offset 0 or 1, 0 to 1 at 2 or 3, for
     top-test, bottom-test and mid-test loops alike, selsim flat at the
     minimum; charging it at back jumps fits the probes (slope error 1.7
     -> 0.3 cycles) but no setting of the other constants then keeps the
     corpus within 2 % (GlobalVarInitializers and fmt_g_round against
     printf_float and StructureArgs) and set 400 gets worse, so the rest
     of the model must change with it.  The entry and exit miss is the
     3-parcel unit that straddles the end of the exit target's line,
     its phase that of the loop top's chain: paid on the board when the
     exit path's jump back is 16 or 17 and 12 or 13 parcels before it,
     not at 14 or 15 (selsim pays only at 13).
   - 2026-12-23, the exit miss landed: a jump within L2 leaving a
     segment of at most three instructions entered by a jump forward
     (a loop's exit path) finds the fetch run on to that target + 18,
     and a straddle up to there costs 25 (board probes: the cost moves
     with the exit target, +25 to +27 at its offsets 12 and 13; a loop's
     own exit and tight jump loops don't pay it).  Probe intercept
     errors (mean, cycles an outer pass) 9.0 -> 3.3, 8.4 -> 2.4 and
     6.6 -> 4.4; corpus, long_branch's placements and set 400 unchanged,
     set 399 4.18 -> 4.20.
   - Left: a per-entry cost of 17 to 41 cycles at some loop placements
     (selsim cheaper; by the loop's place and the entry code's unit
     phase, period 3), most likely what printf_float and StructureArgs
     miss; the loop-top cost, charged at a branch second or third after
     a target by the target's word offset, fits the probes and leaves
     sets 399 and 400 alone but puts the corpus's straight code over 2 %
     until that entry cost is modelled.
   - 2026-12-24 probes (todo notes, s16-s19): the per-entry cost is
     the first pass of a loop entered by falling through with a unit
     phase other than its top's (entered with the top's phase, every
     placement is within 7 cycles); it moves with the loop's back jump,
     not its top, so it is the tail ask after that jump in the phase
     of the code that ran.  Loops of 41 and 42 parcels also show steady
     errors of 13 to 19 cycles a pass from the straddle just past the
     back jump.  No rule yet for either.
   - 2026-12-24, the straddles at a loop's jump back landed (probes
     s20-s23: a 40- to 45-parcel loop at all 32 placements, 1 to 6
     16-bit instructions or a 48-bit one before the jump back): after a
     jump back the tail ask's straddle costs 36 only when the jump and
     the instruction before it asked for no unit, else 20; after one
     over 32 parcels or more a straddle past the jump asked after two
     quiet instructions costs 36 in all, and one 14 or 15 parcels past
     the jump 20.  Probe errors 55.2 -> 39.1 (every steady pass within
     4 cycles, the loop-top word cost); sets 399 and 400 4.20 -> 3.89
     and 4.10 -> 3.34 %; corpus L2 worst 2.27 -> 2.16 %, over 2 % 1;
     long_branch unchanged.
   - 2026-12-24, two more rules landed (probes s24-s28: what follows
     the top's exit jump, eight seeded mixes of 16-, 32- and 48-bit
     loop bodies, the exit target and path moved; all at 32
     placements).  In a loop (a segment entered by a jump back over 32
     parcels or more), a costly straddle more than 15 parcels past the
     target, asked after two quiet instructions when the ask before it
     came after at most one, costs 36, not 18 (also on the first pass
     of a fall-through entry: the old "top + 13" miss).  An exit jump
     forward at most 16 parcels from such a loop finds the fetch run on
     as a long jump back does (the unit 14 or 15 past it costs 20).
     Probe errors 65.5 -> 55.1 and 70.3 -> 64.8 (with s27 and s28);
     corpus, long_branch and sets 399 and 400 unchanged.
   - Left: first-pass misses of about 20 at a few placements (s7 tops
     17 and 18 still -21; s24's 16-bit-after-jump variant at tops 12
     to 15, there with a steady +18 too); GlobalVarInitializers
     +2.16 %; the loop-top word cost; long_branch placements 14 and
     15.  Dead ends: the same reach for every short jump forward
     (StructureArgs, printf_float, struct_ret_1 past -2 %); the
     two-quiet rule for NOP loops or loops under 32 parcels (set 399).
   - 2026-12-24, four more rules landed (6aa6f5f9f, f2f31a244): a
     loop's exit test at the end of its body, taken when it asked for
     no unit, pays the tail straddle (20) though the pass left its
     target's line; a jump's own straddle past its last parcel costs
     its own miss (at most 36) in a loop's pass after one quiet
     instruction and in any other segment always; an outer loop's jump
     back of 32 or more from an exit path of four or more instructions
     reaches 15 on; and a 32- or 48-bit asker pays the loop gap miss.
     Probe errors 64.8 -> 60.9; sets 399 and 400 3.89 -> 3.48 % (worst
     26.2 -> 12.4) and 3.34 -> 3.24 %; corpus and long_branch
     unchanged.
   - Left: the loop-top word cost (charged at the top's exit branch by
     the top's word offset) takes the probes from 60.9 to 43.8 and
     leaves the sets alone, but puts GlobalVarInitializers and
     fmt_g_round at +2.2 %; every regrid of the straight-code charge
     that brings them under 2 % puts StructureArgs, printf_float and
     long_branch placement 14 past -2 %.  Those - side cases lack a cost
     selsim does not model (likely the same as placements 14 and 15):
     find it first.  Also open: s7 and s24 first passes at tops 12 and
     13 (-20 to -25), the gap at exactly 15 past the target (s26).

32. [perf] The early-unroll trial still takes the dearer version in
   near-ties the estimate cannot see.  csmith_07ce365a +0.32 % (board
   29438 -> 29532): func_1's late version's extra code (five byte
   stores, each with its own I4 set) sits in a branch that never runs,
   which loop_cost charges as if it ran.  Charging each arm of a test
   half (arm_odds, tried) does not flip it and loses over the corpus
   (75 cases slower, 10 faster, +7320 cycles): what is left needs to
   know which branches run.  Of the 11 budgets raised in f28f7dcd1,
   c32f72c6 (+13 ticks), d3726ab8 (+2) and 5169a8ec (+1) still stand
   above where they were; not yet examined.
   Done: counted jump loops (jump_trips), loop exits (loop_exits),
   sibling counts and dead labels (live_labels), loops stepped by a
   call or tested otherwise (stepped_trips: 6bdd2c16, 08b52da3), the
   estimate made after the loop-top padding (late_estimate: d750597a,
   47e47a78, 25 cases faster), steps bound by an inlined call
   (bound_steps: f428aa68, 844e8959); csmith_b2338b7b's early pick is
   the faster now.

# New items (from fuzzing)

88. [perf] 131 corpus cases run over their tick budgets on the board at
   main c8707d4eb itself (found by item 27's board run of 437 changed
   cases; the same ticks with and without item 27), most by one or two
   ticks.  Find which commit put each over (the budgets were set by
   their own board runs), and why: a real slowdown to fix in selcc, a
   selsim or harness change, or code and data moved.  Fix the causes;
   raise a budget only with its cause named.

# New items (other)
