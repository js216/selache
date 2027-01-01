249. [correctness] A csmith aggregate program answers 0x42BA7760
   where the host gives 0x31F5EFD8, at every olevels point (none,
   base, r1, r2), on the board, in selsim and on the EVB alike (main
   7e99d6edb).  Found by the olevels lane (run.py fuzz -s 1471752847
   -n 1253 -p olevels, parent csmith p=aggregate s=3175074276).  The
   same answer at every level points at the front end or lowering,
   not an optimization: reduce it, find the construct and sweep its
   class.

243. [correctness] A `_Bool` bit-field initialized from a non-constant
   int keeps the low bit instead of converting: `struct F { unsigned
   pad : 3; _Bool b : 1; }; static const volatile int v = 2; struct F
   f = {0, v};` leaves f.b 0, where C99 6.3.1.2 makes it 1 (board
   and selsim agree, answer 0x5F for 0x7F; main 14a05eff1).  Found
   by the emi lane (run.py fuzz -s 3640758448 -n 1839 -p emi; parent
   cctest_declgroup_init_elision).  Sweep every store into a _Bool
   bit-field (assignment, compound assignment, initializer of a
   local, a static, a compound literal; ++/--) for the conversion.

242. [correctness] A pointer post-increment inside `do { ... } while
   (0)` goes wrong: cctest_ptr_walk with `sum = sum + (*p++);` and
   `arr[2] = 3;` each wrapped in `do { } while (0)` answers 0x11 on
   the board and in selsim, the host 0xE (main 6baac46ec).  Found by
   the rewrite lane (run.py fuzz -s 1611909692 -n 3959 -p rewrite;
   mut_fuzz.py --report --kind rewrite --seed 738114179).  Find the
   pass that loses or repeats the side effect across the one-pass
   loop (do-while(0) folding, copy or load forwarding of p), fix it
   and sweep every other statement that wraps a body once.
   Likely the same cause without a do-while: `acc = acc + (*p++);`
   in a while loop over a buffer (rewrite of cctest_pointer_induction,
   fuzz host run.py fuzz -s 1296018032 -n 104 -p rewrite) gives
   0x6000 in selsim, not 0xF800.

239. [correctness] Packed `float _Complex` and `double` members: a
   complex member at a byte offset in its word is initialized over
   the wrong bytes (under `#pragma pack(1)`, `struct { char c; float
   _Complex a; } s = {1, z};` loses c and a), a packed `double`
   member's store is refused as an internal error (Lshr mixes a
   double), and its read loses the high word: forward_copies and
   number_constants took only ops named ...64 for pairs, so the
   halves of a `double` pair were renamed apart.  Found by the
   widemix lane (item 173; run.py fuzz --sim -p widemix -s 5).
   Also: a packed float _Complex inside a nested aggregate is
   refused ("unaligned 8-byte nested aggregate leaf initializer"),
   and at an aligned offset that path would store only the real
   word (item 179's probes).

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
   Also the other way (item 179's probes): `float _Complex z; z =
   i;` and `z = d;` store the int's bits or the double's low word as
   the real part: real_to_complex in lower.rs gets a value that is
   not a float; convert first at every caller (get_complex_operand
   too).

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

# New items (other)

248. [tooling] selelf::cpu_time::growth_tells_linear_from_quadratic
   failed once in a full test run under heavy load: quadratic work
   grew only 7.3 times for four times the input (the test wants over
   10, about 16 expected), so a quadratic pass could slip under the
   7.0 bound linear() uses.  f167705ed alternates the runs of the two sizes, but the
   cause is unconfirmed.  Measure the spread of growth() for linear
   and quadratic work under load, find why CPU time varies that much,
   and set the bounds from the measured spread so that neither a
   linear pass can fail nor a quadratic one pass.

245. [perf] The 32-bit VISA form of `JUMP (Mx, Iy)` is never made:
   visa_encode.rs's try_type9a_32bit wants pm_i 12-15 and pm_m 8-15
   (the full register index), but selas (dag_field) and selcc pass
   the index within the DAG, so the jump always takes 48 bits;
   encode_type9a masks both with `& 7` and checks nothing.  Settle
   one convention, refuse what is out of range and measure the size
   gain.  Found by item 180 (encoder refusals).

246. [sim] selsim refuses the frame sync routing of SPORT3A/B and
   SPORT7A/B (sport.rs route() gives halves 6 and up no FS route).
   Check the HRM's DAI frame-sync routing registers for them and
   model the route if it is there.  Found by item 180 (peripheral
   stops).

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

179. [tooling] selcc refusals no case reaches, the rest.  1b47e18ae
   gave most of the coverage survey's (item 138) never printed selcc
   messages a reject case, a cli or exec test, or an expect where no
   program reaches them, and fixed the wrong refusals that turned up.
   Still without a case, each to be reached or shown dead:
   - static initializer: an interior label with no object, a field
     initializer reaching past any object or colliding with a
     symbolic word (the merge guards), a sub-word field holding an
     address or an initializer that is not a single word, a nested
     aggregate of an unresolved tag or without braces, an address
     colliding with another word, a complex or float of the wrong
     size at an offset, sizeof of a type not known in an initializer
   - lowering: address of a complex expression, `complex expression`
     and `float binary op` fallbacks, increment of a complex
     expression, a compound assignment in `double` or `long long` to
     a bit-field with side effects in its lvalue (item 139 found a
     valid program it refuses), the nested aggregate initializer
     refusals (unresolved tag, braces, unaligned leaf, `[...]` of a
     member)
   - parser: offsetof's index refusals and incomplete type,
     "redeclared with another type" (behind "conflicting types"?)
   - driver: "no input files", "a SIMD region needs spill code"
   Kept as they are, internal checks no program should reach: vreg 0
   defined, a broadcast load past settle_broadcasts, a spill temp
   that cannot be coloured, a mode slot fault, a branch to a label
   the function lacks, SimdRetry, a register-held object's address,
   the asm operand count; and the lowering backstops behind the
   constraint pass (`~` and invalid operands of double, member access
   on a non-struct, the type of a member access, float `%=`).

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
   Item 176: asmdir_fuzz writes 40 % of its modules and link_fuzz
   half its descriptions through the preprocessor's directives
   (xtest/ppgen.py), checked against gcc -E, plus each misuse both
   must refuse; selas and seld now share a C99 #if evaluator
   (selelf::ppexpr) and refuse bad #define, #else and #include
   forms.  Whether every listed line runs is for the survey rerun.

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
   Done (1d3d672c0 and the three before it): xtest/covsurvey.py
   (build, run, report; `lanes` lists them), selcc writing its
   profile before it re-executes itself, simchk and the other scripts
   taking the tools from $CARGO_TARGET_DIR, and the CPU-time tests
   checking growth (n against 4n), not seconds, which turned up two
   quadratic loop passes, fixed.  Left: the full survey run
   (`covsurvey.py all`, some hours) and its report, against the
   numbers above.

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
