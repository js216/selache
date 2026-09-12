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

## cctest_packed_subword_ptr.c -- an address at a sub-word offset

A packed struct can put a pointer at a byte offset that is not a
multiple of four.  `#pragma pack(1)` with `char c; int *p;` places `p`
at byte 1, and `static struct P g = { 1, &v };` then asks the linker to
write an address across bytes 1..4.  gcc and cc21k both accept it and
answer 0x5; selcc refuses with "field p: non-constant initializer at
sub-word offset".

Measured 2026-09-12, by offset of the pointer within the struct:

 * byte 0 (`int *p; char c;` under pack(1)) -- accepted, correct.
 * byte 1 (pack(1), `char` first) -- refused.
 * byte 2 (pack(2), `short` first) -- refused.

So the boundary is alignment, not packing: selcc places an address only
in a whole aligned word.  That is what the data section can say.  A
`.VAR` carries one 32-bit word and an address is a relocation against a
symbol, so the linker fills four aligned bytes; there is no way to ask
it for four bytes starting at byte 1.  Expressing this needs a
byte-granular relocation through selas and seld, not a change in the
initializer path.

It is a refusal, not a wrong answer: the program does not build, and
nothing silently reads a mangled pointer.  Two sites refuse it -- the
designated path says "an address needs a whole word" and the
positional one "non-constant initializer at sub-word offset".

## an address before the start of an object

`static int *p = arr - 1;` points one element before `arr`.  gcc and
cc21k both fold it; selcc refuses with "address in a constant
initializer that selcc cannot resolve".

An interior label is a root plus a byte offset, and the offset is
unsigned -- `.addrof_arr_b<n>` cannot say "four bytes before arr".
Emitting one would need a signed addend the assembler and linker do not
carry today, so the initializer path refuses rather than planting a
label that means something else.

C99 6.5.6p8 makes an address before the start of an object undefined,
so nothing correct depends on it; measured 2026-09-12 alongside the
address-plus-offset work, where every in-range form -- `arr + 2`,
`2 + arr`, `&arr[3] - 1`, `&arr[1] + 2`, `&s.a + 1`, `(char *)arr + 8`,
`buf + 5`, and an enum-constant displacement -- folds and agrees with
both references on the board.

## an interior pointer into an extern object

`extern int ext[4]; static int *p = &ext[2];` is ordinary C: gcc and
cc21k both compile and link it.  selcc refuses it, saying the pointer
needs an addend against an extern symbol.

An interior address is emitted as an alias -- `.SET .addrof_ext_2. =
ext. + 8;` -- and the assembler can only write that against a symbol
the same object defines.  Measured 2026-09-12 by hand-assembling that
exact alias and linking it against a second object that *does* define
`ext`: seld still reports `unresolved symbol: .addrof_ext_2.`, so the
addend never reaches the link.  Carrying it needs a relocation form
selas and seld do not have.

A pointer into an object this unit defines is unaffected, initialised
or zero-filled alike, and that is the common case; only a pointer into
another unit's object is refused.  It is a refusal, not a wrong
answer, and until today it was an `unresolved symbol` at link time
with nothing naming the cause.
