# Reproducers for open selache bugs

A case here is a program selache gets wrong that is not yet fixed.  It
cannot live in `cases/`, which the sweep runs and expects to pass, so it
sits here with what is known about it.  Nothing builds this directory;
run a case by hand.

Each entry records the attribution so it does not have to be re-derived.
`xtest/pass_bisect.sh` narrows a wrong answer to an AST pass and
`xtest/ir_bisect.sh` to an IR pass; both drive the board a case at a
time and take the board lock.

## selcc: `aligned` on a struct member or a local is not applied

`struct S { int x __attribute__((aligned(8))); }` lays x out at its own
alignment: sizeof is 4, gcc's is 8.  `struct S v __attribute__((aligned));`
in a function gets an ordinary word-aligned frame slot; on a file-scope
object it is applied.  A member's and a local's are taken and dropped:
cases/core/
cctest_probe_attribute_struct_member.c and gcc execute pr22141-2, whose
answers do not depend on the placement, expect them to build.  Applying
them needs a member alignment in the struct layout (types.rs) and an
aligned frame slot; refusing them needs those cases changed.

## selsim: a loop of one L2 load at four passes, between runs

A loop holding an L2 load now ends as on the board at every EMUCLK
stamp for bodies of 1 to 5, the load at every place, 1 to 6 passes
(xtest/simcal_mb.py sets 38, 46, 48, 49, 50).  One raw variant is not:
set 38 l2l_l1_first_u0_n4 (64 runs of reloading I2, five NOPs and the
loop) is 3 to 11 cycles slower on the board over the 64 runs, one
EMUCLK tick being 8; n1 and n2 are within a tick.  What the four-pass
exit leaves for the next run's load is not established.

## selsim: PM-bus accesses and the instruction fetch

selsim models the instruction-conflict cache (ConflictCache: 48-bit
fetch units, the one five instructions after the PM access): in line,
in hardware loops and in long jump loops it is within 3 % of the board
(xtest/simcal_mb.py sets 2, 27, 28, 29).  A jump loop of one to four PM
reads is not: on the board one or two reads a pass miss every pass,
four about 2.5 a pass, eight and more one a pass (set 28 cc_pm*_1 to
_8), where selsim, the cache warm, charges almost none: 4 to 9 % under.
With an EMUCLK stamp at the top of each pass the same loops miss nothing
(set 30), so it depends on what lies next to the jump.

A loop of one PM load or store run once costs two cycles a run more on
the board, in any block, except where its body starts 2, 4 or 6 short
words into a 16-short-word line (set 55, 57: 32 placements each); run 2
or 3 times it costs nothing anywhere (sets 55, 56).  The same
placement costs or not depending on the code run before it (set 56
against 55 and 57), so it is not the address alone.  DM stores to the
code's block or to L2 in such a loop cost two cycles at every pass count
and placement (set 56), as selsim charges.  cctest_csmith_9a21e5c7
(-1.2 %) is this: its func_1 runs such a loop of one PM store once, 14
times a call (set 37 nf_pm, 35 cycles a run slower on the board; nf_dm,
the same over the DM bus, exact).

What the earlier code contributes (cctest_csmith_2defe9c6, 13 runs of
such a loop, `PM(I8,M14)=R1` at 0x120975, board ticks run twice): the
loop is fast only when an earlier PM access left an entry in its cache
set, and never from its own earlier runs.  Moving only func_1, whose
three PM accesses come earlier in the window, gives 4547 ticks at
shifts of 0 or 14 mod 16 short words (0, 14, 16, 32, 48, 96) and 4551
at 2 to 12, 24, 44 and 52: the set follows short-word address bits 3:0,
and the upper bits are not compared on this path.  Flushing the cache
before the window changes nothing; MODE2.CADIS, or either side's PM
access moved to DM, makes every placement 4551 (builds in
~/.cache/sr835-scratch/btbx).  selsim keys the cache by `pc / 3`.  Not
established: whether the hit supplies an instruction or only finds the
set occupied, and the key the loop's own miss writes.

