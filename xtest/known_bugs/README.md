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

## inline `asm` is accepted and then discarded

`selcc` parses an `asm("...")` statement (`Stmt::Asm`) and lowers it to
`IrOp::Nop` (`selcc/src/lower.rs`, "Inline assembly is recorded but not
lowered to IR"), so the text never reaches the output. A probe written as

    asm("R1 = MODE1; DM (probe.)=R1;");

compiled to `NOP; NOP;` and the function returned the variable's
initialiser. Nothing in the tree relies on `asm` today, so this costs
nothing yet, but a program that does gets silently wrong code rather than
a diagnostic.

Either the statement should be emitted verbatim into the assembly stream,
or `selcc` should refuse it. Refusing is the smaller change and the safer
default: code that needs a register or a system register touched cannot be
expressed any other way today, and discarding it quietly is the worst of
the three outcomes.
