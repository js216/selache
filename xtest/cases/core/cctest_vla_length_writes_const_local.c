// SPDX-License-Identifier: GPL-3.0
// cctest_vla_length_writes_const_local.c --- an array length that writes a local of known value
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf */
/* @exp_ticks 0x25 */
/* @sim_err 8 */

/* A length is evaluated where its declarator is (C99 6.7.5.2p4): `int
   a[n++ * m];` and `typedef int T[n++];` step n though the declaration
   has no initializer and n held a known value.  Each check sets one
   bit. */

static int decl(int m)
{
    int n = 17;
    int a[n++ * m];
    a[0] = 0;
    return n + a[0];
}

static int deep(int m)
{
    int n = 17;
    int a[n++][m];
    a[0][0] = 0;
    return n + a[0][0];
}

static int tdef(int m)
{
    int n = 17;
    typedef int T[n++];
    return n + (int)(sizeof(T) / sizeof(int)) + 0 * m;
}

static int cond(int m)
{
    int n = 1;
    int a[n-- + m];
    a[0] = 0;
    if (n)
        return 0;
    return 1 + a[0];
}

int test_main(void)
{
    volatile int v3 = 3;
    int r = 0;

    r |= (decl(v3) == 18) << 0;
    r |= (deep(v3) == 18) << 1;
    r |= (tdef(v3) == 35) << 2;
    r |= (cond(v3) == 1) << 3;
    return r;
}
