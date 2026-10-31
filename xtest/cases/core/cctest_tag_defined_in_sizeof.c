// SPDX-License-Identifier: GPL-3.0
// cctest_tag_defined_in_sizeof.c --- a tag a sizeof's type name defines, used after it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* A type name in a sizeof may define a tag (C99 6.7.2.3), in scope for
   the rest of the block: `struct t` below it is that structure.  selcc
   lost its members, "sizeof of an incomplete type".  Each check sets one
   bit. */

int test_main(void)
{
    int r = 0;
    int x = sizeof (struct t { int a; int b; });

    r |= (x == 8 && sizeof (struct t) == 8) << 0;
    for (int d = 1; d; d--) {
        x = sizeof (struct u { char c[3]; });
        x += sizeof (struct u);
    }
    r |= (x == 6) << 1;
    return r;
}
