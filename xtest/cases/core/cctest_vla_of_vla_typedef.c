// SPDX-License-Identifier: GPL-3.0
// cctest_vla_of_vla_typedef.c --- an array of run-time length of a VLA typedef
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f */
/* @exp_ticks 0x35 */
/* @sim_err 8 */

/* `B b[n]` with `typedef int B[x]` is `int b[n][x]`: its size, its rows'
   size and its subscripts count rows of x ints, the typedef's length
   fixed where the typedef is (C99 6.7.5.2p4, 6.7.7p3).  Each length of
   a declarator of more than one level is evaluated once.  Each check
   sets one bit. */

static int rows(int x, int n)
{
    typedef int B[x];
    B b[n++], *p = b;
    int r = 0;

    b[16][6] = 5;
    r |= (sizeof b == 17 * 7 * sizeof(int)) << 0;
    r |= (sizeof b[0] == 7 * sizeof(int) && sizeof *p == sizeof b[0]) << 1;
    r |= (p[16][6] == 5 && &b[1][0] - &b[0][0] == 7) << 2;
    r |= (n == 18) << 3;
    return r;
}

static int twice(int x)
{
    int a[++x][2];
    char c[x++][3];

    a[0][0] = 0;
    return (x == 8 && sizeof a == 7 * 2 * sizeof(int) && sizeof c == 7 * 3) + a[0][0];
}

static int group(int x)
{
    typedef int A[++x], B[++x];
    A a1;
    x = 17;
    B b1[x++], *b2 = b1;
    return sizeof a1 == 24 && sizeof b1 == 17 * 28 && sizeof *b2 == 28 && x == 18;
}

int test_main(void)
{
    volatile int v5 = 5, v7 = 7, v17 = 17;
    int r = rows(v7, v17);

    r |= twice(v5 + 1) << 4;
    r |= group(v5) << 5;
    r |= (sizeof(int[v5][v7]) == 35 * sizeof(int)) << 6;
    return r;
}
