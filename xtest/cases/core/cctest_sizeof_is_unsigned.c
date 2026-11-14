// SPDX-License-Identifier: GPL-3.0
// cctest_sizeof_is_unsigned.c --- 6.5.3.4p4: sizeof has type size_t, unsigned, in comparisons and arithmetic
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

static int k = -1;

enum { E = sizeof(int) > -1 };

static int above_minus_one(void)
{
    return sizeof(int) > -1;
}

static int below_k(void)
{
    int r = 0;
    if (sizeof(char) < k)
        r = 1;
    return r;
}

static int wraps(void)
{
    return (sizeof(int) - 8) / 2 > 0;
}

static int negated(void)
{
    return -sizeof(int) > 0;
}

static int through_int(void)
{
    int t = sizeof(int);
    return t > -1;
}

static int scaled(int n)
{
    return sizeof(int) * n > -1;
}

int test_main(void)
{
    if (above_minus_one() != 0 || E != 0)
        return 1;
    if (below_k() != 1)
        return 2;
    if (wraps() != 1 || negated() != 1)
        return 3;
    if (through_int() != 1)
        return 4;
    if (scaled(3) != 0)
        return 5;
    return 0x2A;
}
