// SPDX-License-Identifier: GPL-3.0
// cctest_perf_group_cost.c --- cctest case perf_group_cost
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a9e */
/* @exp_ticks 0x1e29 */
/* @sim_err 2.83 */
/* @max_ticks 66196 */
/* @slow_without group_cost */

// A short float loop in a helper called once per sample: a register it
// takes in a multifunction group is saved and restored on every call.

#include <stdint.h>

__attribute__((noinline)) float refine(float a, float x);

float refine(float a, float x)
{
   for (int k = 0; k < 2; k++)
      x = x * (1.5F - 0.5F * a * x * x);
   return x;
}

int test_main(void)
{
   float s = 0.0F;
   float a = 1.0F;
   for (int i = 0; i < 800; i++) {
      s += refine(a, 0.75F);
      a += 0.001F;
   }
   return (int)(s * 16.0F);
}
