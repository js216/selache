// SPDX-License-Identifier: GPL-3.0
// cctest_sizeof_arithmetic_constants.c --- sizeof of arithmetic expressions in integer constant expressions
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

/* sizeof of a literal, of an arithmetic, shift or relational operator
   or of an arithmetic conditional is the size of the expression's type
   (C99 6.5.3.4p2, 6.3.1.8, 6.5.15p5), an integer constant a bit-field
   width or an enumerator may be (6.6p6).  Each check sets one bit. */

struct w {
    unsigned a : sizeof(0 ? 1 : 2);
    unsigned b : sizeof((char)1 + (char)1) + sizeof(1 < 2);
};

enum {
    COND = sizeof(1 ? 2.0f : 3),
    SUM = sizeof((short)1 * (short)2),
    SHIFT = sizeof((char)1 << 1),
    REL = sizeof(1.0 == 2),
    LIT = sizeof 'a' + sizeof 1u
};

int test_main(void)
{
    volatile unsigned v = 31;
    struct w s;
    int r = 0;

    s.a = v;
    s.b = v * 16 + 15;

    r |= (s.a == 15) << 0;
    r |= (s.b == 255) << 1;
    r |= (COND == sizeof(float)) << 2;
    r |= (SUM == sizeof(int) && SHIFT == sizeof(int)) << 3;
    r |= (REL == sizeof(int)) << 4;
    r |= (LIT == 2 * sizeof(int)) << 5;
    return r;
}
