// SPDX-License-Identifier: GPL-3.0
// cctest_perf_float_calls.c --- cctest case perf_float_calls
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8c58 */
/* @exp_ticks 0x16be */
/* @sim_err 2380 */
/* @max_ticks 51237 */
/* @slow_without graph */

// A small float helper called once per sample: its constants and sums
// outside any loop of its own.

#include <stdint.h>

__attribute__((noinline)) float level(float x, float y);

float level(float x, float y)
{
   const float r = x * x + y * y;
   return (r - 5.0F) * 0.5F + 0.25F;
}

int test_main(void)
{
   float s = 0.0F;
   for (int i = 0; i < 800; i++)
      s += level((float)(i & 15), (float)((i >> 4) & 7));
   return (int)s;
}
