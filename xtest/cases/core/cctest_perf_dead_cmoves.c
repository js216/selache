// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dead_cmoves.c --- cctest case perf_dead_cmoves
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa8fea378 */
/* @exp_ticks 0x507 */
/* @sim_err 206 */
/* @max_ticks 13000 */
/* @slow_without dead_cmoves */

// A clamp in a loop whose value nothing reads: its conditional moves go,
// and with them the compares whose flags they take.

#include <stdint.h>

#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : (x) > (hi) ? (hi) : (x))

static volatile int32_t seed = 0;
static int32_t v[64];

int test_main(void)
{
   for (int32_t i = 0; i < 64; i++)
      v[i] = (i * 37 + seed) % 101 - 50;
   uint32_t s = 0;
   for (int32_t r = 0; r < 40; r++) {
      for (int32_t i = 0; i < 64; i++) {
         int32_t c = CLAMP(v[i], -20, 20);
         (void)c;
         s = s * 3u + (uint32_t)v[i];
      }
   }
   return (int)s;
}
