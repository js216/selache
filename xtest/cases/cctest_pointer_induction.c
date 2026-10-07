// SPDX-License-Identifier: GPL-3.0
// cctest_pointer_induction.c --- cctest case pointer_induction
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf800 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void)
{
   unsigned int buf[32];
   unsigned int acc = 0;

   for (unsigned int i = 0; i < 32U; ++i) {
      buf[i] = (i * 7U) + 3U;
   }

   for (unsigned int iter = 0; iter < 128U; ++iter) {
      unsigned int *p = buf;
      unsigned int *end = buf + 32;
      while (p != end) {
         acc += *p++;
      }
   }

   return (int)(acc & 0xffffU);
}
