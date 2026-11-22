// SPDX-License-Identifier: GPL-3.0
// cctest_restrict_out_of_block.c --- 6.7.3.1p11: a restrict pointer's value carried out of its block, or out of a function inlined, aliases what it likes there
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x287 */
/* @sim_err 104 */

static float a[64], b[64];
static volatile unsigned zero;

static float *start(float *restrict p, unsigned k)
{
    if (k)
        p[k] = 0.0f;
    return p;
}

static unsigned check(const float *x)
{
    unsigned bad = 0;
    float want[64];
    for (unsigned j = 0; j < 64; j++)
        want[j] = (float)(3 * j);
    for (unsigned j = 0; j < 32; j++)
        want[2 * j] = want[j] + 1.0f;
    for (unsigned j = 0; j < 64; j++)
        bad += x[j] != want[j];
    return bad;
}

int test_main(void)
{
    for (unsigned j = 0; j < 64; j++)
        a[j] = b[j] = (float)(3 * j);
    float *s;
    {
        float *restrict p = a + zero;
        s = p;
    }
    for (unsigned j = 0; j < 32; j++)
        s[2 * j] = a[j] + 1.0f;
    float *t = start(b, 0);
    for (unsigned j = 0; j < 32; j++)
        t[2 * j] = b[j] + 1.0f;
    return check(a) == 0 && check(b) == 0 ? 0x2A : 1;
}
