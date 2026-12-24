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

27. [perf] A parameter's slot read through two names, the forwarded copy in
   its first block and promote_frame_slots' home (both live across blocks,
   a copy per call): merge_entry_copies catches some (gcc_dg_tree_ssa_bitops_3
   still +4.1 %).  Find the rest.

32. [perf] The early-unroll trial still takes the dearer version where
   the difference sits in a loop of jumps whose passes loop_cost cannot
   know: its counter a global the body's calls may write, or stepped by
   a call (`g_123 = safe_add_func_int8_t_s_s(g_123, 1)`); such a loop is
   charged one pass.  csmith_07ce365a +0.32 % (board 29438 -> 29532):
   its 23-pass loop steps through that call, and the late version's
   extra code sits in a branch that never runs (in an inlined callee).
   The 11 budgets raised in f28f7dcd1 (d750597a 0.7 %, 08b52da3,
   f428aa68, 47e47a78 ...) are near-ties of the same kind: a constant
   hoisted into a counted loop against one reloaded in an uncounted loop
   inside it.  Done: counted jump loops (jump_trips), loop exits
   (loop_exits), sibling counts and dead labels (live_labels);
   csmith_b2338b7b's early pick is the faster now.

77. [correctness] selas beyond instruction statements has no fuzzer:
   asm_fuzz generates instructions from the encoding tables, but not
   directives, data of every width, expressions over symbols and
   sections, relocation operands, alignment and section switches,
   where outside reports #5 and #9 already found bugs.  Generate them
   from the Programming Reference's assembler syntax, including what
   must be refused, check each object's bytes, relocations and
   symbols, and run it forever like asm_fuzz.

78. [correctness] Object files, archives and the tools reading them
   (selelf, selar, seldump, selsyms) are tested only by unit tests.
   Fuzz them both ways: our objects and archives through the
   reference tools, theirs through seld and selar, with odd section
   counts, empty and large members, long names, duplicate symbols.
   Check that each side accepts what the other makes and the linked
   result runs right in selsim and on the board.  Nothing from the
   reference tools goes into a commit; derive the rules from the
   ELF and archive formats and the Programming Reference.

# New items (from fuzzing)

80. [sim] insn_fuzz seed 1473164457, block 36: R0 board 0, selsim
   0x553bf1fb.  R0 is set once, by "R0 = DM(I1, M2) (BWSE)" as the
   block's first instruction, then read by multiplies; IMASKP and
   PUSH STS follow.  Reproduce with insn_fuzz -s 1473164457 -n 1 -k 12
   -b 150, find which rule selsim gets wrong, fix the class.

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

# New items (other)
