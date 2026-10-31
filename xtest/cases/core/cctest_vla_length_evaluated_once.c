// SPDX-License-Identifier: GPL-3.0
// cctest_vla_length_evaluated_once.c --- a one-level variable length is evaluated once
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

/* A variable length is evaluated where its declarator or typedef is,
   once (C99 6.7.5.2p4, 6.7.7p3): `int a[++x];` and each typedef of a
   group `typedef int A[++x], B[++x];` add one to x, the typedef whether
   or not anything is declared with it.  Each check sets one bit. */

static int decl(int x)
{
    int a[++x];
    a[0] = x;
    return x * 10 + (int)(sizeof a / sizeof a[0]) - a[0] + x;
}

static int group(int x)
{
    typedef int A[++x], B[++x];
    A a;
    return x * 10 + (int)(sizeof a / sizeof a[0]);
}

static int unused(int x)
{
    typedef int A[x++];
    return x;
}

static int with_call(int *n)
{
    char c[++*n];
    return (int)sizeof c;
}

int test_main(void)
{
    int n = 3;
    int r = 0;

    r |= (decl(5) == 66) << 0;
    r |= (group(5) == 76) << 1;
    r |= (unused(5) == 6) << 2;
    r |= (with_call(&n) == 4) << 3;
    r |= (n == 4) << 4;
    return r;
}
