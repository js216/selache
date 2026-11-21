// SPDX-License-Identifier: GPL-3.0
// cctest_rounding_functions_of_a_denormal.c --- truncf, roundf, floorf, ceilf of a denormal
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff */
/* @exp_ticks 0x156 */
/* @sim_err 28 */

/* truncf and roundf of a denormal are a zero of its sign, floorf of a
   positive one and ceilf of a negative one too (C99 F.9.6): under IEEE
   754, and on the part, where a denormal operand is a zero.  libsel
   returned the denormal itself, its `x == 0.0f` true for it.  The bits
   are compared, each check setting one bit. */

#include <math.h>
#include <stdint.h>
#include <string.h>

static uint32_t bits(float x)
{
    uint32_t u;
    memcpy(&u, &x, sizeof u);
    return u;
}

static float denormal(uint32_t u)
{
    volatile float v;
    float x;
    memcpy(&x, &u, sizeof x);
    v = x;
    return v;
}

int test_main(void)
{
    float p = denormal(0x00012000u), n = denormal(0x807C1FFFu);
    int r = 0;

    r |= (bits(truncf(p)) == 0x00000000u) << 0;
    r |= (bits(truncf(n)) == 0x80000000u) << 1;
    r |= (bits(roundf(p)) == 0x00000000u) << 2;
    r |= (bits(roundf(n)) == 0x80000000u) << 3;
    r |= (bits(floorf(p)) == 0x00000000u) << 4;
    r |= (bits(ceilf(n)) == 0x80000000u) << 5;
    r |= (bits(truncf(denormal(0x00000001u))) == 0x00000000u) << 6;
    r |= (bits(roundf(denormal(0x807FFFFFu))) == 0x80000000u) << 7;
    return r;
}
