// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dot.c --- cctest case perf_dot
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xeb4b8500 */
/* @exp_ticks 0xf53 */
/* @sim_err 1666 */
/* @max_ticks 34582 */
/* @slow_without dag_walks,fuse,graph,hoist,hwloops,index_walks,pipeline,remove_dead */

// A float dot product, one sum.

#include <stdint.h>

static float dot(const float *a, const float *b, unsigned n)
{
   float s = 0.0F;
   for (unsigned k = 0U; k < n; k++)
      s += a[k] * b[k];
   return s;
}

#pragma section("seg_l1_block2_bss")
static float a[512];
#pragma section("seg_l1_block3_bss")
static float b[512];

int test_main(void)
{
   for (unsigned k = 0U; k < 512U; k++) {
      a[k] = (float)((int)(k & 31U) - 16);
      b[k] = (float)((int)((k * 7U) & 15U) - 8);
   }
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 32U; rep++)
      sum = (sum * 3U) ^ (uint32_t)(int32_t)dot(&a[rep], &b[rep * 3U], 400U);
   return (int)sum;
}
