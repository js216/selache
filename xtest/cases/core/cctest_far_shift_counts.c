// SPDX-License-Identifier: GPL-3.0
// cctest_far_shift_counts.c --- 64-bit shifts by constants loaded far from them
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x445d62ce */
/* @exp_ticks 0xff */
/* @sim_err 41 */

#include <stdint.h>

volatile uint64_t in[6] = { 0x0123456789ABCDEFULL, 0xFEDCBA9876543210ULL, 1ULL, 0x8000000000000000ULL,
                            0x00000000FFFFFFFFULL, 0xFFFFFFFF00000000ULL };
volatile int pick = 3;

/* Each distance many times over, in a loop the constants stand outside. */
__attribute__((noinline)) static uint32_t each(const uint64_t *p, int n)
{
   uint32_t h = 0u;
   for (int i = 0; i < n; i++) {
      uint64_t u = p[i];
      int64_t s = (int64_t)(u >> 1);
      h = h * 31u + (uint32_t)(u ^ (u >> 32));
      h = h * 31u + (uint32_t)(u >> 1) + (uint32_t)(u >> 31) + (uint32_t)(u >> 33) + (uint32_t)(u >> 63);
      h = h * 31u + (uint32_t)((u << 1) >> 32) + (uint32_t)((u << 31) >> 32) + (uint32_t)((u << 32) >> 32);
      h = h * 31u + (uint32_t)((u << 33) >> 32) + (uint32_t)((u << 63) >> 32);
      h = h * 31u + (uint32_t)(s >> 7) + (uint32_t)((uint64_t)(s >> 32)) + (uint32_t)((uint64_t)(s >> 40) >> 8);
   }
   return h;
}

/* One count on both paths to the shift, and a count a path changes. */
__attribute__((noinline)) static uint32_t joined(uint64_t u, int c)
{
   unsigned same = 32u, varies = 32u;
   uint32_t h = 0u;
   for (int i = 0; i < 9; i++)
      h += (uint32_t)i * (uint32_t)c;
   if (c & 1)
      h ^= 0x55u;
   else
      varies = 12u;
   h = h * 31u + (uint32_t)(u >> same);
   h = h * 31u + (uint32_t)(u >> varies);
   return h;
}

int test_main(void)
{
   uint64_t v[6];
   uint32_t h = 0u;
   for (int i = 0; i < 6; i++)
      v[i] = in[i];
   h = each(v, 6);
   for (int i = 0; i < 6; i++)
      h = h * 31u + joined(v[i], pick + i);
   return (int)h;
}
