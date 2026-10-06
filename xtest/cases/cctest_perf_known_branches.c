// SPDX-License-Identifier: GPL-3.0
// cctest_perf_known_branches.c --- cctest case perf_known_branches
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5be8a9b8 */
/* @exp_ticks 0x15d0 */
/* @sim_err 6.23 */
/* @max_ticks 200964 */
/* @slow_without inline_calls,ccp */

// A step function choosing its rule by a mode argument, called with a
// constant mode from each place: once the call is inlined the choice is
// known and only the chosen rule is left in the loop.

#include <stdint.h>

static uint32_t step(uint32_t x, int mode)
{
   for (int k = 0; k < 4; k++) {
      if (mode == 0)
         x = x * 3U + 1U;
      else if (mode == 1)
         x ^= x >> 3;
      else if (mode == 2)
         x += x << 2;
      else
         x -= x >> 5;
   }
   return x;
}

static volatile uint32_t seed = 1U;

int test_main(void)
{
   uint32_t a = seed, b = a + 1U, c = b + 1U, d = c + 1U;
   const int n = (int)seed + 499;
   for (int i = 0; i < n; i++) {
      a = step(a, 0);
      b = step(b ^ a, 1);
      c = step(c + b, 2);
      d = step(d ^ c, 3);
   }
   return (int)(a ^ b ^ c ^ d);
}
