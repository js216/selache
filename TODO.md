239. [correctness] Packed `float _Complex` and `double` members: a
   complex member at a byte offset in its word is initialized over
   the wrong bytes (under `#pragma pack(1)`, `struct { char c; float
   _Complex a; } s = {1, z};` loses c and a), a packed `double`
   member's store is refused as an internal error (Lshr mixes a
   double), and its read loses the high word: forward_copies and
   number_constants took only ops named ...64 for pairs, so the
   halves of a `double` pair were renamed apart.  Found by the
   widemix lane (item 173; run.py fuzz --sim -p widemix -s 5).

236. [correctness] A float _Complex value converted to a real type
   is wrong: `int t = z;`, `float t = z;`, `t = z;`, `gi = z;`,
   `return z;` from a real function, `_Bool b = z;` and `t op= z`
   with a real t store garbage (the imaginary part, the float bits
   as an integer, or nothing), where C99 6.3.1.7 takes the real part
   (for _Bool: 1 if either part is nonzero, 6.3.1.2); `float _Complex
   z = 7; z += 3;` too.  Also: `!z`, `if (z)`, `z && x` and `z ? a :
   b` test the real part only, `vz == 0` of a volatile complex too; a
   typedef of `float _Complex` is refused, fails inside selcc or
   drops the imaginary part; a complex argument to a `double`
   parameter; a static real object from a complex constant is
   refused; `static float g = (myint)1.5f * 2;` with a typedef of
   int does not truncate; constant complex folding gets the signs of
   zero parts wrong.  Found by the widemix lane (item 173;
   new_directed.py --gen widemix --seed 3337565729).

232. [correctness] A compound division of a negative int constant by
   an unsigned constant folds to the wrong value: `int t = -18446;
   t /= 511u;` must give (2^32 - 18446) / 511 = 0x803FFB, selcc
   stores 0x100803DD (about 2^37 / 511: the dividend is taken wider
   than 32 bits) (main d9f4749d8).  Found by the opmatrix lane (fuzz
   host, run.py fuzz -s 2710511558 -n 1910 -p opmatrix; line 13 of
   new_directed.py --gen opmatrix --seed 326438492).  Fix the fold,
   sweep every compound operator and every fold of mixed
   signed/unsigned int operands (/, %, >>, comparisons) for the
   same usual-arithmetic-conversion slip (C99 6.3.1.8, 6.5.16.2).
   Likely the same on the board: run.py fuzz -s 4251554808 -n 608
   -p olevels (opmatrix seed 3240794200) answers 0x70E1F28F, not
   0x29323DEA, at every level; its one such line is `short t =
   -26518; t %= 4294967294u;`.

# New items (from fuzzing)

230. [sim] Intermittent insn_fuzz DIFFs that pass on every rerun:
   seed 907740845 block 131 (R3, R10, MR0F, MR1F, I0 79/81, S3) and
   seed 1736484755 block 122 (R0 and buf[36..37] off by a byte
   shift, I8 91/90), both ISA blocks starting with bit-FIFO state
   (BFF0/BFF1/BFFWRP).  Each passed three reruns on the same build;
   four older DIFF seeds of 2026-12-31 pass too.  About one in
   2000 seeds.  Find whether the board or selsim is nondeterministic
   here: rerun each block alone many times on the board with the
   kept start state, diff the board's results against each other,
   and look at what the two blocks share (bit-FIFO refill, DAG post-
   modify timing, cache or DMA state left by the block before).

# New items (other)

237. [perf] Dead data kept in images (from item 231): selcc emits
   every `static const` object even when all its uses fold into
   immediates (libsel's trig_p1..p4 in sinf and cosf, 28 bytes
   each; the atan_pi_* constants in atan2f), and seld's garbage
   collection never drops a seg_auto_* section, because wildcard
   INPUT_SECTIONS rules count as roots (gc.rs "Rule 1b"), so unused
   per-symbol sections of archive members stay.  Drop an object
   nothing reads after folding; make seld root only what the entry,
   KEEP and explicitly named sections reach.  Measure on libsel and
   the corpus (code baseline, image sizes).

