// SPDX-License-Identifier: GPL-3.0
// cctest_perf_self_compare.c --- a test no value can pass, in a loop, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7add8800 */
/* @exp_ticks 0x162d */
/* @sim_err 5.11 */
/* @max_ticks 0xd4c8 */
/* @slow_without ccp,thread_jumps,unreachable */

/* `p > p` is false whatever `p` holds, so the call it guards and the test
   itself go, and the loop is a plain multiply-add. */

int g = 7;
unsigned int tab[64];

__attribute__((noinline)) static unsigned int slow(unsigned int x)
{
    unsigned int i, h = x;

    for (i = 0; i < 100U; i++)
        h = h * 33U + i;
    return h;
}

int test_main(void)
{
    unsigned int s = 0;
    int i;
    int p = g;

    for (i = 0; i < 64; i++)
        tab[i] = (unsigned int)i * 2654435761U;
    for (i = 0; i < 4096; i++) {
        if (p > p)
            s += slow((unsigned int)i);
        s = s * 31U + tab[i & 63];
    }
    return (int)s;
}
