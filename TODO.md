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

27. [perf] A parameter's slot read through two names, the forwarded copy in
   its first block and promote_frame_slots' home (both live across blocks,
   a copy per call): merge_entry_copies catches some (gcc_dg_tree_ssa_bitops_3
   still +4.1 %).  Find the rest.

32. [perf] The early-unroll trial still takes the dearer version in
   near-ties the estimate cannot see.  csmith_07ce365a +0.32 % (board
   29438 -> 29532): func_1's late version's extra code sits in a branch
   that never runs (in an inlined callee), which loop_cost charges as
   if it ran.  d750597a 0.7 %, 47e47a78, f428aa68 (budgets raised in
   f28f7dcd1) are test_main's crc loops, early cheaper by 4 or 5 of
   12000 to 17000: loop_cost charges both versions the same I4 set
   right before its load in the 42-pass loop, but the late version's
   packing then moves three instructions between them and the early
   one's does not, so the difference is made after loop_cost looks.
   Done: counted jump loops (jump_trips), loop exits (loop_exits),
   sibling counts and dead labels (live_labels), loops stepped by a
   call or tested otherwise (stepped_trips: 6bdd2c16, 08b52da3);
   csmith_b2338b7b's early pick is the faster now.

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

# New items (from fuzzing)

81. [correctness] link_fuzz fails since 833fc27e1 (item 79's seld
   change d0592126e, "48-bit code takes exactly its words"): from the
   first run on that main, 223 SYMDIFF, 131 MAPDIFF and 7 BADREFUSAL in
   an hour, none before.  E.g. seed 1396467968: symbol fzk2 at 0x45 in
   the map, 0x46 in the fuzzer's model; seed 1396467979: the model
   refuses (fznw2 does not fit mem_fz4), seld links it.  Either seld's
   new 48-bit rule or link_fuzz's model is wrong: settle which from the
   Programming Reference and the board (a 9-instruction ISA function in
   a 9-word 48-bit memory, called and checked), fix the wrong one, and
   rerun link_fuzz and boot_fuzz for a few thousand seeds each.

84. [correctness] obj_fuzz --forever (d003d90ac), case
   247206454023624: selas refuses a generated module with "line 18:
   invalid absolute address: UF + 12".  UF is a symbol name that is
   also a modifier word (unsigned fraction), the class 3b9696ff0 fixed
   for operator words.  Its files are kept in the scratch obj-fuzz
   keep dir.  Find every place where selas takes a name for a reserved
   word (modifiers, registers, conditions, operators), settle from the
   Programming Reference which words may name symbols, fix the class
   with tests, and extend asmdir_fuzz's names to cover them.

# New items (other)

83. [correctness] Unaligned word accesses by byte address.  Item 80
   (fabb6f03e) found on the board that in SIMD a word load by a byte
   address that is not word aligned loads the whole word it falls in
   (PEy the next word; a broadcast load that word in both), while out
   of SIMD, and for stores and long words, the 4 bytes at the address
   are taken.  insn_fuzz never makes such accesses.  (1) Make
   insn_fuzz generate unaligned byte-address loads and stores in SIMD
   and SISD, every width and addressing form, so selsim is checked
   against the board on them.  (2) Check whether selcc can ever emit
   a word access at an unaligned byte address in SIMD (packed structs,
   char buffers cast to int, memcpy, vectorised loops); if it can, that
   is wrong code on the board: fix it at the root with a test.
