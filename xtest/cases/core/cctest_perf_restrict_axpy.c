// SPDX-License-Identifier: GPL-3.0
// cctest_perf_restrict_axpy.c --- cctest case perf_restrict_axpy
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x80885e34 */
/* @exp_ticks 0x44c3 */
/* @sim_err 2817 */
/* @also_off pair_passes */
/* @max_ticks 155000 */
/* @slow_without dag2,dag_walks,fuse,graph,groups,hwloops,index_walks,late_loads,multifunction,pipeline,remove_dead,restrict_alias */

// A scaled sum of two arrays into a third through restrict pointers: the
// store does not keep the next element's loads waiting, so iterations
// overlap.  The values are whole numbers, which every machine computes
// exactly.

#include <stdint.h>

#define N 1024U

#pragma section("seg_l1_block2_bss")
static float x[N];
#pragma section("seg_l1_block3_bss")
static float w[N];
#pragma section("seg_l1_bss")
static float y[N];

__attribute__((noinline)) static void axpy(float *restrict out, const float *restrict a, const float *restrict b, float k,
                                           uint32_t n)
{
   for (uint32_t i = 0U; i < n; i++)
      out[i] = (a[i] * k) + b[i];
}

int test_main(void)
{
   uint32_t h = 0U;

   for (uint32_t i = 0U; i < N; i++) {
      x[i] = (float)(i % 61U);
      w[i] = (float)((i * 7U) % 113U);
   }
   for (uint32_t r = 0U; r < 32U; r++) {
      axpy(y, x, w, (float)(r % 9U), N);
      for (uint32_t i = 0U; i < N; i += 37U)
         h = (h * 31U) + (uint32_t)y[i];
   }
   return (int)h;
}
