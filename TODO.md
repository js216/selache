191. [correctness] An aligned short stored through a pointer or a
   subscript (`*p = v`, `a[i] = v`, `s.h[i] = v`) goes out as two byte
   stores, though its load is one 16-bit access: a volatile short store
   is torn into two accesses (C99 6.7.3p6).  Found by item 163's order
   probe (volatile lane).

192. [correctness] Two volatile reads may be paired into one dual-move
   instruction in swapped order (`R0 = DM(I4,M5), R4 = PM(I12,M13)`
   with the PM access first in the source), and stores through a
   volatile pointer may be made SIMD pairs: one access each, in order,
   is required (C99 5.1.2.3p2).  Found by item 163's order probe
   (volatile and callmix lanes).

# New items (from fuzzing)

193. [sim] selsim has no L1 instruction cache: with SHL1C_CFG = 0x41
   then 0x1 the board runs L2 code 1.3-3.9x faster (set 403 kinds;
   a firmware's stream_kick 356 -> 228 cycles a call, a 12-line cold
   sweep 1715 -> 438), and selsim runs it as uncached.  selsim also
   refuses a program that clears MODE1.IPERREN, which the board needs
   before cached L2 fetches (with it set, the first one takes the
   parity interrupt, vector 3); and a data read in the cache's 16 KB
   at the top of block 3 faults on the board once the cache filled
   it.  Model all three from board measurements (item 160's
   benchmarks in ~ scratch are the cases), 2 % rule per case.

188. [sim] Code in L2 (IPORT prefetch buffer on, as libsel starts it)
   runs slower on the board than in selsim, and by an amount that moves
   with where a function falls in its 64-byte line.  xtest/simcal_mb.py
   set 403: ten C functions in L2 (straight computes, struct loads and
   stores, a DO loop, a jump loop, calls to an L1 and an L2 leaf, a
   poll of fields, an empty one), each at all 32 parcel offsets of a
   line, called 64 times from block 0.  selsim is short by 4 to 13 %
   on average per kind (the DO loop -13 %, the empty function -9 %,
   two struct loads -4.5 %), up to 30 % on one placement (the DO loop
   at byte 12: board 337 cycles a call, selsim 235); 269 of 320 are 2 %
   or more off.  A warm entry from L1 costs the board about 5 cycles
   more than selsim charges; a call from L2 out to L1 and back about 3
   less.  Set 397 again with the buffer on: an L1 caller of an L2 leaf
   -7.8 %, an L2 caller of an L1 leaf +4.6 %.  The firmware (item 160)
   saw the effect: aligning its L2 functions to a line was 0.8 % faster
   in selsim and 1.4 % slower on the instrument.  Found by item 160.

