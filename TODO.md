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
   - 2026-12-24, the DO loop's top cost and the loop-top word cost
     landed.  The missing - side cost was a hardware loop's pass in L2,
     which selsim charged nothing for (board probes s29-s31: DO loops of
     4 to 14 3-parcel instructions, a mixed body, one with a jump inside
     and libsel's %f digit copy loop verbatim, all at 32 top placements;
     lp and li variants of libsel's %f with the loop counts changed): a
     top whose unit straddles a line costs 16 a pass, a top at word
     offset 2 is 4 cheaper than at the others.  With it the loop-top
     word cost (4, 2, 0, 0 by the target's word offset, at a branch
     second or third after it) and stalls hiding 14/16: corpus L2 worst
     2.16 -> 1.79 %, none over 2 %, mean 0.233 -> 0.189 %, 29 faster
     and 28 slower by more than 0.05 pt, total ticks 0.015 % closer to
     the board; probe errors 60.9 -> 44.2; sets 399 and 400 3.48 ->
     3.51 % and 3.24 -> 3.34 %; fmt sweep +2.12 -> +2.31 % mean but
     worst 4.22 -> 3.38 %.
   - Left: long_branch placements 14 and 15 one tick worse (-2.4 and
     -2.1 -> -2.8 and -2.6 %; long_branch has no DO loops, so its cost
     is not this one: the per-entry errors of its test_and_branch
     calls are balanced, mean -0.4 cycles, by EMUCLK at each);
     s7 and s24 first passes at tops 12 and 13; the gap at 15 (s26).
   - 2026-12-24 probes (todo notes, agent 26k): long_branch's per-call
     error is the sum of a term by the case path's offset in its line
     and one by the place of the function's prologue and common tail
     (residual 2.3 cycles); both reproduce with each case's path alone
     at chosen offsets.  Landed: a far jump out of a short segment waits
     for the fill its fetch ran on to (probe errors 14.2 -> 5.6, 9.5 ->
     5.9, 12.2 -> 7.1; corpus, placements, sets, fmt sweep unchanged).
     Found, not landed: a run-on fill past a far conditional jump's end
     takes placement 14 to -0.8 %, but the function's first, cold call
     does not pay it on the board, so placements 3 and 4 go to +2.6 and
     +2.3 %; that first-call difference and the prologue and tail term
     (placement 15) are open.
   - 2026-12-25 probes (todo notes, agent 26l): no first-call effect
     (a first call pays the run-on like any later one); placements 3
     and 4 have a + prologue and tail term where 14 has a - one.  Each
     block of the function moved alone over a line (32 builds each):
     the tail's last block is right, its first block and the prologue
     are 15 to 40 cheap at most places, hidden at the case's own
     layout by a straddle past the prologue's jump that selsim charges
     54 where the board pays 36, and by the dispatch block, 13 to 18
     dear when it crosses a line.  Landed: a near conditional jump
     ending at most three parcels before a line the fetch filled waits
     for that fill (placement 15 -2.6 -> -1.7 %; corpus worst 1.79 %,
     4 cases 0.06 to 0.15 pt dearer; sets, fmt sweep unchanged).
     Left: placement 14 (-2.8 %): the far run-on fixes it only with the
     prologue, dispatch and tail terms fixed together.
   - 2026-12-25, the fetch's run-on past taken jumps landed (todo
     notes, agents 26m to 26o): after a taken conditional jump, near or
     far, out of a segment of more than three instructions the fetch has
     run on to 10 past the start of the third instruction after it and
     fills the lines up to there, each fill holding the port 34 (and a
     lookahead fill 5 or more past the jump holds it too); after an
     indirect jump (a switch's dispatch) to 16 past it, holding 22; a
     cold target's straddle costs no target miss; a far refill costs
     what a near one does.  Corpus L2 worst 1.79 -> 1.46 %, mean 0.193
     -> 0.093 %, 53 cases closer and 6 further by more than 0.05 pt;
     long_branch's placements worst 2.77 -> 2.56 %, over 2 % 3 -> 1;
     sets 399 and 400 3.51 -> 3.55 % and 3.34 -> 3.36 %; fmt sweep
     +2.31 -> +2.25 % mean, worst 3.38 -> 3.31 %.
   - Left: placement 1 (and its copies 17 and 33), -0.9 -> -2.6 %:
     its second call's dispatch target is the line just past the
     common tail's end, warm in selsim only because the lookahead ran
     on past the first call's return; what the buffer keeps over a
     return to L1 and a call back is unmeasured.
   - 2026-12-25, the buffer's size and the return's run-on landed
     (todo notes, agents 26p and 26q; board probes: an L2 leaf called
     from L1 or from an L2 caller, then cold calls elsewhere or 1 to 10
     lines of straight code, then a call into a line past its return;
     straight code jumping back to its first line): after a return, to
     L1 or within L2, the fetch has filled the lines up to 47 parcels
     past it; the buffer holds 8 lines, a run of straight code at most
     6 of them.  Corpus L2 worst 1.46 -> 1.90 % (printf_float), mean
     0.093 -> 0.070 %, 31 cases closer and 17 further by more than
     0.05 pt (all 17 cheaper: float routine callers); fmt sweep +2.25
     -> +0.71 % mean, worst 3.31 -> 1.97 %; probes 4.75 -> 4.98 %;
     sets 399 and 400 and long_branch's placements unchanged.
   - Left: placement 1 is not the dispatch target (the line past a
     return is warm on the board too): its second call's own case
     block, moved alone over a line, is 2 to 33 cycles cheap in selsim
     at every offset, worst at its own (-29), where a costly straddle
     16 past the cold target costs the board about 14 more; the float
     cases (-0.2 to -0.4 %, printf_float -1.90 %) keep lines selsim's
     8 hold that the board drops; a cold call from L1 is 4 too dear
     (20 cheap when it enters at offset 20).

# New items (from fuzzing)

98. [sim] insn_fuzz seed 1798049104 (2026-12-25, main 509d707ea),
   block 94: stored data differs, buf[34] board ffffff00 selsim
   a1eac600, buf[35] board dff889ff selsim dff889af.  Not timing: no
   EMUCLK read or SF-timed jump in the block, and it is the same with
   selsim before items 92 and 95.  Suspects: a short-word sign-extend
   load through I9=0x7f, the immediate store PM(I8, M8) = 0x1F with
   I8=0x85, and the dual store DM(I1, M1) = R8, PM(I8, M9) = R3 into
   a buffer of narrow words.  Reduce it on the board, find which
   store writes other bytes in selsim, and sweep the class (every
   store width, immediate and dual-store form into short- and
   byte-word memory, at every address phase).

97. [sim] Adjacent PM accesses in VISA code (item 95, cfe1ee68a):
   about 1 pair in 7 that selsim's unit rule lets share one conflict
   miss pays two misses on the board.  A given image repeats exactly
   (g3 rerun 0 of 168 changed), but the same code placed elsewhere
   differs, and no address bit, cache set or pair kind explains it
   yet; also g4's phase-1 16-then-32-bit bucket (6 of 12 one slow).
   Grids and scripts in item 95's scratch notes.  One cycle each,
   but a cycle can flip a later SF-timed jump, so insn_fuzz will keep
   finding it.  Find the placement it depends on (code address, the
   fetch's line, what the cache holds), model it, and rerun the grids.

92. [sim] Bit FIFO SF view, insn_fuzz after f98d69a4e (SFDAG_SHARE
   group): seeds 1798048695 b49 (a regression of 217e28007: the wait
   of a Type 15 store after a conditional store holds in VISA code
   only), 1798048699 b130, 1798048722 b3, 1798048749 b111,
   1798048753 b73 and 1798048763 b3 (older: an access or jump under
   SF after two pointer changes close together, or in ISA code
   after BITEXT from pointer 0).  Board grids by ISA/VISA, every
   condition, regression tests, corpus A/B.

# New items (other)


96. [perf] Deep forms selcc now accepts up to its limits (item 94,
   8f52df1ac) still take super-linear time or memory there (release):
   4095 nested initializer braces 7 minutes and 1.7 GB, 4094 nested
   subscripts 78 s and 2.8 GB (in gra colour), long && chains 94 s,
   else-if chains 36 s, ?: chains 33 s; scripts in item 94's scratch
   notes.  Make each near linear and add the shapes to
   selcc/tests/scaling.rs.  Also measure whether the whole corpus
   compile really got about 4 % slower with 8f52df1ac (700 to 728 s
   user), and if so find and remove the cost.  Generated code stays
   byte-identical over the corpus.
