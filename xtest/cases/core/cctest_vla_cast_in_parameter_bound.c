// SPDX-License-Identifier: GPL-3.0
// cctest_vla_cast_in_parameter_bound.c --- a variably modified cast in a parameter's bound
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

/* A parameter's bounds are evaluated on entry (C99 6.9.1p10), a cast in
   one with them: in sizeof *(++n, (char (*)[n])&tmp) the cast's bound is
   n after the increment, and sizeof of the array it points at, a VLA, is
   that n (6.5.3.4p2).  So x points at an array of two chars and n is 2.
   Each check sets one bit.  From gcc.dg typename-vla-2. */

static char tmp[2], big[4];

static int f(int n, char (*x)[sizeof (*(++n, (char (*)[n])&tmp))])
{
    return (int)sizeof *x * 10 + n;
}

int test_main(void)
{
    int r = 0;
    int v = f(1, &tmp);

    r |= (v / 10 == 2) << 0;
    r |= (v % 10 == 2) << 1;
    r |= (f(3, &big) == 44) << 2;
    return r;
}
