// SPDX-License-Identifier: GPL-3.0
// cctest_perf_matvec.c --- cctest case perf_matvec
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5351ee98 */
/* @exp_ticks 0x2570 */
/* @sim_err 4109 */
/* @max_ticks 83739 */
/* @slow_without dag2,dag_walks,fuse,graph,hoist,hwloops,index_walks,outer_loops,outer_walks,pair_lanes,remove_dead,simd_edges,twins,unswitch */

// A matrix times a vector, row by row, each row summed as four partial
// sums over its columns taken four at a time.

#include <stdint.h>

static void matvec(float *y, const float *a, const float *x, unsigned rows, unsigned quads)
{
   for (unsigned i = 0U; i < rows; i++) {
      const float *v = x;
      float s0 = 0.0F;
      float s1 = 0.0F;
      float s2 = 0.0F;
      float s3 = 0.0F;
      for (unsigned k = 0U; k < quads; k++) {
         s0 += a[0] * v[0];
         s1 += a[1] * v[1];
         s2 += a[2] * v[2];
         s3 += a[3] * v[3];
         a += 4;
         v += 4;
      }
      y[i] = (s0 + s2) + (s1 + s3);
   }
}

#pragma section("seg_l1_block2_bss")
static float a[64 * 12];
#pragma section("seg_l1_block3_bss")
static float x[12];
#pragma section("seg_l1_block2_bss")
static float y[64];

int test_main(void)
{
   for (unsigned k = 0U; k < 64U * 12U; k++)
      a[k] = (float)((int)((k * 29U) & 31U) - 16);
   for (unsigned k = 0U; k < 12U; k++)
      x[k] = (float)((int)k - 5);
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 24U; rep++) {
      matvec(y, a, x, 64U - (rep & 7U), 2U + (rep & 1U));
      for (unsigned k = 0U; k < 64U; k += 3U)
         sum = (sum * 3U) ^ (uint32_t)(int32_t)y[k];
   }
   return (int)sum;
}
