// SPDX-License-Identifier: GPL-3.0
// cctest_perf_derived_walk.c --- cctest case perf_derived_walk
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa80f8ae8 */
/* @exp_ticks 0x1958 */
/* @sim_err 1039 */
/* @max_ticks 60000 */
/* @slow_without dag_walks,derived_walks,fuse,graph,hoist,hwloops,index_walks,pipeline,remove_dead */

// An array walked by a stride passed in, as a transform's stage walks its
// twiddles: the index a multiple of the counter by a value the loop does
// not change, and the element after it.

#include <stdint.h>

#define N 2048U

#pragma section("seg_l1_block3_bss")
static uint32_t t[N];

static volatile uint32_t stride = 3U;

__attribute__((noinline)) static uint32_t walk(const uint32_t *x, uint32_t n, uint32_t g)
{
   uint32_t s = 0U;

   for (uint32_t j = 0U; j < n; j++) {
      const uint32_t k = j * g;

      s += x[2U * k] ^ (x[(2U * k) + 1U] << 1);
   }
   return s;
}

int test_main(void)
{
   uint32_t h = 0U;

   for (uint32_t i = 0U; i < N; i++)
      t[i] = i * 2654435761U;
   for (uint32_t r = 0U; r < 40U; r++) {
      const uint32_t g = stride + (r & 1U);

      h = (h * 31U) + walk(t, (N / 2U) / g, g);
   }
   return (int)h;
}
