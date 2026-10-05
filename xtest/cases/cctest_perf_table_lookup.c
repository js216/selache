// SPDX-License-Identifier: GPL-3.0
// cctest_perf_table_lookup.c --- a static table looked up at random, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x60bf8e5 */
/* @exp_ticks 0xc95 */
/* @sim_err 0.13 */

/* A 256-word static table built at run time and then read at data-dependent
   indices, the shape of a CRC table.  Placed in L2 each read waits about
   24 cycles; in L1 it is one. */

static unsigned int tab[256];

int test_main(void)
{
    unsigned int h = 0xFFFFFFFFU;
    unsigned int i;

    for (i = 0; i < 256U; i++)
        tab[i] = i * 0x9E3779B1U ^ (i << 7);
    for (i = 0; i < 2048U; i++)
        h = (h >> 8) ^ tab[(h ^ i) & 0xFFU];
    return (int)h;
}
