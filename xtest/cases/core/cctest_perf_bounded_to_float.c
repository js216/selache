// SPDX-License-Identifier: GPL-3.0
// cctest_perf_bounded_to_float.c --- counters, guarded and wrapped values convert in one step
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc7ccfa00 */
/* @exp_ticks 0x51a */
/* @sim_err 209 */

#include <stdint.h>

static volatile int32_t raw[64];

int test_main(void)
{
   float acc = 0.0f;
   int k;
   for (k = 0; k < 64; k++)
      raw[k] = (k * 40503) % 70001 - 35000;
   for (k = 0; k < 256; k++) {
      int q = raw[k & 63];
      acc += (float)k;
      if (q > -32768 && q < 32768)
         acc += (float)q;
      acc += (float)(int32_t)(((uint32_t)k & 31u) - 16u);
   }
   union { float f; uint32_t u; } v;
   v.f = acc;
   return (int)v.u;
}
