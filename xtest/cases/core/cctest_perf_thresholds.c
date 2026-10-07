// SPDX-License-Identifier: GPL-3.0
// cctest_perf_thresholds.c --- cctest case perf_thresholds
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6cf288b2 */
/* @exp_ticks 0x3654 */
/* @sim_err 7209 */
/* @max_ticks 120749 */
/* @slow_without conditional_arith,forward_copies,graph,hoist,remat */

// Samples binned by a ladder of twenty fixed thresholds, as a histogram
// with uneven bins is filled.
// On the board, without hoist it ran 1.033 times its budget and without
// remat 1.069 times: over, but only just.

#include <stdint.h>

#pragma section("seg_l1_block2_bss")
static uint32_t hist[21];

int test_main(void)
{
   uint32_t x = 12345U;
   for (unsigned k = 0U; k < 1500U; k++) {
      x = x * 1103515245U + 12345U;
      const int32_t v = (int32_t)((x >> 16) & 2047U) - 1024;
      uint32_t b = 0U;
      b += v > -900;
      b += v > -700;
      b += v > -550;
      b += v > -420;
      b += v > -310;
      b += v > -220;
      b += v > -150;
      b += v > -95;
      b += v > -50;
      b += v > -15;
      b += v > 15;
      b += v > 50;
      b += v > 95;
      b += v > 150;
      b += v > 220;
      b += v > 310;
      b += v > 420;
      b += v > 550;
      b += v > 700;
      b += v > 900;
      hist[b]++;
   }
   uint32_t sum = 0U;
   for (unsigned k = 0U; k < 21U; k++)
      sum = (sum * 3U) ^ hist[k];
   return (int)sum;
}
