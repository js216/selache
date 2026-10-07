// SPDX-License-Identifier: GPL-3.0
// cctest_const_loop.c --- cctest case const_loop
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6000 */
/* @exp_ticks 0xc11 */
/* @sim_err 5.13 */

int test_main(void)
{
   unsigned int acc = 0;

   for (unsigned int i = 0; i < 8192U; ++i) {
      acc += 17U;
      acc += (64U / 8U);
      acc ^= 0U;
      acc += (i < 8192U) ? 2U : 99U;
   }

   return (int)(acc & 0xffffU);
}
