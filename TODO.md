26. [perf] The inliner's greedy bottom-up order and what came with it.
   - 2026-12-06, the compiler part landed: copy_runs, m_wait_fill,
     number_constants, ccp_floats, tidy_globals, outer_counts and unread
     conditional moves in remove_dead (selsim: net -8.2 M cycles, 1692
     cases faster, 183 slower, none over 1 %, no answer changed; board:
     no wrong answer).  Weighing an inline by what it blocks
     (inline_blocks) came out a noise-level trade with large losers and
     was dropped; cctest_csmith_41cdd297, complex_ops and 8767216d are
     settled by tidy_globals, ccp_floats and the current inliner.
   - Left: selsim's L2 fetch model (item 21's IPORT rules) misses by
     placement.  cctest_gcc_dg_long_branch's code, moved by 2 to 34
     parcels with L2 data before it, is 0 to 10 % slower on the board than
     in selsim (repeatable to the tick), its layout on main one of the two
     placements of 17 within 2 %; now -10.2 %.  EMUCLK stamps after every
     label put the misses in every segment, 5 to 75 cycles each, and a
     shift by one whole 64-byte line still changes them: the rule depends
     on more than where a line starts.  Probe the far jumps, the calls
     out to L1 and the returns into L2 by absolute place; every measured
     placement within 2 %, then A/B the corpus's board cases.
   - Former item 73, the same L2 fetch model: with the UART's waits
     out of the ticks (item 34), printf_float -7.1 %,
     GlobalVarInitializers +2.3 %, StructureArgs -2.0 % and
     lacc_c89_liveness_pointer +2.0 % are past their limit, all of it
     in L2 code.  Board probes: selsim misses the cost of a line
     crossing 15 parcels after a return and of the read after a jump
     within L2, and is about 4 % too slow on straight L2 code; the
     errors cancel at the shipped layouts, so no single constant fixes
     it.  Recalibrate the model as a whole, straight code first.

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