134. [sim] Two rows of item 129's grid g1 (`ll`/`ls A n1 clk`): a
   PM store, then `BITDEP R4 BY R2, R2 = DM(I0, M1)` beside a PM
   access in one block, then `R6 = BFFWRP`, straight code: selsim
   shares the pair's miss (the set two units on full of earlier
   blocks' keys) and reads the pointer as before; the board pays two
   misses (8 cycles, selsim 7) and reads it as changed.  In one block
   from FLUSH CACHE every fill tried (two loads, two pair firsts, two
   phase-0 seconds, mixed) agrees, 12 of 12 (item 134's grid g12), so
   the set's state comes from the harness run between blocks.  The
   jump loop rows of item 134 (g2, g4, g5, g7, g8) are fixed.
   Found by: board grid (item 129).

150. [sim] Item 92's DAG view of the bit FIFO pointer, two changes in
   a row after a jump into the code: an access step under SF is hidden
   from a later access in selsim, not on the board, at the seed's own
   code addresses only.  insn_fuzz seed 1816537279 block 142 (SISD),
   entered by the harness's `JUMP (M13, I12)`, from BFFWRP 103: `R0 =
   BFFWRP`, four instructions with DM and PM loads, `R3 = BITEXT 45`
   (to 58), `R13 = BITEXT 34` (to 24), two computes, `IF NOT SF R1 =
   PM(I8, M9)` run, two NOPs, then `PM(3, I8) = R12`: the board stores
   by I8 as stepped, selsim as not (a word higher).  In the seed's
   image (brvar.py, block replaced): the same with either DM load, the
   PM load or `R0 = BFFWRP` taken out (so not item 134); with a NOP
   between the BITEXTs, one before the access, one at the top of the
   block, one BITEXT made a NOP, or the access unconditional, both
   agree, and `R5 = I8` in place of the store reads the same in both.
   The same block in grid images agrees at every padding from 0 to 11
   NOPs.  Grids r13, r14 and v1 in the triage-2 scratch notes.

# New items (other)

137. [perf] selsim speed.  Every fuzz case, corpus A/B and exec test
   runs through selsim, and both machines are CPU-bound (what share
   of that is selsim is not yet measured).  Measure first: that
   share, simulated cycles per second on a fixed set of
   corpus cases (short and long ones), and a perf profile of where
   the time goes.  Then make the hot paths faster without changing
   any result: the corpus A/B must show every case's cycles and
   output identical, and the workspace tests pass.  Report the speed
   before and after on the same set.

140. [tooling] Mutation testing: measure how strong the tests are, not
   how many.  A script (no new tool) that makes small changes to
   selcc, selas, seld and selsim one at a time (an operator, a
   constant, a dropped statement, a swapped branch), rebuilds, and
   runs the workspace tests and a short run of each fuzzer lane.  A
   change nothing detects is a gap: file it with what test would
   catch it.

142. [tooling] Reject cases check only that selcc refuses with some
   diagnostic (run.py's @rejects).  Like gcc's dg-error, each case
   should name the line and a pattern of the expected error, so a
   refusal on the wrong line or for the wrong reason fails.  The
   expected text is selcc's own wording, checked by hand per case
   class against the C standard's constraint.  Also a lane comparing
   selcc's warnings with gcc's and clang's on the same programs
   (differential warning testing found 60 gcc and 39 clang bugs).
   invalid_fuzz.py's log gives selcc's first error per breaker and
   form, a start for the expected text per case class.

143. [tooling] Fuzz with overflow checks: Cargo.toml has no [profile],
   so the release builds the fuzzers use wrap integer overflow
   silently.  Run the simulator-only lanes and the workspace tests on
   a build with overflow-checks and debug-assertions on, and fix
   every overflow or assertion they hit (or make the wrap explicit
   where it is the intended arithmetic).

145. [tooling] Twelve test tools in xtest run in no rotation and have
   no --forever: pp_fuzz.py and ppfuzz.py (preprocessor against the
   host), fold_fuzz.py, foldfuzz.py, stmt_fuzz.py and blockfuzz.py
   (constant folding), str_fuzz.py and init_fuzz.py (bytes laid down
   for strings and static initializers), layout_fuzz.py (struct
   layout), syntax_mutations.py (programs one token off a valid one),
   linktwice.py (seld's output a function of its inputs) and
   genaudit.py (generators' output under UBSan).  Give each a
   --forever mode and a log, merge the near-duplicate pairs after
   checking what each covers, and run them all continuously on the
   second machine.

146. [tooling] Determinism of every tool, not only seld (linktwice)
   and libsel's archive (localechk): selcc, selas, selar, seld and
   selload give byte-identical output across runs, both machines,
   locales, working directories, environment and file order; selsim
   gives identical results and cycles.  Run it on every fuzz case.

147. [tooling] Every object, archive and image the fuzzers make is
   read by binutils' readelf -a -W (already installed with gcc):
   any warning or error about the ELF structure is a bug in the
   tool that wrote it.

148. [tooling] libsel math accuracy: new_math.py checks float-grade
   tolerances (4e-6).  Measure each math function's error in ULPs
   against the host's long double over dense and edge inputs
   (subnormals, near-overflow, poles, odd and even symmetry), and
   enforce a stated bound per function.

149. [tooling] Placement: the same program linked at other addresses,
   alignments and memory blocks must give the same results on the
   board and in selsim (only cycles may differ).  Run each fuzz case
   at a second, randomly chosen placement.

152. [tooling] Code baselines (as lcc's testbed keeps them): store
   each corpus case's generated code (a hash and size per function)
   and report every case whose code changed with each selcc commit.
   The corpus A/B compares cycles, so a change in code that keeps
   the cycles, or one in a case nobody expected to touch, goes
   unseen today.

151. [tooling] C99 constraint coverage: every Constraints paragraph
   of the C99 standard (N1256) listed with the reject cases that
   break it and the error selcc gives; each paragraph without one
   gets a case.  Feeds items 139 and 142.
   Item 139's breakers (invalid_fuzz.py --list) name the paragraph
   each case breaks, and its log (-l) holds selcc's first error for
   each breaker and every host split; 20000 cases gave 145 splits
   (for_decl, external_def, enum_value, utf8_ident, qualifier_use,
   param_list, init_constant, pp_define, inline_use, pp_other,
   init_excess) for this table to settle by C99's text.

154. [tooling] Per-pass translation validation (Alive2 found 47 new
   LLVM miscompiles in unit tests that already passed): an
   interpreter of selcc's IR that runs each function before and after
   every pass on random inputs, over the whole corpus; any pass whose
   output computes something else is a bug, caught before code
   generation hides it.

155. [tooling] Generators that know their answer (Reify: 59 bugs, 61 %
   wrong code; Creal: real functions with recorded inputs and outputs
   spliced into generated programs, 79 of 132 bugs wrong code): the
   expected output is fixed when the program is made, so no host
   compiler or board is needed to judge it.

156. [tooling] More mutators for the corpus (xtest/mutate.py only
   deletes unexecuted code, as the first EMI paper did): insertion
   into unexecuted code (Athena 72 bugs, Hermes 168), enumeration of
   variable uses in existing tests (SPE 217 bugs) over the gcc and
   llvm cases, and semantics-keeping AST rewrites (MetaMut 131 bugs).

157. [tooling] Rule checks: every peephole and instruction-selection
   rule in selcc checked exhaustively at narrow widths (as Alive and
   Crocus do with a solver; here by enumeration, no new tool),
   saturation and flags included; and small independent checkers of
   register allocation and scheduling for each compiled function.

158. [tooling] Link: programs split at random into several objects and
   archives and linked in random orders (Proteus: 37 link-time bugs);
   and a post-link check that the image holds exactly the code selcc
   and selas emitted, every relocation recomputed (as Valex does).

159. [tooling] ISA edges: the encodings the Programming Reference calls
   reserved or undefined, run on the board and recorded, with selsim
   and selas made to match (EXAMINER found most simulator-vs-chip
   deviations there); and a small independent ISA model in Rust as a
   third opinion beside selsim and the board.

160. [perf] Firmware DSP load up from c258970ae to 254fc916b: the
   firmware's daily trial built the same DSP source with both; both
   pass the self-tests and run every heavy set-up cleanly, but the
   peak DSP load rose in 10 of 11 set-ups, by 0.8 points on average
   and 2.0 at most (one reading each; repeat readings of one build
   differ by up to 1.8).  21 of the 170 commits between them touch
   selcc or libsel.  Find the functions whose cycles grew (per-
   function cycle counts and disassembly from the firmware session)
   and the commit, and regain the loss without losing the gain the
   change was made for.  The firmware session's data: 29 of 570
   sections differ, hot code has equal instruction mixes but
   renumbered stack slots and other registers; one clear regression,
   pipe_accel_poll (+9 instructions): a struct's base pointer is
   copied between r0, r1, r4, r8 and i12 and back to i4 before
   nearly every field load, where the pin kept it in i4.
   Status: every code difference traced to its commit (94e332af0
   sink_args: pipe_accel_poll +9, chain_rc -2; 2360fdbd0 spill_share:
   adec -5, pipe_start -2, slots renumbered; fccf0ab11: section names
   only); no hot function has more instructions, and the linked main
   image keeps every section in its memory but one startup-only
   function.  Fixed: pipe_accel_poll (now 182, was 203 at the pin) and
   a volatile-order bug of sink_args.  The 64-byte L2
   code alignment of 13b22d664 is reverted (the board: no line offset
   suits all functions).  The firmware session withdrew every load
   figure (its meter subtracted the shortest pass since boot, so a
   cheaper idle pass read as more load); only "the images differ in
   timing" stands.  Open, waiting for their remeasurement with the
   fixed meter (pin, 2360fdbd0, k0, k16, s8, s16, I-cache build);
   until then cause, size and sign of the difference are unknown.

161. [sim] selsim -profile prints negative cycle counts as unsigned
   (18446744073709551607 at the top of the costliest-instructions
   table, on an image of 60 M instructions).  Find where a per-
   instruction count is decremented or subtracted below zero, fix it
   so the table's counts sum to the run's total, and test it.

162. [tooling] Encodings never checked on the board.  xtest/
   coverage.py --insn 2000 --asm 200000 (on e94d216e3's predecessor):
   of 2009 decoder entries, insn_fuzz's generator reaches 1349, so 660
   encodings are never run on the board against selsim; asm_fuzz
   reaches 1673; 32 entries neither reaches (the T14d "(EX)" forms,
   T4 and V32.3/V32.4 "(N, I)" offset forms, T3b "R = DM(Ia, Ma)",
   the 48-bit and 32-bit NOP and "IF C NOP").  Extend insn_fuzz's
   generator until it reaches every entry the board can run (state
   which ones it cannot and why), add the 32 to asm_fuzz, and make
   coverage.py's count part of the fuzzers' regular check.

163. [tooling] The volatile lane missed a wrong-code bug for two days:
   94e332af0 moved a volatile argument load to its push, past later
   volatile reads (fixed in 02a96426f); the firmware's disassembly
   found it, no fuzzer did.  Find why xtest's volatile and callmix
   generators never make a volatile read passed as an argument with
   other volatile accesses between it and the call, extend them to
   cover the order of every volatile access around calls, and check
   that the extended lane fails on 02a96426f's parent.

170. [tooling] Inline asm in generated C.  About 660 lines of selcc
   no lane runs (coverage survey, item 138): the arms of regalloc.rs's
   rewrite, rewrite_alu, rewrite_falu, rewrite_shift and rewrite_mul,
   gra.rs's compute_fields and map_compute, and emit_asm.rs's
   peephole matchers (swap_sources, shift_writes_reg and kin) for the
   compute forms selcc's own selection never makes: FDEP, FEXT, OR
   LSHIFT/ASHIFT, ROT, BCLR/BSET/BTGL by register, FIX/FLOAT/TRUNC BY,
   MIN/MAX, PASS with CI, the dual add/sub multiplies, the exclusive
   moves.  Only an `asm` statement with operands brings them (selcc
   parses its text into instructions and allocates its operands), and
   no generator writes one.  A directed generator of extended asm
   statements, every compute form of selinstr's tables with `=d`/`d`
   operands among live C values, its answer from selsim and the board
   (as insn_fuzz judges); arms still unreached after it go (item 179).
   Found by the coverage survey, item 138.

171. [tooling] Static and local initializer shapes no generator
   makes.  Coverage survey (item 138): emit_asm.rs's
   flatten_subword_aggregate_const_int (192 lines) never ran; with
   build_init_words, eval_init_word and the static evaluators beside
   it, 550 lines of emit_asm.rs, 220 of lower.rs's designated and
   aggregate local initializers and 260 of lib.rs's scoped constant
   arrays, merged_init_value and settle_union_members are unreached: a
   nested aggregate of char and short leaves at a sub-word offset of
   its word, designators into anonymous members and promoted fields,
   one member designated twice (C99 6.7.8p19, the last wins), unions
   initialized through several designators, compound literals in
   file-scope initializers, `[i] =` over nested aggregates.  Extend
   new_initcase.py and new_initializer.py to draw these, and
   init_fuzz.py (item 145) to lay their bytes beside the host's.
   Found by the coverage survey, item 138.

172. [tooling] Statement and expression kinds in selcc's tree
   walkers.  Coverage survey (item 138): lib.rs's inliner
   (substitute_inline_stmt and _expr: labels, case labels, indirect
   calls), count_ident_uses, expr_mentions_any_name,
   switch_label_group_matches (never ran), fold_const_switch_returns,
   pointer_like_params_used_as_values_only, lower.rs's
   expr_uses_alias_only_as_const_index (ternaries, for loops) and
   parse.rs's try_const_eval (`&&`, `||`, `%`) have arms no lane
   takes, some 340 lines: the walkers see only the shapes the
   generators make.  Extend new_inline.py, new_switch.py and the
   directed generators to put every statement and expression kind
   (labels and gotos, case labels in nested blocks, indirect calls,
   ternaries, comma expressions, loops) inside inlined functions,
   constant switches and constant-index aliases.  Found by the
   coverage survey, item 138.

173. [tooling] double, long long and _Complex in the forms the
   lowering treats apart.  Coverage survey (item 138): lower.rs's
   64-bit and float compound assignment to a local held in a
   register (the LocalStorage::Reg arms), `&&` and `||` on floats,
   complex locals and the negation of a complex constant
   (eval_const_complex), emit_const_64bit_byte_extract (a byte of a
   long long at a constant index, never ran), and CLIP with
   falu_builtins off are unreached; csmith makes no floating point,
   and the math and promote generators no such mixes.  A directed
   generator of compound assignments, logical operators and byte
   extraction over double, long long and _Complex locals, globals
   and fields.  Found by the coverage survey, item 138.

174. [tooling] Tool options.  Coverage survey (item 138): about 470
   lines of option handling no test runs: selcc's drive_link (selcc
   linking itself, never ran), write_depfile, parse_args' options and
   the stack-limit raise; selas -D forms and -E to standard output;
   seld response files (@file) and -trace; selsim -trace-pc, -dai,
   -uart-in, -uart-at, -uart-log and print_profile (never ran; item
   161 is a bug there); selar -i, member wildcards, -version and
   printing chosen members; selload -verbose; selhex and selpatch
   usage errors.  One test per documented option of each tool, and
   for each a missing value and an unreadable file checked for its
   error.  Found by the coverage survey, item 138.

175. [tooling] SELCC_SKIP_PEEPHOLE is used by no lane.  It compiles
   a program with one post-allocation peephole (or all) skipped, so
   the two builds can be run against each other with no oracle, but
   olevels draws only SELCC_NO switches.  pack_multifunction (49
   lines) runs only under it and never ran in the coverage survey
   (item 138).  Let olevels also draw a peephole to skip.  Found by
   the coverage survey, item 138.

176. [tooling] The assembler's and the linker's preprocessors.
   Coverage survey (item 138): selas's #include (handle_include,
   resolve_include) never ran, nor its directive line continuation,
   #ifndef, comparisons in #if and `##`; seld's LDF #include never
   ran, nor its block comments, macro expansion in the lexer, the
   `[`, `]`, `==`, `!=`, `<=`, `>=`, `&&` and `||` tokens, and its
   #elif/#else/#endif misuse errors: 160 and 257 lines.  asmdir_fuzz
   and link_fuzz write no preprocessor directives.  Make asmdir_fuzz
   emit them (an included generated file, #if over every operator,
   continued lines, `##`), checked against the host cpp where the
   rules agree, and link_fuzz write its LDF through #include,
   #define and #if with every operator, plus each misuse the
   preprocessors must refuse.  Found by the coverage survey, item
   138.

177. [tooling] seldump on images, archives and foreign sections.
   Coverage survey (item 138): 638 of seldump's 1990 lines never
   ran: all DWARF dumping (no tool writes .debug_ sections),
   program headers, notes, REL and RELA tables, the archive dump.
   obj_fuzz runs seldump -all only on objects and -arall only on
   broken archives.  Run seldump on every image and archive the
   lanes make, and give obj_fuzz objects with synthetic .debug_,
   note and REL sections (written by selas's .SECTION, bytes from a
   small DWARF writer in the fuzzer).  Found by the coverage survey,
   item 138.

178. [tooling] selsim's peripherals and register transfers.
   Coverage survey (item 138): 177 lines of fir.rs, sport.rs,
   mdma.rs and uartdma.rs (DMA register reads, STAT writes, 2D and
   stop modes, Sports::group on DAI0_GBL_SP_EN never ran, FIR
   completion), and machine.rs's transfer and transfer_now: the
   Type 5a register-to-register move (URegMove) never ran in any
   lane, nor the PX-half moves it models.  A directed generator of
   peripheral programs (each MDMA mode, SPORT group enable, FIR
   chains), judged on the board; insn_fuzz to draw Type 5a moves
   with PX, PX1, PX2 and USTAT operands.  Found by the coverage
   survey, item 138.

179. [tooling] selcc refusals no case reaches.  The coverage survey
   (item 138) lists about 117 selcc error messages never printed: type
   errors (`~` on a double, invalid operands to double, member
   access on a non-struct, `->` on a non-pointer, no such field, not
   an lvalue, va_start outside a variadic function, a compound
   literal without initializer), lexical ones (an invalid universal
   character name, an unterminated wide string, a byte that is not
   UTF-8 in an identifier), some 30 initializer refusals (a field
   reaching past its object, a bit-field crossing a word, an address
   in a sub-word field) and the driver's (-c on an object, linking
   without -T, an unknown input type).  Each needs a reject case or
   a generator that reaches it (items 139, 151); a message no valid
   or invalid program can reach is dead and goes.  Found by the
   coverage survey, item 138.
   Item 139's lane (xtest/invalid_fuzz.py, --cover LOG MSGS) reaches
   28 of the 112 selcc messages of the list with more than placeholders
   in 20000 cases; the rest are mostly the static initializer's field
   refusals, internal errors and the driver's, which take no generated
   C program.

