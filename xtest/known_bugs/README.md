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

## cctest_vla_multidim_dynamic.c -- an inner dimension that is also variable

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

## cctest_switch_long_long.c -- a switch on 64 bits compares 32 of them

`lower_switch` emits `IrOp::Cmp(switch_val, case_vreg)` for every label,
which is a one-word compare whatever the controlling expression's type.
A `long long` switch therefore takes any label whose low half matches:
`case 0:` catches 2^32.  Found by a probe of 64-bit values in places
written for one word, alongside the pointer-offset bug fixed in 3cd13a4.

The fix is one line -- `Cmp64` against the label widened by
`widen_to_64` -- and it works, until it doesn't.  With it in place two
committed cases regress (`cctest_sw_3cc27e8a`, `cctest_sw_5e94797e`),
and the reason is not the switch.  In `dispatch(long long k)` reduced to
two labels:

```
    COMP (R5,R7) , DM (-0x4,I6)=R3;    ; spill slot 0 <- R3
    DM (-0x5,I6)=R5;                   ; spill slot 1 <- R5
    IF NE JUMP .L4;
    R3=DM (-0x4,I6);                   ; reload slot 0 into R3
    COMPU (R3,R1) , DM (-0x4,I6)=R1;   ; compare -- and slot 0 <- R1
.L4:
```

Slot 0 is written from R3, reloaded into R3, then written again from R1,
which holds the `case 0` constant rather than the switch value.  Every
later comparison reloads slot 0 and reads the constant, which is exactly
why `case 0` still matched and nothing after it did.

What that is *not*, each checked rather than assumed, measured
2026-09-15:

 * not two vregs sharing a slot.  `spill_slot_for` is keyed on the vreg
   and `release_dead_vregs` deliberately never recycles, so a slot has
   one owner for the whole function.
 * not a local overrun.  Spill slots are laid out below the locals --
   `spill_base = num_saved + FRAME_SKIP + local_slots` in
   `shift_frame_offsets` -- and `dispatch` has one local, so -0x4 is
   spill slot 0 and not the parameter's home.
 * not the vreg renumbering.  Instrumenting `renumber_vregs` to report a
   non-injective map, or a pair's hi half landing on another vreg, prints
   nothing for this function.
 * not already in the instruction stream.  `SELCC_DUMP_PREALLOC` over
   the same function shows only offset -1 touched before allocation;
   spill slots do not exist until regalloc invents them.

So the allocator's record of which physical register holds that vreg is
wrong at one of those two stores.  The `Alu(Pass)` copies around the
comparison chain are the thing to look at: a copy that leaves two vregs
believing they own one register would produce exactly this.

An `if`/`else if` chain testing the same 64-bit value against the same
constants compiles correctly today, so the pattern needs the switch's
shape: every comparison emitted up front in one straight-line run, with
the controlling pair live across all of them and a fresh widened pair
per label.  That is the reproducer to start from.
