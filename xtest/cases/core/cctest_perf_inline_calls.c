// SPDX-License-Identifier: GPL-3.0
// cctest_perf_inline_calls.c --- cctest case perf_inline_calls
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe0c61 */
/* @exp_ticks 0x3a5b */
/* @sim_err 2391 */
/* @max_ticks 200958 */
/* @slow_without inline_calls */

// A saturating helper called from three places in a loop, and a mixing
// step built on it called from one: each call costs more than its body.

#include <stdint.h>

static int32_t clamp(int32_t v, int32_t lo, int32_t hi)
{
   if (v < lo)
      return lo;
   if (v > hi)
      return hi;
   return v;
}

static int32_t mix(int32_t a, int32_t b)
{
   return clamp(a + b, -1000, 1000) - clamp(a - b, -500, 500);
}

static volatile int32_t seed = 0;

int test_main(void)
{
   int32_t s = seed;
   const int32_t n = seed + 2000;
   for (int32_t i = 0; i < n; i++) {
      s += mix(i * 7 - 3000, s & 1023);
      s ^= clamp(s, -20000, 20000) >> 3;
   }
   return (int)s;
}
