// SPDX-License-Identifier: GPL-3.0
// cctest_perf_divide_signed.c --- signed divides and remainders of mixed signs, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c12dd40 */
/* @exp_ticks 0x4d4c */
/* @sim_err 10495 */

/* The signed run-time divide and remainder take absolute values and fix
   the signs of the results with conditional computes, not a jump around
   each negate. */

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
        volatile int va = (int)rnd();
        volatile int vb = (int)(rnd() >> (i & 15)) | 1;
        if (vb == -1)
            vb = 3;

        h = h * 31U + (unsigned int)(va / vb);
        h = h * 31U + (unsigned int)(va % vb);
    }
    return (int)h;
}
