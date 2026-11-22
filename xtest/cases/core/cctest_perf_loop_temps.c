// SPDX-License-Identifier: GPL-3.0
// cctest_perf_loop_temps.c --- temporaries in a loop share slots
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7da8eba0 */
/* @exp_ticks 0x243a */
/* @sim_err 1484 */
/* @max_stack 2000 */
/* @slow_without frame_live */

#include <stdint.h>

/* Each pass of the loop takes three structure results through calls
   inlined into it and one more as a statement's temporary.  Each is
   written whole before it is read, so none is wanted past the statement
   that reads it and all four can share the frame's slots, although the
   loop runs them again and again. */

struct big { uint32_t w[200]; };

static volatile uint32_t seed = 5U;

__attribute__((noinline)) static struct big make(uint32_t k)
{
   struct big b;
   for (int i = 0; i < 200; i++)
      b.w[i] = k * (uint32_t)i + 1U;
   return b;
}

static uint32_t one(uint32_t k)
{
   struct big b = make(k);
   return b.w[3] ^ b.w[11];
}

static uint32_t two(uint32_t k)
{
   struct big b = make(k * 3U);
   return b.w[5] + b.w[130];
}

static uint32_t three(uint32_t k)
{
   struct big b = make(k ^ 7U);
   return b.w[0] - b.w[199];
}

int test_main(void)
{
   uint32_t h = 0U;
   for (uint32_t i = 0U; i < 8U; i++) {
      uint32_t k = seed + i;
      h ^= one(k);
      h = h * 33U ^ two(k);
      h += make(k + 9U).w[170];
      h ^= three(k);
   }
   return (int)h;
}
