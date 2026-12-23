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

27. [perf] A parameter's slot read through two names, the forwarded copy in
   its first block and promote_frame_slots' home (both live across blocks,
   a copy per call): merge_entry_copies catches some (gcc_dg_tree_ssa_bitops_3
   still +4.1 %).  Find the rest.

32. [perf] csmith_07ce365a +0.32 % (board 29438 -> 29532) from the
   early-unroll trial choosing by loop_cost alone (perf-half-stride): the
   version it took is the dearer; which term of the estimate is off is not
   established.  csmith_b2338b7b +0.21 % likewise through known_counts.

76. [correctness] seld has no fuzzer: the last three outside reports
   (#14-#16) were all linker bugs no corpus case reached (L1 code
   spilling to L2 short-word memory, two definitions competing for one
   alias).  Build one as item 4 did for the assembler: generate link
   inputs over the cases the linker must handle, from the Programming
   Reference and seld's own rules (section sizes at and past each
   memory's end, every code and data width, L1 overflow into L2,
   aliases, weak and duplicate symbols, script constants, input
   orders), including inputs it must refuse.  Check each image by its
   map and by running it in selsim and on the board, and run it
   forever like the other fuzzers.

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

79. [correctness] The boot and load formats (selload, selhex,
   selpatch) are checked only on the images the corpus happens to
   make.  Fuzz them with generated images: every section kind and
   width, sizes at block limits, gaps, zero fill, L2 and external
   memory, and compare each stream, block by block, with what boots
   on the board.  Rules from the Programming Reference's boot
   chapter only.

# New items (from fuzzing)

80. [sim] insn_fuzz seed 1473164457, block 36: R0 board 0, selsim
   0x553bf1fb.  R0 is set once, by "R0 = DM(I1, M2) (BWSE)" as the
   block's first instruction, then read by multiplies; IMASKP and
   PUSH STS follow.  Reproduce with insn_fuzz -s 1473164457 -n 1 -k 12
   -b 150, find which rule selsim gets wrong, fix the class.

# New items (other)