180. [tooling] Refusals of the other tools.  Coverage survey (item
   138): never printed are about 34 of selas's errors, 38 of selinstr's
   encoder refusals (out-of-range registers, offsets past 24 bits, a
   condition where the form has none), 48 of seld's (a relocation
   expression leaving values unstored or naming a symbol past the
   table, RESERVE or an output section in an unknown memory, layout
   overflow, a second ARCHITECTURE or SECTIONS), 91 of selsim's
   run-time stops (the stack past its reserve, a return with a
   hardware loop active, unmodelled PX and DMA modes, FIR limits),
   and the parse errors of selar, selhex, selload and selpatch.  Byte
   fuzzing (item 144) will reach few: add structure-aware breakage
   (obj_fuzz corrupting relocation expressions and symbol indices,
   link_fuzz breaking each LDF rule) and an insn_fuzz mode building
   programs selsim must stop on, each with its expected message.
   Found by the coverage survey, item 138.

181. [tooling] Dead code.  selas's assemble_file_visa has no caller;
   lower.rs's `%` arms for floats (an fmod expansion, in binary
   operations and compound assignment) can't be reached, as selcc
   refuses `%` and `%=` on floating operands first (C99 6.5.5p2,
   checked).  Remove them, and once items 170-178 are in, run the
   coverage survey again and remove what nothing reaches then.
   Found by the coverage survey, item 138.