The Programming Reference (Instruction Alignment Buffer) describes the
VISA fetch: 48 bits per fetch at addresses stepping by 3 short words,
into a 5-short-word buffer through two 48-bit delay registers, the
fetch engine stalling while the buffer cannot take 48 more bits; a PM
data access at M1 meets the fetch at F1, and the conflict cache is
written at D2.  On the board (xtest/simcal_mb.py):

- every PM data access with the cache off or flushed costs one cycle,
  whatever came before it or follows (sets 58, 59, 62): the access
  always meets a fetch;
- a PM read a few instructions before a jump back misses every pass,
  the fetch it meets being past the jump and flushed, never cached
  (set 60; set 61 with a delayed jump moves it; set 63, 60 drawn
  loops: 12 miss).  Which read does depends on the code from the jump
  target to the read, not only on what follows it;
- the F1 address (FADDR, set 67) steps by 3 from the jump target and
  runs 18 to 27 short words ahead of the instruction reading it; the
  fetch engine stops when the buffer is full and starts again only when
  it can take more than one unit.  A model of that fits set 67 within
  45 short words over 60 readings, not yet exactly;
- block conflicts (DM data in the code's block) cost a cycle in line
  whatever the fetch (set 64) and add to a DAG wait (set 65), as selsim
  charges; set 66 (cctest_csmith_808d599f's hot loop) is exact.

selsim has no fetch engine: it takes the conflict on the fifth
instruction executed after the access and cannot read FADDR (it stops
on set 67).  The rule is not established until a fetch model reproduces
sets 54 to 67.

## selsim: a wait in a nested loop's first pass

A loop of one store nested in a loop costs once a run what a wait in
the outer loop's first pass costs, when the store waits for a DAG
register written just before the inner DO: one cycle, two for a DM
store to the code's block (xtest/simcal_mb.py set 50 nn_*_e0 against
nn_*_e1, at every outer pass count; set 51 for loads, stores, PM and
DM, inner bodies of 1 to 3 and 1 or 2 inner passes; sets 52 and 53,
two corpus nests rebuilt).  selsim counts first-pass waits only in the
innermost loop.  Counting them in every loop around it matches all of
those, but moves 164 corpus cases past their board tick the other way
(126 closer): csmith code carries an overcharge elsewhere that the
missing cycle offset, and the change waits until that is found.  A
regression of the corpus residue on selsim's charges points at the
two-cycle loop of one DM store (-0.5 cycles per firing over csmith)
although sets 37 and 56 find that rule exact.

## selsim: two 64-bit stalls in a short hardware loop

A 64-bit compute's stall in a loop body costs itself every pass and
something once a loop (LoopExit::dp_stall).  selsim matches the board
for one 64-bit compute at every place of bodies of 1 to 12 and for two
at every pair of places in bodies of 6 and 8 at two passes, except one
shape: a 2-cycle stall (FIX) at place 0 and another at the last place
cost one cycle less once a loop on the board (xtest/dp_probe.py loops
pair_: bodies of 5 and 6 at 1 to 3 passes; two_6_0f_5f, two_8_0f_7f).
The same pair with the first at place 1, or a 5-cycle add at place 0,
matches.  In bodies of 2 to 4 with two 64-bit computes, 27 of the 40
shapes match and the rest are 1 or 2 cycles off once a loop, either
way, the same at 1, 2 and 3 passes (pair_*_2_*, pair_*_3_*,
pair_*_4_*); selsim's charges for these bodies are a table measured
for one compute.  What the first pass and the exit of a short loop do
with a stall is not established; a model of it needs the pipeline's
loop-end handling, which the Programming Reference does not give.

## selsim: code fetched from L2, the order of 16- and 48-bit instructions

selsim charges each instruction fetched from L2 by its length (the L1
instruction cache is off; L2_FETCH_16THS and L2_REFILL, fitted to
xtest/simcal_mb.py sets 1 to 3).  That brought cctest_csmith_793f6e63
from 37 % to under 1 % and cctest_fnptr_from_l2 from 49 % to 12 %.  What
is left goes with how the lengths alternate: 16-bit NOPs and 48-bit
instructions in pairs run 12 % faster on the board than charged when the
48-bit ones start an 8-byte word (set 2 cl2_j_nop_imm48), 9 % slower when
they start 6 bytes in (set 3 cl2_j_imm48_nop).  An extra charge for a
48-bit instruction that crosses an 8-byte boundary fits the data worse,
so the rule is not established.  On the board the same assembly shifted
by 1, 2 or 4 NOPs ran cctest_csmith_793f6e63 in 875207, 872708 and 876137
ticks, 0.4 % apart.  Measured again 2026-10-06 the same variant
ran 17976 cycles where its 2026-09-27 log has 13416 (set 2
cl2_j_nop_imm48): the cost moves with where the build puts the code.
Set 31 (64 instructions in a jump loop in L2, the loop's top shifted by
0 to 7 NOPs): a pass costs about 605 cycles for NOPs, 540 for 32-bit and
410 for 48-bit instructions, a few percent apart by shift, which selsim
matches; NOP and 48-bit pairs cost 450 to 596 by shift, 32-bit and NOP
pairs 611 to 619, where selsim charges 496 and 572.  The pairs' cost
repeats every 8 parcels of shift, not every 48-bit fetch unit.  Set 40
(EMUCLK stamps through code in L2): the code runs in bursts, a gap of
18 to 23 cycles, about an L2 read, before an instruction that reaches
into a 64-bit word at parcel 0x0, 0x8 or 0xC of a 16-parcel stretch and
none into 0x4.  So the cost is the L2 words fetched and how they come in,
not each instruction's length; the fetch's grouping is not established.

## selsim: snprintf and long-division library calls run slow

xtest/simcal_mb.py set 5's c0/c1_snp_d, _lld, _x and _a (snprintf of an
int, long long, hex, string) run 60 to 520 cycles slower in selsim than
on the board over 256 calls, _snp_s 70 to 100 faster; c0_udiv64 and
c0_mod32 alone are within a tick.  cctest_csmith_808d599f is 0.12 %
slow (159074 cycles, 3 a call of its main loop) with its hot store loop
exact on the board (set 66), and a regression of the corpus residue on
selsim's charges puts -0.5 cycles a firing on the loop-of-one-DM-store
rule over csmith although sets 37 and 56 find that rule exact.  Which
charge is high is not established; xtest per-site counts (RULESTATS
instrumentation, not committed) are the tool.

