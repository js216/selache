// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dead_after_return.c --- a call no path reaches, in a loop, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x58adba67 */
/* @exp_ticks 0x3d2f */
/* @sim_err 6390 */
/* @max_ticks 0x21a75 */
/* @slow_without unreachable */

/* Both arms of the test leave the iteration, so the call after them never
   runs; kept, it makes the loop body one that calls. */

unsigned int tab[64];

static int never(int x)
{
    int i, h = x;

    for (i = 0; i < 50; i++)
        h = h * 5 + i;
    return h;
}

int test_main(void)
{
    unsigned int s = 0;
    int i;

    for (i = 0; i < 64; i++)
        tab[i] = (unsigned int)i * 2654435761U;
    for (i = 0; i < 4096; i++) {
        if (tab[i & 63] & 1U) {
            s = (s << 3) ^ tab[i & 63];
            continue;
        } else {
            s = (s >> 1) + tab[(i + 1) & 63];
            continue;
        }
        s += (unsigned int)never(i);
    }
    return (int)s;
}