182. [tooling] emi_fuzz.py puts a mutation's `static const volatile`
   object right after a `#pragma section`, so the pragma places the
   object, not the function after it: run.py fuzz --sim, m=4175675390
   n=389 (emi of cctest_fnptr_from_l2) put data in seg_l2_swco, and
   seld refused it (rightly) as data in a code section, logged as
   BUILDFAIL.  Insert mutations before a pragma, not between it and
   its declaration.  Found by run.py fuzz --sim m=4175675390 n=389.
   Probably fixed since by 72831ecaa (mutations insert above a
   pragma, found by another seed of the same class): replay this seed
   on main first and drop the item if it builds.

183. [tooling] pp_fuzz.py and ppfuzz.py (item 145) report as selcc
   errors programs only GNU C takes: a variadic macro called with no
   variadic argument (C99 6.10.3p4) and `, ## __VA_ARGS__`, which
   selcc refuses as C99 asks; their host check runs gcc without
   -std=c99 -pedantic-errors.  Check the host with both and drop what
   either refuses, before they join a rotation.  Found by the
   coverage survey, item 138 (pp_fuzz: 5 of 104 programs).

184. [tooling] The coverage survey as a script: build the tools with
   -C instrument-coverage, run the tests, the corpus in selsim and
   each simulator-only lane for a set time, merge, and report per
   crate and lane with test modules left out, so it can be rerun
   after items 170-181.  At 7770af062 all tests and lanes together
   ran 92.3 % of the tools' lines and 91.7 % of their regions (test
   modules left out); the workspace tests alone 87.4 % of lines, all
   lanes but the tests 86.0 %.  Under the instrumented build
   ir_opt::tests::many_counted_loops_after_refused_ones_convert_at_once
   fails its CPU-time bound (7.3 s); make that bound hold on a slow
   build too.  Found by the coverage survey, item 138.