## selsim: FIR0 soft lengths and long loads

selsim's FIR0 model matches the board within 3 % on 90 % of 218 measured
polling shapes (1 to 2048 taps, windows 0 to 1023, ratios 1 to 8, L1 and
L2, chains).  Two shapes are not.  A soft length that is not a multiple
of 1024 taps finishes later on the board, mostly in the coefficient
phase: 1008 cycles at 1025 taps, 2608 at 1100, 3328 at 1536; 2048 taps
matches to the cycle.  Loads also cost 208 more cycles every 256 words
past 216 words; selsim charges that as measured.  The cause of neither
is established.

## selsim: a cycle a call that moves with placement

selsim counts a cycle a call too many in libsel's ___div64 and ___mod64
in cctest_divmod_signs (+80 against the board), and +28 in
cctest_float_div_ieee_edges's test_main.  Timed by EMUCLK probes at
each function's entry and return (the stamps summed with DAG arithmetic,
which leaves the ALU flags alone), each function shows the excess; with probes added inside it, so
that the code shifts, the same function matches the board to the cycle.
The cause is in where the instructions fall, not in what they are: by the
pattern of the PM-bus entry above, the fetch alignment buffer, which
selsim does not model.  Not established: which boundary.

## selsim: 64-bit float instructions run slow

selsim counts more cycles than the board on code using the part's 64-bit
float instructions: cctest_double_bits +329 cycles over 86,368 (0.38 %),
double_convert +36, double_calls +22, measured on the selache board.
Their @sim_err budgets record those gaps.  An earlier note on the ISA
branch suspected two 64-bit stalls in a short hardware loop; which
instruction pairs selsim charges wrongly is not established.

## selcc: parenthesized declarator names

