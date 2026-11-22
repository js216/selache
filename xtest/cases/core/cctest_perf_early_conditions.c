// SPDX-License-Identifier: GPL-3.0
// cctest_perf_early_conditions.c --- a conditional add each pass, its condition set ahead of the shift
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1db72b5b */
/* @exp_ticks 0x2879 */
/* @sim_err 1658 */
/* @max_ticks 88000 */
/* @slow_without early_conditions */

// Halve, and add where the bit shifted out was set: the add's condition
// comes from an AND the shift does not wait for, and its sum is what the
// next pass shifts.

#include <stdint.h>

volatile uint32_t seed = 0x12345679u, step = 0x9E3779B9u;

__attribute__((noinline)) static uint32_t walk(uint32_t x, uint32_t k, int n)
{
   for (int i = 0; i < n; i++) {
      uint32_t t = x >> 1;
      if (x & 1u)
         t += k;
      x = t;
   }
   return x;
}

int test_main(void)
{
   uint32_t s = 0u;
   for (uint32_t j = 0u; j < 40u; j++)
      s = s * 31u + walk(seed + j, step, 500);
   return (int)s;
}
