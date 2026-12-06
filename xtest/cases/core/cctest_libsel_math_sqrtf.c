// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_math_sqrtf.c --- libsel math/sqrtf per-function selcc test
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x1c */
/* @sim_err 21 */
/* @max_ticks 600 */
/* @slow_without ccp_floats */

#include <math.h>
#include <stddef.h>
#include <stdint.h>

float sqrtf(float x)
{
   union {
      float f;
      unsigned int u;
   } c;

   float g;
   int i;
   if (x < 0.0f)
      return NAN;
   if (x == 0.0f || isnan(x) || isinf(x))
      return x;
   c.f = x;
   c.u = (c.u >> 1) + 0x1FC00000u;
   g   = c.f;
   for (i = 0; i < 4; i++)
      g = (g + x / g) * 0.5f;
   return g;
}

int test_main(void)
{

   return (sqrtf(4.0f) > 1.99f && sqrtf(4.0f) < 2.01f && sqrtf(0.0f) == 0.0f)
              ? 0x55
              : 0xAA;
}