189. [tooling] Open warnings: (a) the cargo-fuzz selcc targets print
   three libFuzzer "Failed to find function __sanitizer_*" warnings,
   because they are built without ASan: an ASan build of selcc needed
   more than the 4 GB cap item 144 gave it (three tries killed); find
   what the build needs (measure it on aerlien, which has room) or
   make the ASan build of selcc lighter, and build the targets with
   ASan; (b) selelf's clippy warnings (pre-existing, seen in item 144).
   Fix each at its root; none may be silenced.

190. [perf] selas's VISA encoder never chooses the 32-bit Type 2b form
   for a multifunction compute, though the decoder reads it (seen by
   item 144's round trip).  Encode every compute that fits Type 2b in
   it, check the board runs it the same (insn_fuzz, item 162), and
   measure the code size and cycles it saves on the corpus.

194. [tooling] boot_fuzz has found no failure since its log began
   (2026-12-23, 340k images; find_rate.py).  The lane runs only
   --offline, so nothing it makes is booted in selsim or on the
   board, and its images hold no NO_INIT or ZERO_INIT section,
   nothing in L1 blocks 0 and 1, at most 12 sections, and only the
   one -proc of $SEL_PROC.  Run it part time with --sim and make
   those.  Found-by: find_rate.py (item 141).

195. [tooling] csmith's aggregate lane (run.py fuzz p=aggregate) has
   shown no new kind of failure since 2026-12-18 (126k cases in the
   last week; find_rate.py).  new_csmith.py's CSMITH_FLAGS keep
   pointers and bitfields out of it, and csmith writes no float
   without --float, so it never makes a pointer to a struct or a
   member, a bitfield member (only a union read through another
   member depends on its allocation unit), or a float or double
   member.  Give the lane draws with those.  Found-by: find_rate.py
   (item 141).

196. [tooling] The yarpgen lane has shown no new kind of failure
   since 2026-12-18 (142k cases in the last week; find_rate.py),
   and those were an LDF error every lane showed that day.
   new_yarpgen.py runs YARPGen with --max-array-dims=2 and no
   alignment attributes, and YARPGen writes only integer loop nests
   over arrays: no float, struct, pointer or call but the test
   function.  Raise the array dimensions to what YARPGen takes and
   the static data to what the board holds, and give the directed
   lanes loop nests of the kinds it leaves out.  Found-by:
   find_rate.py (item 141).

197. [tooling] link_fuzz has shown no new kind of failure since
   2026-12-23 and none at all since 2026-12-24 (429k cases in the
   last week; find_rate.py).  Its descriptions never use KEEP or
   FILL values but 0x1, its links never pass -e (seld's section
   elimination in gc.rs), and its fuzz objects are all assembly
   given on the command line: none comes from an archive member
   pulled by reference, and none from selcc.  Make those, with the
   model's rules for each.  Found-by: find_rate.py (item 141).
