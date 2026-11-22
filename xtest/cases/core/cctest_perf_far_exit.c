// SPDX-License-Identifier: GPL-3.0
// cctest_perf_far_exit.c --- cctest case perf_far_exit
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x778e72d8 */
/* @exp_ticks 0x28ab */
/* @sim_err 1666 */
/* @max_ticks 83500 */
/* @slow_without far_exits,one_stage */

// A dot product in the first arm of an if: the loop's test leaves to the
// join, past the other arm, which follows its back edge.

#include <stdint.h>

#pragma section("seg_l1_block3_bss")
static int32_t xs[256];
#pragma section("seg_l1_block3_bss")
static int32_t ys[256];

int test_main(void)
{
   uint32_t acc = 0U;

   for (int32_t k = 0; k < 256; k++) {
      xs[k] = (k * 7) - 300;
      ys[k] = (k * 13) & 255;
   }
   for (uint32_t r = 0U; r < 200U; r++) {
      if ((r & 1U) != 0U) {
         for (uint32_t i = 0U; i < 256U; i++)
            acc += (uint32_t)(xs[i] * ys[i]);
      } else {
         acc ^= r * 3U;
      }
   }
   return (int)acc;
}
