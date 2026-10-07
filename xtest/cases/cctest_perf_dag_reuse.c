// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dag_reuse.c --- cctest case perf_dag_reuse
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0b0d8800 */
/* @exp_ticks 0x5d3c */
/* @sim_err 10024 */
/* @max_ticks 200181 */
/* @slow_without dag_reuse */

// Twelve loops one after another in one function, each walking arrays of
// its own: more walks than the DAGs have index registers, which each walk
// can take in turn once the one before it is done.

#include <stdint.h>

#define N 128U

#pragma section("seg_l1_block3_bss")
static uint32_t a0[N], a1[N], a2[N], a3[N], a4[N], a5[N];
#pragma section("seg_l1_block3_bss")
static uint32_t b0[N], b1[N], b2[N], b3[N], b4[N], b5[N];

__attribute__((noinline)) static uint32_t passes(void)
{
   uint32_t s = 0U;

   for (uint32_t i = 0U; i < N; i++)
      b0[i] = a0[i] + 3U;
   for (uint32_t i = 0U; i < N; i++)
      b1[i] = a1[i] - b0[i];
   for (uint32_t i = 0U; i < N; i++)
      b2[i] = a2[i] ^ b1[i];
   for (uint32_t i = 0U; i < N; i++)
      b3[i] = a3[i] + b2[i];
   for (uint32_t i = 0U; i < N; i++)
      b4[i] = a4[i] - b3[i];
   for (uint32_t i = 0U; i < N; i++)
      b5[i] = a5[i] ^ b4[i];
   for (uint32_t i = 0U; i < N; i++)
      a0[i] = b5[i] + a1[i];
   for (uint32_t i = 0U; i < N; i++)
      a1[i] = b4[i] - a2[i];
   for (uint32_t i = 0U; i < N; i++)
      a2[i] = b3[i] ^ a3[i];
   for (uint32_t i = 0U; i < N; i++)
      a3[i] = b2[i] + a4[i];
   for (uint32_t i = 0U; i < N; i++)
      a4[i] = b1[i] - a5[i];
   for (uint32_t i = 0U; i < N; i++)
      s += a0[i] ^ a4[i] ^ b0[i];
   return s;
}

int test_main(void)
{
   uint32_t h = 0U;

   for (uint32_t k = 0U; k < N; k++) {
      a0[k] = k * 3U;
      a1[k] = (k * 5U) - 64U;
      a2[k] = k ^ 21U;
      a3[k] = (k * 7U) - 300U;
      a4[k] = k & 31U;
      a5[k] = (k * 11U) - 700U;
   }
   for (uint32_t r = 0U; r < 30U; r++)
      h = (h * 31U) + passes();
   return (int)h;
}
