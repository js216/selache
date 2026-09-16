# Reproducers for open selache bugs

A case here is a program selache gets wrong that is not yet fixed.  It
cannot live in `cases/`, which the sweep runs and expects to pass, so it
sits here with what is known about it.  Nothing builds this directory;
run a case by hand.

Each entry records the attribution so it does not have to be re-derived.
`xtest/pass_bisect.sh` narrows a wrong answer to an AST pass and
`xtest/ir_bisect.sh` to an IR pass; both drive the board a case at a
time and take the board lock.

## cctest_int_to_float_rounding.c -- int-to-float rounds toward zero

`(float)2147483647` needs rounding: the value takes 31 significant bits
and a `float` carries 24.  Both hosts answer `0x4F000000`
(2147483648.0f, round to nearest); the board answers `0x4EFFFFFF`
(2147483520.0f, round toward zero).  C99 5.2.4.2.2p6 says the conversion
uses the current rounding mode, and `FLT_ROUNDS` is 1 (nearest) unless
something sets otherwise.

The conversion is a single `F3 = FLOAT R1`, so this is the machine's
rounding for fixed-to-float, not a lowering choice.  `libsel`'s
`startup.s` sets MODE1 to `CBUFEN | RND32 | NESTM` and never touches the
TRUNC bit, which reset leaves clear -- so *why* the result truncates is
not established.  Whether TRUNC governs `FLOAT` on this part, and what
the reference toolchain's runtime leaves in MODE1, both need checking
against the PRM before anything is changed.

Settled on hardware 2026-09-11: it is the part, not the toolchain.

 * MODE1 already rounds to nearest at run time. `2^24 + 3` added as two
   floats comes back 0x4B800002 (nearest-even) and not 0x4B800001
   (truncation), so TRUNCATE is clear where it matters.
 * `Fn = RND Fx` after the conversion changes nothing. The instruction
   assembles (PRM opcode 10100101), links and runs, and the answer stays
   0x4EFFFFFF, so the value FLOAT delivers is already truncated rather
   than a 40-bit one waiting to be rounded.
 * The reference compiler emits the same single `f0 = float r2` and its
   image returns 0x4EFFFFFF too. Both toolchains agree with each other
   and disagree with the hosts.

Getting the C answer would mean rounding in software on every conversion
whose magnitude needs more than 24 mantissa bits, which costs a test and
a branch on a path that is exact for every smaller value.

It is also why bit-exact float comparison against a host compiler
is a sound oracle only for values of 24 or fewer significant bits -- a
generated float-conversion corpus disagreed on 184 of 250 cases for this
reason alone.

selcc never folds an int-to-float conversion: `(float)2147483647` emits
`R1 = 0x7FFFFFFF; F3 = FLOAT R1` and lets the part do it, which is why
the answer is the same whether the operand is a literal or a variable.
cc21k does fold it, to the round-to-nearest value, so its own constant
and its own run-time answer disagree -- measured on hardware 2026-09-15,
for `(float)2147483647` and `(float)123456789` among others, where
selcc's two agree.

Anyone tempted to fold it here for the instruction it saves -- 401 of
the corpus's 3077 `FLOAT` instructions have an immediate source -- has
to round toward zero, not to nearest, or selcc acquires the same split.
`xtest/new_float.py`'s lane is what catches it: build the same
conversion with both toolchains and compare on the board.

## cctest_div_fold_vs_runtime.c -- a folded quotient is not the computed one

`1.0f / 3.0f` written with literals and the same division computed from
two variables can differ in the last bit.  The constant folder divides
in `f32` and gets the correctly rounded quotient; the part has no divide
instruction, so at run time selcc emits RECIPS plus two Newton-Raphson
refinements and a Markstein correction, which is faithfully but not
correctly rounded.

Measured on hardware 2026-09-15.  Over a matrix of 528 constant pairs,
58 disagree between the two, 27 of them with both operands normal; over
729 pairs of normal operands the computed quotient is never more than 1
ulp from the folded one, and sometimes exactly 1 ulp away.

