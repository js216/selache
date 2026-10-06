// SPDX-License-Identifier: GPL-3.0
// cctest_perf_wrap_index.c --- cctest case perf_wrap_index
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x547f8e23 */
/* @exp_ticks 0x153d */
/* @sim_err 7.52 */
/* @max_ticks 48819 */
/* @slow_without branch_arith */

// A table read at an index that steps round it: the wrap is an if around
// one subtract.

#include <stdint.h>

#define N 1000
#define TAB 61

static int32_t x[N], y[N], tab[TAB];

static uint32_t mix(int32_t *restrict out, const int32_t *restrict in, unsigned count, uint32_t k, uint32_t step)
{
   for (unsigned p = 0U; p < count; p++) {
      out[p] = in[p] * tab[k] + (int32_t)k;
      k += step;
      if (k >= TAB)
         k -= TAB;
   }
   return k;
}

int test_main(void)
{
   for (int i = 0; i < TAB; i++)
      tab[i] = i * 37 - 1000;
   for (int i = 0; i < N; i++)
      x[i] = (i * 13) % 101 - 50;
   uint32_t k = mix(y, x, N, 5U, 17U);
   uint32_t h = k;
   for (int i = 0; i < N; i++)
      h = h * 31U + (uint32_t)y[i];
   return (int)h;
}
