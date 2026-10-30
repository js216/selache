// SPDX-License-Identifier: GPL-3.0
// cctest_restrict_block_loads.c --- 6.7.3.1: a block's restrict pointer tells its accesses apart only while the block runs, not from a load before it or a store after it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

float a[4] = {1.0f, 2.0f, 3.0f, 4.0f};
float *base;

/* a[0] loaded before the block, written through its pointer in it. */
float before(void)
{
    float v = a[0];
    float *s;
    {
        float *restrict p = base;
        p[0] = v + 6.0f;
        s = p;
    }
    return a[0] + v + (s == base ? 0.0f : 100.0f);
}

/* a[1] loaded through the block's pointer, written after the block. */
float after(void)
{
    float *s;
    float v;
    {
        float *restrict p = base;
        v = p[1];
        s = p;
    }
    a[1] = 5.0f;
    return s[1] + v;
}

int test_main(void)
{
    base = a;
    float x = before();
    float y = after();
    return x == 8.0f && y == 7.0f ? 0x2A : 1;
}
