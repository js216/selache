// SPDX-License-Identifier: GPL-3.0
// cctest_perf_frame_peaks.c --- cctest case perf_frame_peaks
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8e721e11 */
/* @exp_ticks 0x39bf */
/* @sim_err 2365 */
/* @max_ticks 250000 */
/* @slow_without frame_peaks */

// A cheap helper with a large array, called first, and a small one with
// an array of two, called from eight places in a loop: inlined, the
// copies share their slots, so the frame is the largest of them.

#include <stdint.h>

static uint32_t first(uint32_t k)
{
   uint32_t a[56];
   a[0] = k;
   a[k & 1] = 3;
   return a[0];
}

static uint32_t pick(uint32_t x)
{
   uint32_t t[2];
   t[0] = x;
   t[1] = x ^ 0x55;
   return t[x & 1];
}

static volatile int32_t seed = 0;

int test_main(void)
{
   uint32_t s = first((uint32_t)seed);
   const uint32_t n = (uint32_t)seed + 2000;
   for (uint32_t i = 0; i < n; i++) {
      s += pick(i) + pick(s);
      s ^= pick(s >> 3) - pick(i + s);
      s += pick(s >> 5) ^ pick(i * 3);
      s -= pick(s + 7) + pick(s >> 1);
   }
   return (int)s;
}
