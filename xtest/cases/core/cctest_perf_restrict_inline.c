// SPDX-License-Identifier: GPL-3.0
// cctest_perf_restrict_inline.c --- 6.7.3.1: restrict parameters of a function inlined once still tell its walks apart, so its loop is pipelined
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x99f */
/* @sim_err 395 */

static float a[256], b[256], c[256];

static void scale_add(float *restrict out, const float *restrict x, const float *restrict y, float k, unsigned n)
{
    for (unsigned i = 0; i < n; i++)
        out[i] = k * x[i] + y[i];
}

int test_main(void)
{
    for (unsigned i = 0; i < 256; i++) {
        b[i] = (float)i;
        c[i] = (float)(256 - i);
    }
    scale_add(a, b, c, 2.0f, 256);
    for (unsigned i = 0; i < 256; i++)
        if (a[i] != 2.0f * (float)i + (float)(256 - i))
            return 1;
    return 0x2A;
}