The lowering's own comment used to claim the Markstein step yields a
correctly rounded quotient.  It does not, and cannot as written: the
residual `a - b*q0` is formed with a rounding of its own, because the
part has no single-precision fused multiply-add.  Forming it exactly
needs a Dekker split, about eight more instructions on every divide.

Folding is the more accurate of the two, so making them agree by
answering the part's value for a constant division would make the
compiler worse, and only constant-over-constant folds at all -- `x /
3.0f` with `x` a variable already goes to the hardware sequence.  The
note is here so the next person to find a last-bit difference between a
literal and a variable knows which half is which.

cc21k has the same split and a wider one: for `1.0f/3.0f` and
`0.1f/7.0f` its folded and computed answers both differ, where selcc's
agree.  cctest_divide_by_zero.c below is the same sequence's behaviour
at zero.

## cctest_divide_by_zero.c -- x/0.0f answers a NaN, not an infinity

`1.0f / 0.0f` comes back 0xFFFFFFFF, and so do `-1.0f / 0.0f` and
`0.0f / 0.0f`; C99 Annex F and IEEE 754 want +inf, -inf and a NaN.
Overflow is unaffected -- `1e38f * 1e38f` is 0x7F800000 -- so it is the
divide alone.

Measured on hardware 2026-09-15, and it is not selcc's: an image built
by cc21k from the same source returns 0xFFFFFFFF for all three.  SHARC+
has no divide instruction; both toolchains expand one into `RECIPS`
plus Newton-Raphson refinement, and with a zero divisor the refinement
`r = r * (2 - d * r)` multiplies the seed's infinity by zero and lands
on a NaN.  The classification macros are right about what they are
handed -- `isinf` says no and `fpclassify` says FP_NAN for the value
that arrives.

Getting the C answer would mean testing the divisor on every division,
which is a compare and a branch inside a ten-instruction sequence, and
it would put selcc's answer at odds with the reference toolchain's.
Recorded rather than changed.

## an array whose element type is a variable-length array

Every shape of variable-length array a declarator or a typedef can
spell now works -- run-time bounds in any position, fixed ones beside
them, any depth -- with one exception:

    typedef int r[n];
    r a[3];                 /* an array of a variable-length type */

It was noted here that carrying this meant splicing the element type's
recorded levels below the declarator's own.  That was tried on
2026-09-16 and it is not enough: the declaration never reaches the
code that walks the levels.  Lowering picks the variable-length path on
`vla_dim.is_some() || typedef_vla_count(ty).is_some()`, and `r a[3]`
satisfies neither -- its declarator carries no run-time bound, and its
type is an `Array` of a typedef rather than the typedef itself -- so it
falls through to the fixed-array path, which sees the unsized element
and refuses.

Carrying it therefore means the *branch* as well as the walk: a test
for an element type that is transitively a VLA typedef, an element
count taken from the spliced levels rather than from
`typedef_vla_count`, which is not there to be taken, and the element
type, `local_types` pointee and `sizeof` paths following from that.
The splice itself is the small half.

Nothing in the tree declares such an object, and every other shape is
handled, so this is a refusal on a construct with no user rather than a
gap in the middle of a working feature.

## cctest_addr_before_object.c -- an address before the start of an object

`static int *p = arr - 1;` points one element before `arr`.  gcc and
cc21k both fold it; selcc refuses with "address in a constant
initializer that selcc cannot resolve".

An interior label is a root plus a byte offset, and selcc carries that
offset unsigned all the way from `resolve_static_lvalue` to the label
name -- `.addrof_arr_b<n>` cannot say "four bytes before arr".  It is
the initializer path that refuses, rather than planting a label that
means something else.

The way out is not the one written here before.  `.SET name, arr - 4`
is refused by easm21k -- and so is `.SET name, arr + 4`, so it is
symbol arithmetic in a `.SET` it will not take at all, not the sign --
though selas accepts both.  Emitting that would give selcc an output
only its own assembler could read.

