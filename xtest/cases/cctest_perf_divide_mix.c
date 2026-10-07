// SPDX-License-Identifier: GPL-3.0
// cctest_perf_divide_mix.c --- divides with wide operands and short quotients, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xccf01094 */
/* @exp_ticks 0xee5d */
/* @sim_err 39151 */

/* The run-time divide takes one step per quotient bit; operands of similar
   size, as most programs divide, leave only a few. */

static unsigned int s = 0x2545F491U;

static unsigned int rnd(void)
{
    s ^= s << 13;
    s ^= s >> 17;
    s ^= s << 5;
    return s;
}

int test_main(void)
{
    unsigned int h = 0;

    for (int i = 0; i < 512; i++) {
        unsigned int a = rnd();
        unsigned int b = (rnd() >> (i & 7)) | 1U;
        volatile unsigned int va = a, vb = b;
        unsigned long long la = ((unsigned long long)va << 20) | vb;
        unsigned long long lb = ((unsigned long long)vb << 12) | 1U;

        h = h * 31U + va % vb;
        h = h * 31U + va / vb;
        h = h * 31U + (unsigned int)((int)va % (int)vb);
        h = h * 31U + (unsigned int)(la / lb);
        h = h * 31U + (unsigned int)(la % lb);
    }
    return (int)h;
}
