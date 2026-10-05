// SPDX-License-Identifier: GPL-3.0
// cctest_perf_sdiv64.c --- signed 64-bit division and remainder, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x332e8d58 */
/* @exp_ticks 0x27da */
/* @sim_err 2.17 */

/* Signed 64-bit / and % over operands of every size: both halves full,
   one small, negatives.  They run through libsel's ___div64 and ___mod64,
   which must divide through the assembly divider and not a loop of
   64-bit C operations, which took about 2700 instructions a call. */

static long long mix(unsigned int i)
{
    unsigned long long v = 0x9E3779B97F4A7C15ULL * (i + 1U);

    return (long long)(v >> (i % 40U));
}

int test_main(void)
{
    volatile long long sink = 0;
    unsigned long long acc = 0;
    unsigned int i;

    for (i = 0; i < 64U; i++) {
        long long a = mix(i);
        long long b = mix(i * 7U + 3U) >> (i % 29U);

        if (b == 0)
            b = 7;
        if (i & 1U)
            a = -a;
        acc = acc * 31U + (unsigned long long)(a / b);
        acc = acc * 31U + (unsigned long long)(a % b);
    }
    sink = (long long)acc;
    return (int)((unsigned int)(acc >> 32) ^ (unsigned int)sink);
}
