// SPDX-License-Identifier: GPL-3.0
// cctest_pp_rescan_args_from_source.c --- 6.10.3.4p1: an expansion opens a call the source closes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1fb07 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define f(a) (a + 1)
#define h f(~
#define g(x) f(x

int test_main(void)
{
    int v = 5;
    int a = h v);
    int b = g(2) * 3);
    int c = h
        v);
    return ((c == a) << 16) | ((a & 0xff) << 8) | b;
}