A declarator's name may stand in any number of parentheses (C99
6.7.5p6): `int ((x));` declares x.  selcc takes one pair at file scope
and in a typedef (`is_paren_declarator` looks for `( name )` alone), and
none in a block or a parameter list: `int (x) = 1;` in a function,
`int g(int (y))` and `static int ((pd));` are all refused with "expected
identifier, got LParen".  cctest_limit_paren_declarators.c (63 levels,
a translation limit of C99 5.2.4.1) and cctest_limit_all.c, which holds
it, are here until it is fixed (new_limits.py writes them here).

## libsel: two macros missing from the freestanding headers

Audited against C99 (5.2.4.2, 7.9, 7.15 to 7.18): `<limits.h>` has no
`MB_LEN_MAX` (5.2.4.2.1 requires it; 1 fits the C locale, where a
multibyte character is one byte), and `<stdbool.h>` has no
`__bool_true_false_are_defined` (7.16p4, the integer constant 1).
`<float.h>`, `<iso646.h>`, `<stdarg.h>`, `<stddef.h>` and `<stdint.h>`
have every macro and type with the values and types required.

## selcc: a nested member reloads its base

`g.p.y` for a file-scope struct `g` with a struct member `p` loads the
address of `g` and then the address of `g.p` again into a second index
register, where `g.y` of the same layout takes one base and constant
offsets: cctest_probe_anonymous_struct_global costs a tick more since
its anonymous member was named (16 to 17).  Separately, `z += 1` for a
`float _Complex z` converts the integer constant 1 at run time (`F0 =
FLOAT R0`) where `z += 1.0f` loads the constant.  Both are code quality,
not correctness.

## selcc: three wrong answers from fuzzing, 2026-10-12

cctest_csmith_bce5f5fa.c, generated under the strict C99 check and
built by selcc c44fd8f6, answered 0x2cb8e66b on the board for gcc's
and clang's 0xae2168c0.  Not triaged.

cctest_csmith_7534ebcc.c (csmith seed 1966402508, profile aggregate) is
strict C99; gcc and clang return 0x6c5bce0a, the board 0xd648919e after
65 million cycles.  selcc c44fd8f6 gives 0xbe615eda in selsim, and the
right answer with SELCC_SKIP_PASSES=all: an AST pass is at fault, which
one is not established.  csmith f5acd731 (seed 4121745201)
gave 0xa67a7c8b for 0x2b9da5b6, but is not strict C99 (it converts
between pointers to signed and unsigned integers), which selcc now
refuses and the fuzzer no longer generates; whether the wrong answer
is a code bug of its own is not established.

## selcc: a wrong answer from fuzzing, 2026-10-16

cctest_csmith_b6db5da9.c (csmith seed 3067829673, profile aggregate,
`./run.py fuzz -s 3123143166 -n 1563 -1`) is strict C99; gcc and clang
return 0x5b3860cb, the board and selsim 0x4211b238 with selcc c25636f6
and 954d3c71.  With SELCC_SKIP_PASSES=fold_const_scalar_block_returns
the answer is right, and withholding any other single pass leaves it
wrong: that AST pass is at fault.  Not reduced further.

## selcc: a packed bit-field across a word in an initializer