238. [sim] cctest_libsel_fft runs 128836133 ticks on the board
   against its 126826067 budget (+1.6 %) on main 77362f2e8 with and
   without eb03e607e (item 231's run).  Find what made it slower
   since its budget was set (bisect the board ticks over the libsel
   and selcc commits) and fix the cause, or raise the budget only
   if the rise is root-caused and correct.

234. [tooling] Item 157's checkers, what is left: SELCC_MCHECK gives 5
   false alarms over the corpus (4 in if_convert, where a branch
   condition the path implies needs arithmetic the checker lacks; 1
   in fallthrough_frame_reload on gcc_dg_ipa_ipa_sra_14, cause not
   found), and the checks take over 900 s on gcc_compile_20001226_1.
   Make the checker prove or drop those cases (no alarm suppressed
   by name), bound its time, then run it in a fuzz lane.

233. [bug] `#pragma section` is silently ignored when the function's
   name stands on the line after its type (user report, seen on
   ae4aa4c71 and older; main untested):
       #pragma section("seg_l1_block1_swco")
       __attribute__((noinline)) static int
       below(int a) { return a * 5; }
   puts below. in seg_auto_swco.below; the same function on one line
   goes to seg_l1_block1_swco.  Find how the pragma binds to the
   next definition (by line?), make it bind to the next external
   declaration whatever its layout (attributes, storage class, a
   declarator over several lines, a prototype first), and warn
   whenever a pending `#pragma section` is dropped or applies to
   nothing.  Test every layout.

147. [tooling] Every object, archive and image the fuzzers make is
   read by binutils' readelf -a -W (already installed with gcc):
   any warning or error about the ELF structure is a bug in the
   tool that wrote it.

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
   -uart-in, -uart-at, -uart-log and print_profile (never ran);
   selar -i, member wildcards, -version and
   printing chosen members; selload -verbose; selhex and selpatch
   usage errors.  One test per documented option of each tool, and
   for each a missing value and an unreadable file checked for its
   error.  Found by the coverage survey, item 138.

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
   Item 170 (xtest/asmstmt_fuzz.py, asm statements around every
   compute form of asm_fuzz's tables) cannot reach the compute arms
   it was meant for: every pass treats an asm instruction as opaque
   (RelocKind::Asm; regalloc.rs rewrite returns before its match,
   gra.rs fields, map_fields and collect_mach_refs skip it), so only
   selcc's own selection feeds them, and it never makes these forms.
   Still unreached after 80 images of the lane: regalloc.rs rewrite's
   arms for them and rewrite_alu, rewrite_falu, rewrite_shift and
   rewrite_mul (all 380 lines), gra.rs compute_fields (92 of 119
   lines) and map_compute (72 of 92), emit_asm.rs swap_sources and
   swap_compute_sources (all), and the ExclusiveMove arms (selas
   refuses (EX) on the 2156x).  The lane does reach regalloc.rs
   collect_instr_refs' compute arms and emit_asm.rs's *_writes_reg
   matchers.
   Item 172 (new_inline.py, new_switch.py, new_ptrwalk.py) reaches
   every arm of the walkers it named that a program can; the dead
   ones went (try_const_eval, switch_label_group_*, count_ident_uses'
   arms, pointer_like_params_used_as_values_only's store arms, the
   void inliner's unrenamed path).  Left: substitute_inline_stmt's
   Return, Label, Goto, EnumDecl, Line and Typedef arms (the void
   inliner admits no helper with one; its trailing `return;` is
   dropped before) and pointer_like_params_used_as_values_only's one
   arm for stores, calls through pointers and lists (kept as a
   refusal: expr_side_effect_free has refused them before).
   Item 175: olevels' random builds skip a peephole half the time
   (SELCC_SKIP_PEEPHOLE), so pack_multifunction now runs; 2289
   olevels builds in selsim passed.  Whether its last step is reached
   is for the survey rerun.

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
   what the build needs (measure it on a fuzz host with room) or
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
