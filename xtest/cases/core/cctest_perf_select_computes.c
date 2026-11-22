// SPDX-License-Identifier: GPL-3.0
// cctest_perf_select_computes.c --- a shift register stepped by a select, the XOR under its condition
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4901f115 */
/* @exp_ticks 0x2879 */
/* @sim_err 1658 */
/* @max_ticks 88000 */
/* @slow_without early_conditions,select_computes */

// A Galois shift register: each step XORs the taps in where the bit
// shifted out was set, chosen by a conditional expression.

#include <stdint.h>

volatile uint32_t seed = 0xACE1u, taps = 0xB4BCD35Cu;

__attribute__((noinline)) static uint32_t run(uint32_t s, uint32_t t, int n)
{
   for (int i = 0; i < n; i++)
      s = (s & 1u) ? ((s >> 1) ^ t) : (s >> 1);
   return s;
}

int test_main(void)
{
   uint32_t h = 0u;
   for (uint32_t j = 0u; j < 40u; j++)
      h = h * 31u + run(seed + j, taps, 500);
   return (int)h;
}
