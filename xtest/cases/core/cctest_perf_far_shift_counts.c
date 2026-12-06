// SPDX-License-Identifier: GPL-3.0
// cctest_perf_far_shift_counts.c --- 64-bit values folded to 32 bits by a shift of a constant kept outside the loop
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa85d7c78 */
/* @exp_ticks 0x189d */
/* @sim_err 1694 */
/* @max_ticks 51700 */
/* @slow_without copy_runs,far_shift_counts */

// Each 64-bit value's halves folded together and its top bits added in:
// the distances are loaded once, before the loop, and are constants at
// the shifts all the same.

#include <stdint.h>

volatile uint64_t seed = 0x9E3779B97F4A7C15ULL;

static uint64_t tab[64];

__attribute__((noinline)) static uint32_t fold(const uint64_t *p, int n)
{
   uint32_t h = 0u;
   for (int i = 0; i < n; i++) {
      uint64_t v = p[i];
      h = h * 31u + (uint32_t)(v ^ (v >> 32)) + (uint32_t)(v >> 40);
   }
   return h;
}

int test_main(void)
{
   uint64_t x = seed;
   uint32_t h = 0u;
   for (int i = 0; i < 64; i++) {
      x = x * 6364136223846793005ULL + 1442695040888963407ULL;
      tab[i] = x;
   }
   for (int k = 0; k < 40; k++)
      h = h * 33u + fold(tab, 64);
   return (int)h;
}
