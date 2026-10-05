// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dot_pairs.c --- cctest case perf_dot_pairs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb086ac00 */
/* @exp_ticks 0x92b */
/* @sim_err 0.43 */
/* @max_ticks 20708 */
/* @slow_without dag2,dag_walks,fuse,graph,groups,hoist,hwloops,index_walks,multifunction,pipeline */

// A float dot product as two sums, even and odd terms.

#include <stdint.h>

static float dot2(const float *a, const float *b, unsigned pairs)
{
   float s0 = 0.0F;
   float s1 = 0.0F;
   for (unsigned k = 0U; k < pairs; k++) {
      s0 += a[0] * b[0];
      s1 += a[1] * b[1];
      a += 2;
      b += 2;
   }
   return s0 + s1;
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
      sum = (sum * 3U) ^ (uint32_t)(int32_t)dot2(&a[rep * 2U], &b[rep * 3U], 200U);
   return (int)sum;
}
