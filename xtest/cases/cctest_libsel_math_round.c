// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_math_round.c --- libsel math/round per-function selcc test
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x26 */
/* @sim_err 4.35 */

#include <math.h>
#include <stddef.h>
#include <stdint.h>

float floorf(float x)
{
   union {
      float f;
      unsigned int u;
   } c;

   int e;
   unsigned int m;
   if (isnan(x) || isinf(x) || x == 0.0f)
      return x;
   c.f = x;
   e   = (int)((c.u >> 23) & 0xFF) - 127;
   if (e >= 23)
      return x;
   if (e < 0) {
      if (c.u & 0x80000000u)
         return -1.0f;
      return 0.0f;
   }
   m = 0x007FFFFFu >> e;
   if ((c.u & m) == 0)
      return x;
   if (c.u & 0x80000000u)
      c.u += m;
   c.u &= ~m;
   return c.f;
}

float ceilf(float x)
{
   float f = floorf(x);
   if (isnan(x) || isinf(x) || x == 0.0f)
      return x;
   if (f == x)
      return x;
   return f + 1.0f;
}

float roundf(float x)
{
   if (isnan(x) || isinf(x) || x == 0.0f)
      return x;
   if (x >= 0.0f)
      return floorf(x + 0.5f);
   return ceilf(x - 0.5f);
}

double round(double x)
{
   return (double)roundf((float)x);
}

int test_main(void)
{

   return (round(2.5) == 3.0) ? 0x55 : 0xAA;
}
