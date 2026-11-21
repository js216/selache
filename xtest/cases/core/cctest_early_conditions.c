// SPDX-License-Identifier: GPL-3.0
// cctest_early_conditions.c --- conditional computes beside the shifts they follow
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8077a3a9 */
/* @exp_ticks 0x123 */
/* @sim_err 24 */

#include <stdint.h>

volatile uint32_t in[8] = { 0x12345679u, 0x9E3779B9u, 7u, 0x80000001u, 3u, 0xFFFFFFFEu, 0x55555555u, 1u };

/* The shift's result is what the next compute reads after the add. */
__attribute__((noinline)) static uint32_t half_plus(uint32_t x, uint32_t k)
{
   uint32_t t = x >> 1;
   if (x & 1u)
      t += k;
   return t ^ 0x5Au;
}

/* The AND reads the shift's result: the two keep their order. */
__attribute__((noinline)) static uint32_t chained(uint32_t x, uint32_t k)
{
   uint32_t t = x >> 3;
   if (t & 1u)
      t -= k;
   return t + 1u;
}

/* The shift reads what the AND writes. */
__attribute__((noinline)) static uint32_t masked_first(uint32_t x, uint32_t k)
{
   uint32_t m = x & 0xF0u;
   uint32_t t = m << 2;
   uint32_t u = x;
   if (m)
      u += k;
   return (u >> 1) + t;
}

/* A signed test, an arithmetic shift, and the count from a register. */
__attribute__((noinline)) static uint32_t signed_step(int32_t x, int32_t k, int n)
{
   int32_t t = x >> n;
   int32_t d = x - k;
   if (d < 0)
      t += k;
   return (uint32_t)t * 3u;
}

/* One step after another, each reading the one before. */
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
   uint32_t h = 0u;
   for (int i = 0; i < 8; i++) {
      uint32_t a = in[i], b = in[(i + 3) & 7];
      h = h * 31u + half_plus(a, b);
      h = h * 31u + chained(a, b);
      h = h * 31u + masked_first(a, b);
      h = h * 31u + signed_step((int32_t)(a >> 2), (int32_t)(b >> 4), i + 1);
      h = h * 31u + walk(a, b, 5 + i);
   }
   return (int)h;
}
