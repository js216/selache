// SPDX-License-Identifier: GPL-3.0
// cctest_perf_shared_temps.c --- inlined calls and statement temporaries share slots
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x49d3a04e */
/* @exp_ticks 0x149 */
/* @sim_err 16 */
/* @max_stack 1000 */
/* @slow_without inline_scopes,statement_temps */
/* @also_off frame_live */

#include <stdint.h>

/* Calls inlined one after another, each with an array of its own, and
   statements each with a structure temporary: no two are alive at once,
   so they share the frame's slots. */

struct big { uint32_t w[40]; };

static volatile uint32_t seed = 5U;

__attribute__((noinline)) static struct big make(uint32_t k)
{
   struct big b;
   for (int i = 0; i < 40; i++)
      b.w[i] = k * (uint32_t)i + 1U;
   return b;
}

static uint32_t fold(const uint32_t *p, int n)
{
   uint32_t s = 0U;
   for (int i = 0; i < n; i++)
      s = s * 33U ^ p[i];
   return s;
}

static uint32_t one(uint32_t k)
{
   uint32_t a[48];
   for (int i = 0; i < 48; i++)
      a[i] = k + (uint32_t)i;
   return fold(a, 48);
}

static uint32_t two(uint32_t k)
{
   uint32_t a[64];
   for (int i = 0; i < 64; i++)
      a[i] = k ^ (uint32_t)(i * 7);
   return fold(a, 64);
}

static uint32_t three(uint32_t k)
{
   uint32_t a[56];
   for (int i = 0; i < 56; i++)
      a[i] = k * (uint32_t)i;
   return fold(a, 56);
}

int test_main(void)
{
   uint32_t k = seed, h = 0U;
   h ^= one(k);
   h ^= two(k + 1U);
   h ^= three(k + 2U);
   h ^= make(k).w[3];
   h ^= make(k + 4U).w[17];
   h ^= make(k + 8U).w[39];
   return (int)h;
}