cctest_gcc_pr79737_1.c lays `int` bit-fields of 18, 1, 24, 15 and 14
bits under `#pragma pack(1)`, so d straddles the first word.  Reading
and writing such a field work; a brace initializer naming it is refused
("bitfield initializer for field d crosses a 32-bit storage word: not
yet implemented").

## selcc: source bytes outside ASCII

The preprocessor walks its text a byte at a time and copies each byte on as
`bytes[i] as char` (about 40 places in preproc.rs).  A byte of 0x80 or
more becomes the Latin-1 character of that value, which the next stage
sees as two UTF-8 bytes, so every pass doubles it: `"\xc3\xa9"` written in
a string literal (an `e` with acute accent) compiles to a 29-byte array,
`sizeof` gives 30, gcc gives 3.  `-E` output shows the same.  Separately,
main.rs reads a source with `read_to_string` and an include with
`from_utf8_lossy`, so a file that is not UTF-8 is refused (`stream did not
contain valid UTF-8`) or has its bytes replaced; gcc.c-torture/execute
20000227-1 holds a raw 0xff in a literal.  C source is bytes: the fix is a
preprocessor that carries bytes, not `str`, from the file to the lexer.

## libsel: the host test build does not compile

`make -C libsel test` builds libsel with the host compiler and
-Werror -pedantic: src/stdio/format.c fails on `#pragma section` (unknown
to gcc) and a pointer-to-integer cast, as it did before the double
removal; the host tests have not run since.

## selcc: float division specials (Berkeley TestFloat f32_div)

testfloat/cctest_tf_f32_div_1 to _8 (testfloat_import.py) take a finite
non-zero quotient within an ulp of IEEE 754's, as README.md promises, and
want everything else exact.  On the board and in selsim alike (the same
answer in every part since RECIPS is modelled from the part's table) about
6000 of the 46464 vectors fail, in selsim:

- 1902 overflow: a quotient past FLT_MAX is a NaN (0xFFFFFFFF), not an
  infinity: 4bffffff/80800017 gives ffffffff, IEEE ff800000
- 1829 a zero (or subnormal, a zero to the part) divisor gives a NaN, not
  an infinity of the right sign: df7effff/00000000 gives ffffffff
- 1277 a divisor of 2^126 or more: its RECIPS seed is below the smallest
  normal and flushes, so the quotient is 0: deffff80/fe804020 gives 0,
  IEEE 1fff7f80
- 669 an infinite or NaN operand: x/inf is a NaN, not a zero
- 331 a zero quotient has the wrong sign: 807c1fff/2c4716ea gives +0
- 30 others, among them a quotient twice IEEE's (00800000/bf04fb30 gives
  81766927, IEEE 80f66928), two ulps off (81001400/be080007 gives
  0271168c, IEEE 0271168a) and FLT_MAX/7.5 an infinity of the wrong sign
  (7f7fffff/40effffd gives ff800000, IEEE 7e08888a)

All are the inline FDiv expansion (isel.rs) and __lib_fdiv, which the IEEE
division work in hand is changing; not reworked here.

## selcc: NAN in a static initializer is 0

libsel's <math.h> defines NAN for selcc as (0.0f / 0.0f).  At run time the
quotient is computed (16 instructions of the FDiv expansion, for a
constant) and is a NaN, but `static float s = NAN;` assembles as
`.VAR s. = 0x00000000`: the initializer's constant evaluation gives 0 for
0.0f/0.0f.  HUGE_VALF (1.0e38f * 1.0e38f) folds to 0x7F800000 as it should.
The division specials above are the same quotient at run time.

## selcc: paranoia finds FLT_MAX / FLT_MAX is 0

paranoia/cctest_paranoia_2 (paranoia_import.py) answers 0xA000000.  Site
55: `X / X` for X = FLT_MAX (7f7fffff) gives 0, so X/X - 1/2 - 1/2 is -1
(a SERIOUS DEFECT to paranoia), the RECIPS-flush class of the float
division specials above.  Site 57: powf(0.5, 42) is 2a7fffff, not 2^-42
(next section).  The case moves to cases/paranoia once both are fixed.

## libsel: powf of an integer power is not exact

powf is exp(y * log(x)) with the log and the product carried as pairs,
and exp's own rounding leaves an ulp: powf(2, 16) is 65535.996 (477fffff),
powf(0.5, 42) 2a7fffff; paranoia counts it a DEFECT (site 57).
libsel/powf_int.patch (beside cctest_powf_int_exact.c, which fails 8 of 12
without it) computes an integer power by repeated squaring on Dekker
pairs, rounded once: on the host it is correctly rounded for all of
500610 random bases and exponents -40 to 40 in range, and it passes on
the board and in selsim.  It is not applied because it makes powf slower
where the exponent is not an integer, which needs the user's leave: on
the board, against main, cctest_powf_ulp takes 7520 ticks for 6872 (+648),
pow_fn, pow_edge and powf_fn 7 to 8 more; the cause of the non-integer
slowdown (an int conversion and a compare more per call, about 90 cycles
a call measured) is not established.
