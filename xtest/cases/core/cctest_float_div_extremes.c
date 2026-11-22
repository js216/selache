// SPDX-License-Identifier: GPL-3.0
// cctest_float_div_extremes.c --- float division near FLT_MIN and FLT_MAX
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfff */
/* @exp_ticks 0x37c */
/* @sim_err 143 */

/* Quotients within an ulp of IEEE 754's where the iteration's own
   products left the normal range (Berkeley TestFloat f32_div): FLT_MIN
   divided gave twice the quotient, b * q0 having flushed; FLT_MAX
   divided gave an infinity of the wrong sign, b * q0 having overflowed;
   a huge divisor or a tiny dividend gave two ulps, the correction having
   flushed.  Each bit is one quotient within an ulp. */

#include <stdint.h>
#include <string.h>

static float f(uint32_t u)
{
   float x;
   memcpy(&x, &u, sizeof x);
   return x;
}

static int near(float q, uint32_t want)
{
   uint32_t got;
   memcpy(&got, &q, sizeof got);
   return (got ^ want) >> 31 == 0 && got - want + 1u <= 2u;
}

static const uint32_t v[][3] = {
   { 0x00800000, 0xbf04fb30, 0x80f66928 },
   { 0x00800000, 0x16a45e67, 0x29475b4b },
   { 0x80800000, 0xb232fbcd, 0x0db71407 },
   { 0x00ffffff, 0x3dfefeff, 0x02808102 },
   { 0x00ffffff, 0x1a67fffe, 0x260d3dcc },
   { 0xc3ff0002, 0x7e84007f, 0x84f744e5 },
   { 0x4a000180, 0xfe800f7f, 0x8affe405 },
   { 0x7f7fffff, 0xc11dffff, 0xfdcf6475 },
   { 0x7f7fffff, 0x40effffd, 0x7e08888a },
   { 0x7f7fffff, 0x6687fffd, 0x5870f0f5 },
   { 0x0779fffe, 0x877eeffe, 0xbf7b0abb },
   { 0x411db36d, 0x7f5fffde, 0x01343ae1 },
};

static float (*volatile divide)(float, float);

static float div_(float a, float b)
{
   return a / b;
}

int test_main(void)
{
   int r = 0;
   divide = div_;
   for (unsigned k = 0; k < sizeof v / sizeof v[0]; k++)
      r |= near(divide(f(v[k][0]), f(v[k][1])), v[k][2]) << k;
   return r;
}
