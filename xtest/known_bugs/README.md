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

## a comma-declared local read from a stack slot nothing wrote

`cctest_comma_decl_chain.c`.  `int a = si, b = a + 1; return a * 10 + b;`
returns garbage: measured on the board, the eight-variable form gives
0x580043 where gcc says 0x25.  Nothing to do with floats -- that is only
where it was first noticed, because eight live floats were the first
thing that made a later read go to memory.

Lowering emits *nothing at all* for the first declarator and registers
it as `Stack(0)` anyway.  The initializer is re-materialised inside the
next declarator instead, and any later read goes to the slot, which
nothing ever wrote:

    0  ReadGlobal(0, "si")   <- a's initializer, lowered inside b
    1  LoadImm(1, 1)
    2  Add(2, 0, 1)          <- b = a + 1, uses the value directly
    3  Store(2, 0, 1)        <- b stored
    4  Load(3, 0, 0)         <- a, read from a slot never stored

Written as two statements -- `int a = si; int b = a + 1;` -- it is
correct, with a matching `Store`/`Load` pair for each.  It is the single
declaration with several declarators (C99 6.7/5) that goes wrong.

It is in the lowering, not the IR optimizer: the store is absent with
`SELCC_SKIP_IR_PASSES` naming every pass.  The deferral appears to fire
when at most one later declarator in the same declaration reads the
name -- `int a = si, b = a + 1, c = a + 2;` stores `a` normally -- but
that condition ignores every read after the declaration, which is where
the slot load comes from.

Found 2026-09-12.  csmith declares each variable separately, which is
why 2676 corpus cases never reached it.

## a variable-length array whose inner dimension is also variable

`int a[n][m]` with both bounds known only at run time is refused:
"the row stride is not recorded".  `int a[n][4]` is unaffected -- a
fixed inner dimension carries its own size -- and so is `int a[n]`.

`parse_array_dimensions` folds every run-time dimension into one product
expression and keeps only that, so `m` is nowhere by the time lowering
runs.  `vla_dims` holds `n * m`, which is the element count `sizeof(a)`
needs and not the row stride `a[i]` needs;
`scale_index_for_base` used it for the stride, so measured on the board
`&a[1][0] - &a[0][0]` came back 36 where it is 12 -- the size of the
whole object -- and `sizeof(a[0])` came back 0.  Writing across such an
array crashed the DSP.

Carrying it needs the parser to keep the dimensions separately rather
than their product, which is an AST change: `vla_dim: Option<Expr>`
becomes a list, and every consumer of it follows.  Until then it is a
refusal, not a wrong answer.

## an address before the start of an object

`static int *p = arr - 1;` points one element before `arr`.  gcc and
cc21k both fold it; selcc refuses with "address in a constant
initializer that selcc cannot resolve".

An interior label is a root plus a byte offset, and selcc carries that
offset unsigned all the way from `resolve_static_lvalue` to the label
name -- `.addrof_arr_b<n>` cannot say "four bytes before arr".  The
assembler and the linker would take it: a `.SET` value parses `sym - N`
and the relocation addend is signed.  It is the initializer path that
refuses, rather than planting a label that means something else.

C99 6.5.6p8 makes an address before the start of an object undefined,
so nothing correct depends on it; measured 2026-09-12 alongside the
address-plus-offset work, where every in-range form -- `arr + 2`,
`2 + arr`, `&arr[3] - 1`, `&arr[1] + 2`, `&s.a + 1`, `(char *)arr + 8`,
`buf + 5`, and an enum-constant displacement -- folds and agrees with
both references on the board.
