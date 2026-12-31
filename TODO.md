# New items (from fuzzing)

164. [correctness] A local initialized from a volatile read and never
   used loses the read: `unsigned t = v[1];` (also through a pointer,
   and of a short) makes no load at all, while `(void)v[1];` and
   `t = v[1];` keep theirs (C99 5.1.2.3p2, 6.7.3p6: every volatile
   access is a side effect).  Found by item 163's order probe in its
   first volatile and callmix cases.

134. [sim] A FIFO change beside a DM and a PM access to one block,
   in a jump loop whose top has two instructions before a PM access
   right before the change, and the loop's `R9 = R9 - 1; IF NE JUMP`
   right after the reader: the board reads the change late and runs
   each pass a cycle faster than selsim, which charges the PM access
   its own miss there and reads it at once.  Also with a PM load or a
   dual access right before the change.  Two rows of item 129's grid
   g1 (`ll`/`ls A n1 clk`): selsim shares a miss the board pays
   twice (8 cycles, selsim 7), so selsim now reads late.  Grids g1,
   g2, g4, g5, g7, g8 (rows t2 a0, B) in item 129's scratch notes.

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

138. [tooling] Source coverage of the tools under every test and
   simulator-only fuzzer lane (selcc, selas, seld, selar, selload,
   selsim built with coverage instrumentation): list the code nothing
   executes and file the larger gaps as items.  Survey under way.

139. [tooling] Generated invalid C.  Every C generator makes only valid
   programs (a case they can't check is dropped), and the reject
   corpus (core-reject, gcc-reject, llvm-reject, 1200 files) is
   fixed.  A generator that breaks one constraint of the C standard at
   a time (types, lvalues, declarations, initializers, constant
   expressions, labels, qualifiers) in otherwise valid programs, with
   gcc and clang -pedantic-errors as the oracle: selcc must refuse
   what both refuse, with an error, and never crash.

140. [tooling] Mutation testing: measure how strong the tests are, not
   how many.  A script (no new tool) that makes small changes to
   selcc, selas, seld and selsim one at a time (an operator, a
   constant, a dropped statement, a swapped branch), rebuilds, and
   runs the workspace tests and a short run of each fuzzer lane.  A
   change nothing detects is a gap: file it with what test would
   catch it.

141. [tooling] Find rate per lane: a report of new failures per fuzzer
   lane per day, from the logs here and on the second machine.  A
   lane with no find for a week gets its generator extended or
   replaced (as csmith and yarpgen were by the directed lanes).

142. [tooling] Reject cases check only that selcc refuses with some
   diagnostic (run.py's @rejects).  Like gcc's dg-error, each case
   should name the line and a pattern of the expected error, so a
   refusal on the wrong line or for the wrong reason fails.  The
   expected text is selcc's own wording, checked by hand per case
   class against the C standard's constraint.  Also a lane comparing
   selcc's warnings with gcc's and clang's on the same programs
   (differential warning testing found 60 gcc and 39 clang bugs).

143. [tooling] Fuzz with overflow checks: Cargo.toml has no [profile],
   so the release builds the fuzzers use wrap integer overflow
   silently.  Run the simulator-only lanes and the workspace tests on
   a build with overflow-checks and debug-assertions on, and fix
   every overflow or assertion they hit (or make the wrap explicit
   where it is the intended arithmetic).

144. [tooling] Coverage-guided fuzzing with cargo-fuzz (approved
   2026-12-30, development only).  Targets: selcc's preprocessor and
   parser on arbitrary bytes, selas on arbitrary source, seld and
   selar on arbitrary object and archive files, selload on arbitrary
   images.  Any panic, hang or runaway memory is a bug.  Keep the
   fuzz crate outside the workspace, so the normal build still has no
   crates from outside; cargo-fuzz brings libfuzzer-sys and needs the
   nightly toolchain, both for fuzzing only.  Seed each target's
   corpus from xtest's cases.  Run it on the second machine.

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
   a volatile-order bug of sink_args.  Open: the firmware's load
   measured on the instrument for 94e332af0, 2360fdbd0 and the fixes;
   until then the cause of the 0.8 points is unknown.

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
