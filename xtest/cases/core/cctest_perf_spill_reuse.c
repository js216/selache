// SPDX-License-Identifier: GPL-3.0
// cctest_perf_spill_reuse.c --- more live values than registers
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc667042d */
/* @exp_ticks 0x1a95 */
/* @sim_err 1089 */
/* @max_ticks 57000 */
/* @slow_without spill_reuse */

// Twenty values carried around a loop, more than the registers hold: the
// spilled ones are stored where they are made and read right after.

#include <stdint.h>

static uint32_t w[64];

int test_main(void)
{
   for (uint32_t k = 0U; k < 64U; k++)
      w[k] = (k * 2654435761U) >> 7;
   uint32_t a0 = 1U, a1 = 2U, a2 = 3U, a3 = 4U, a4 = 5U, a5 = 6U, a6 = 7U, a7 = 8U, a8 = 9U, a9 = 10U;
   uint32_t b0 = 11U, b1 = 12U, b2 = 13U, b3 = 14U, b4 = 15U, b5 = 16U, b6 = 17U, b7 = 18U, b8 = 19U, b9 = 20U;
   for (uint32_t r = 0U; r < 400U; r++) {
      uint32_t x = w[r & 63U];
      a0 = (a0 + x) ^ b9;
      a1 = (a1 ^ a0) + x;
      a2 = (a2 + a1) ^ x;
      a3 = (a3 ^ a2) + b0;
      a4 = (a4 + a3) ^ b1;
      a5 = (a5 ^ a4) + b2;
      a6 = (a6 + a5) ^ b3;
      a7 = (a7 ^ a6) + b4;
      a8 = (a8 + a7) ^ b5;
      a9 = (a9 ^ a8) + b6;
      b0 = (b0 + a9) ^ b7;
      b1 = (b1 ^ b0) + b8;
      b2 = (b2 + b1) ^ a0;
      b3 = (b3 ^ b2) + a1;
      b4 = (b4 + b3) ^ a2;
      b5 = (b5 ^ b4) + a3;
      b6 = (b6 + b5) ^ a4;
      b7 = (b7 ^ b6) + a5;
      b8 = (b8 + b7) ^ a6;
      b9 = (b9 ^ b8) + a7;
   }
   return (int)(a0 ^ a1 ^ a2 ^ a3 ^ a4 ^ a5 ^ a6 ^ a7 ^ a8 ^ a9 ^
                b0 ^ b1 ^ b2 ^ b3 ^ b4 ^ b5 ^ b6 ^ b7 ^ b8 ^ b9);
}
