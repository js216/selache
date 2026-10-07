// SPDX-License-Identifier: GPL-3.0
// cctest_value_range.c --- cctest case value_range
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x800 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void)
{
   unsigned int acc = 0;

   for (unsigned int i = 0; i < 4096U; ++i) {
      unsigned int x = i & 31U;
      if (x < 64U) {
         acc += x + 1U;
      } else {
         acc += 999U;
      }
   }

   return (int)(acc & 0xffffU);
}
