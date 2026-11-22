// SPDX-License-Identifier: GPL-3.0
// cctest_perf_unroll_inner.c --- a table built by a loop of eight passes an entry
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6986f6f5 */
/* @exp_ticks 0x1a7d */
/* @sim_err 1085 */
/* @max_ticks 58000 */
/* @slow_without unroll_inner */

// A table of reversed bytes, each built a bit a pass: the eight passes
// run with no loop of their own inside the loop over the entries.

#include <stdint.h>

volatile uint32_t flip = 0xA5u;

static uint32_t rev[256];

__attribute__((noinline)) static void build(uint32_t m)
{
   for (uint32_t v = 0u; v < 256u; v++) {
      uint32_t r = 0u, x = v ^ m;
      for (int j = 0; j < 8; j++) {
         r = (r << 1) | (x & 1u);
         x >>= 1;
      }
      rev[v] = r;
   }
}

int test_main(void)
{
   uint32_t h = 0u;
   for (uint32_t k = 0u; k < 8u; k++) {
      build(flip + k);
      h = h * 31u + rev[k * 29u] + rev[255u - k];
   }
   return (int)h;
}
