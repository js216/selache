209. [correctness] A volatile scalar read in more than one load (a
   packed struct's unaligned `volatile int` or `volatile long long`
   member, read byte by byte) keeps only its last load when the
   value goes unused: `struct S { char a; volatile int d; }` packed,
   `int t = g.d;` reads one byte of the four.  lower_expr anchors
   just the last load of the read.  Found by item 154 (per-pass
   validation: dead_code_eliminate in cctest_csmith_3ac51b3f).

210. [correctness] A bit-field is read and written back a whole word
   from its storage unit's byte, past the end of its struct where that
   byte is not the struct's last word: `struct B { unsigned a : 3, b
   : 8; unsigned short c : 5; unsigned d : 1; int e : 3; unsigned char
   f : 4; }` (4 bytes) stores `g.f = x` as a word load and store at
   g + 2, two bytes into whatever follows g; a struct smaller than a
   word (`struct { unsigned char a : 4; }`) the same.  Something an
   interrupt changes there loses the change, and a volatile neighbour
   is read and written.  Found by item 154 (per-pass validation: the
   lowered code of cctest_bitfield_signedness accesses outside its
   frame object).

220. [correctness] A creal program jumps to address 0x1 on the board
   and in selsim alike (board NORESULT, selsim "no instruction at
   0x1"): run.py fuzz -s 602225749 -n 2315 -p creal -1 (main
   09e3c7ef5), reproducible.  Confirm the program is defined (the
   generator's self-check against gcc and clang), reduce it, find the
   wrong code (a bad return address or indirect call), fix, sweep.


# New items (from fuzzing)

212. [sim] insn_fuzz found two selsim-vs-board differences on main
   (b5766fefc, 2026-12-31).  Seed 1502600862, block 78 (ISA): I0
   board 0x88, selsim 0x8c.  Seed 537174199, block 19: ASTATX board
   0x508c, selsim 0x488c; ASTATY board 0x886, selsim 0x86; BFFY0
   board 0xc4c40000, selsim 0xc4c00000 (a bit FIFO and PEy flags
   after FUNPACK/FDEP/BIT TGL ASTATX in a DO UNTIL NOT TF loop).
   Third, seed 1322063288 (17:20), block 6: R8 board 0x7ffbffff,
   selsim 0xfffbffff; R15 board 0x10c8c1e9, selsim 0xe5892cfe.
   Rerun with xtest/insn_fuzz.py -s SEED, reduce each to its
   instruction, fix selsim and sweep the class.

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
   -7.8 %, an L2 caller of an L1 leaf +4.6 %.  Found by item 160.
   Status: entries from L1 fitted (set 403: 269 -> 121 cases 2 % off,
   mean 5.3 -> 2.9 %); straight DO loop passes in L2 fitted (set 404,
   every pass within 0.1; set 403's "hw" -10.0 -> -4.4 %).  Open: DO
   loop passes that take a jump forward inside.  Board probes (a body
   a instructions, a jump over s, b after its target, (a, s, b) from
   (0, 2, 3) to (1, 6, 2), the top at all 32 parcels): selsim is 0 to
   5 a pass short where neither top nor target straddles a line, by
   where top, jump and target fall in their 64-bit words, and up to 25
   short (or 17 over) where one does; no count of fetch words per
   segment fits them all.  cctest_gcc_struct_ret_1's loops are of this
   kind; fitting the straight rule to them took it +0.2 -> +2.1 %.

221. [tooling] A fuzz generator's private temp dir vanished under it:
   run.py fuzz --sim -p rewrite -s 777 -n 317 (on 947d9e02) was a
   GENFAIL, `FileNotFoundError: ... /tmp/selache-RUNPID-.../selache-
   GENPID...`, the generator's own dir inside run.py's (scratch.py,
   item 207).  Once in 2800 generator runs; the seed passes alone.
   Something removed a live process's dir: look at scratch._sweep's
   race with a sibling's mkdtemp and at pid reuse, fix, and make
   run.py keep a GENFAIL's whole traceback.  Found by item 156's
   lane runs.

# New items (other)

222. [tooling] Diagnostics on a bare name, constant or direct call
   used alone as a call argument, an initializer item or a whole
   statement expression still go to the line of the expression that
   holds it (item 199, 3c5e55635): those have no line of their own.
   Give call arguments and initializer lists a line per item (about
   100 places use the Vec<Expr>), then move such diagnostics.

211. [perf] Folding a call to its constant lost cctest_optx_tailcall
   (4ac3163f6, the bound on compile-time evaluation): sumsq's tail
   recursion, 32 deep, 3000 times, runs past CONST_SCALAR_BUDGET,
   since each evaluated call pays for and copies all its caller's
   scopes (scopes.to_vec()), so a recursion costs the square of its
   depth.  test_main was a constant (9 words), now 82 words plus a
   46-word sumsq, far over its @exp_ticks 0xe.  A callee that reads
   no caller names needs only the file scope: copy that alone and
   charge it, so the budget bounds work, not depth squared.  Item
   206's fix (346a5f92b) copies the scopes twice more per folded call
   (after the arguments, and back after the body): count it too.
   Found-by: code baseline over the last 21 selcc commits (item 152)

216. [tooling] selcc and seld code that no test pins: item 140's
   mutants changed it and every check passed (the crate's tests, the
   downstream crates' tests, 118 corpus cases in selsim, the C, asm,
   link and object fuzz lanes).  Each could hide wrong code.  Write a
   directed test for each that fails with the change: simd.rs pair(),
   the broadcast-or-loaded test (`||` as `&&`); simd.rs, the second
   pass's own loads in an outer-loop pair (offset +4 as -4); loops.rs
   each_hardware_loop_in_pieces, its fresh-label bound, and fixed_base;
   ir.rs renumber_vregs dropping an operand; lib.rs
   collect_unsafe_aggregate_local_names on nested aggregates; ir_opt.rs
   flags_live_after, a compare's flags taken as dead; emit_asm.rs
   spills_into_reach, a conditional or high-register access moved as a
   plain one, and source_regs' return register on a direct call;
   regalloc.rs rewrite, its fixed register test (`&` as `|`) and its
   R2-from-frame-pointer test, and collect_multi_refs' fourth operand
   (rya + 12); seld layout.rs, a RESERVE then RESERVE_EXPAND losing the
   larger length.  Run `xtest/srcmut.py` on each file afterwards: its
   mutant must die.  Found by item 140 (mutants 35 85 91 107 115 122
   139 140 141 149 150 163 223).

217. [tooling] selsim's board hazard models have no test of their
   own: item 140's mutants in machine.rs sf_dag_after, glitch_apply,
   step's dual-conflict and WRP push, and sf_dag_read passed every
   check (the selsim tests, 118 corpus cases, the fuzz lanes).  Each
   model comes from a board grid; replay that grid's cases as unit
   tests (the board's value or cycle for each), so a change to a
   model fails at once.  Found by item 140 (mutants 256 258 259 260).

147. [tooling] Every object, archive and image the fuzzers make is
   read by binutils' readelf -a -W (already installed with gcc):
   any warning or error about the ELF structure is a bug in the
   tool that wrote it.

154. [tooling] Per-pass translation validation (Alive2 found 47 new
   LLVM miscompiles in unit tests that already passed): an
   interpreter of selcc's IR that runs each function before and after
   every pass on random inputs, over the whole corpus; any pass whose
   output computes something else is a bug, caught before code
   generation hides it.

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
   Item 140's mutants found more that no check reaches (a change there
   passed all of them, and an abort put there fired in none): selinstr
   encode.rs's range checks on FALU rn, SHIFT rx (check_reg4) and
   encode_type1's PM M above 7, which selas never passes on; selcc
   lib.rs eval_const_scalar_block_stmt's element size test, lower.rs
   lower_struct_init's sub-word aggregate arm, lower_compound_literal's
   wide scalar arm for structs (struct literals take
   lower_struct_expr_addr), emit_asm.rs source_regs' return register on
   an indirect call, pack_multifunction's last step, ir_opt.rs
   elide_noop_hardware_loops' skip, gra.rs compute_fields' multiply
   selector test and simd.rs settle_broadcasts' `next` step.  Prove
   each dead or test it.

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

198. [perf] b44702946 (item 192) keeps two moves out of one instruction
   whenever both may be volatile, judged per function: lowering knows
   only that the function touches a volatile object, not which access
   does.  So cctest_perf_l2_gather4 lost a pairing of a non-volatile
   load (+1.7 %, @exp_ticks raised 0x40e8 -> 0x4202) and put_ab its
   pairing (+2.6 %).  Mark volatility on each IR and machine memory
   operation, let pack and the SIMD regions refuse only the marked
   ones, and put l2_gather4's budget back to 0x40e8.  The volatile
   lane and item 192's exec test must still pass.
   Found by: item 192's A/B.
