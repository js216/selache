# Reproducers for open selache bugs

A case here is a program selache gets wrong that is not yet fixed.  It
cannot live in `cases/`, which the sweep runs and expects to pass, so it
sits here with what is known about it.  Nothing builds this directory;
run a case by hand.

Each entry records the attribution so it does not have to be re-derived.
`xtest/pass_bisect.sh` narrows a wrong answer to an AST pass and
`xtest/ir_bisect.sh` to an IR pass; both drive the board a case at a
time and take the board lock.

## cctest_csmith_9821bcfe.c -- wrong checksum

selcc answers `0xcadfe852` where both hosts answer `0xa48d69b5`;
confirmed twice with the board idle.  CCES could not build this one, so
the reference is the hosts.  1984 lines, not yet reduced.

Both bisects say it is below the optimizers: wrong with every AST pass
skipped and wrong again with every IR pass skipped, so it is in
lowering, instruction selection, register allocation or emission -- the
same place the 64-bit frame layout bug lived.

Narrowed by truncating `test_main` after each checksum call that sits at
the top level of the function (cutting inside a nested block leaves
unbalanced braces; `/tmp` script `whichcrc2.sh` does this).  Every
top-level checksum agrees through `g_21.f1`.  The first disagreement is
at `g_85`, but `g_85`'s own value is right when read alone, so the
difference enters in the nested block between them, which checksums
`g_31[4][1][5]`.  Bisecting that block field by field gives the first
diverging field:

    g_31[i][j][k].f0.f1

`g_31` is `struct S2[4][1][5]`; `.f0` is a `struct S1` and `.f0.f1` is a
plain `uint64_t`, so a 64-bit member of a nested struct inside a
three-dimensional global array.  `.f0.f0`, the `int64_t` beside it,
agrees.

A hand-written probe of that shape -- a 3-D global array of nested
structs, summing a `uint64_t` member over runtime indices and reading
one back by index, both halves -- passes on the board, so the plain
shape is not enough to reproduce it.  Something else in the original is
needed: `g_31`'s inner `struct S0` has `volatile` and `const` members,
and several globals hold the address of `g_31[1][0][0].f0.f2.f3`.
