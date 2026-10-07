// SPDX-License-Identifier: GPL-3.0
// cctest_math_large_arg_and_fmod.c --- cctest case math_large_arg_and_fmod
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x32b */
/* @sim_err 5.64 */
/* Three things libsel's math got wrong on arguments away from the middle
 * of the range, checked by property rather than by value so the host's
 * libm satisfies the same assertions:
 *
 *  - sinf reduced the argument by converting x * 2/pi to int.  Past
 *    INT_MAX that conversion is undefined, and sinf(1e20f) returned
 *    +inf -- a value no finite argument may produce.
 *  - fmodf was x - truncf(x / y) * y, and the quotient stopped fitting a
 *    float long before the inputs did: fmodf(1e20f, 3) came back as
 *    2.2e12, larger than y.
 *  - the range reduction used two pieces of pi/2, which ran out around
 *    x = 1000; sinf(1e4) was off by 7e-4. */

#include <math.h>

int test_main(void)
{
   float r;

   r = sinf(1.0e20f);
   if (isinf(r)) return 0xA1;
   if (!isnan(r) && fabsf(r) > 1.0f) return 0xA2;

   r = cosf(1.0e20f);
   if (isinf(r)) return 0xA3;

   r = fmodf(1.0e20f, 3.0f);
   if (!(r >= 0.0f && r < 3.0f)) return 0xA4;

   r = fmodf(-1.0e20f, 3.0f);
   if (!(r <= 0.0f && r > -3.0f)) return 0xA5;

   r = fmodf(7.5f, 2.0f);
   if (r != 1.5f) return 0xA6;

   r = fmodf(-7.5f, 2.0f);
   if (r != -1.5f) return 0xA7;

   /* sin(10000) = -0.3056143889... */
   r = sinf(10000.0f);
   if (fabsf(r + 0.30561439f) > 1.0e-4f) return 0xA8;

   /* sin(1000) = 0.8268795405... */
   r = sinf(1000.0f);
   if (fabsf(r - 0.82687954f) > 1.0e-5f) return 0xA9;

   return 0x55;
}