`.VAR p = arr - 4;` is taken by both, measured 2026-09-14, and so is
`arr + 8`; the three objects for `arr`, `arr - 4` and `arr + 8` are
distinct under each assembler, so the displacement survives rather than
being dropped.  That is the form to emit, and it needs no interior
label: the offset is carried in the initializer expression itself.  The
remaining work is to let `resolve_static_lvalue` return a signed offset
-- `Expr::Index` refuses a negative index outright today -- and to route
an out-of-object displacement to a `.VAR root - N` initializer instead
of the `InteriorReq` path, which can only name a word inside the
object.

C99 6.5.6p8 makes an address before the start of an object undefined,
so nothing correct depends on it; measured 2026-09-12 alongside the
address-plus-offset work, where every in-range form -- `arr + 2`,
`2 + arr`, `&arr[3] - 1`, `&arr[1] + 2`, `&s.a + 1`, `(char *)arr + 8`,
`buf + 5`, and an enum-constant displacement -- folds and agrees with
both references on the board.

## the CCES linker places nothing from our startup object

`seld` and the CCES linker read each other's input in every combination
but one.  Measured 2026-09-15 with `libsel/link.ldf`, which both lanes
already share:

 * `seld` linking cc21k-built objects and a cc21k-built archive
   produces an image that runs on the board and returns the right
   answer.
 * The CCES linker (`cc21k -T link.ldf`) linking a selas-built case
   object and a selar-built archive **also** runs on the board and
   returns the right answer -- as long as the startup object comes from
   the cces lane.
 * Substitute our own `lib_support_startup.doj` and the link still
   succeeds, but `mem_iv_code` reports `words_used='0x0'` in the link
   map, `start` is absent from the output's symbol table, `e_entry` is
   0, and elfloader then says "There is no entry address in the ELF
   file header".  The image does nothing.

So our object format, relocations and archive are all consumable by the
vendor linker; the startup object alone is not.  What is *not* the
cause, each checked:

 * Not the archive.  Passing the object on the command line, outside
   any library, gives the same result.
 * Not the symbol.  `start` is STB_GLOBAL, STT_FUNC, in a real section
   in both objects; `.symtab`'s `sh_link` points at `.strtab` and its
   `sh_info` equals the index of the first global in both.
 * Not the section name.  Both put `start` in `seg_l1_block0_pmco` and
   both carry an `iv_code`.
 * Not the `Encoding` attribute.  selas writes `FuncName start /
   Encoding SW / Content Code` into `.attributes` for a function in a
   *PM* section, which reads wrong, but patching those two bytes to
   `PM` -- the length is the same, so the file layout does not move --
   changes nothing.

Left to try: the `.adi.attributes` block selas emits and the CCES
startup object does not have at all, the `.align.*` sections, and the
missing `.rela.seg_l1_block0_pmco` (selas resolves those relocations
itself, so it emits no section for them).

Nothing depends on this: the build never crosses the two toolchains,
and each links its own objects correctly.  It is recorded so the
elimination above does not have to be redone.

## a function past 32768 virtual registers is refused

`selcc: test_main: error: function needs 44203 virtual registers, past the
32768 selcc can number`.

Three of 250 csmith cases hit this in a batch run 2026-09-16, all from the
widest generator profile, all in the single `test_main` csmith folds its
whole program into.  Reproduce the first with

    python3 xtest/new_csmith.py --report --seed $((0x6bf185e7)) --profile max

which is a 3906-line case; `selcc -proc ADSP-21565 -char-size-8` then
refuses it.

The cap is selcc's own, not the part's -- `renumber` in `selcc/src/ir.rs`
packs a vreg id into a `u16` beside `UREG_FIXED_TAG` in bit 15, so 0x8000
is where an id would collide with the tagged-fixed encoding the regalloc
rewrite uses.  The diagnostic used to say "this target can encode", which
sent one reading of it looking for a hardware limit that does not exist.

It is a refusal, not a wrong answer: the compiler stops rather than emitting
something bad, and nothing in the firmware comes close -- the DSP's largest
function is orders of magnitude under it.  Carrying it means widening the
vreg id past `u16` or moving the fixed-register tag out of the id, and
neither is worth doing for a generated program no one will run.
