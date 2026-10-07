// SPDX-License-Identifier: GPL-3.0
// cctest_call_tail_accum.c --- cctest case call_tail_accum
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcdb */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

static unsigned int mix_step(unsigned int x, unsigned int k)
{
   return ((x + k) * 3U) ^ (x >> 2);
}

static unsigned int accumulate(unsigned int n, unsigned int acc)
{
   while (n != 0U) {
      acc += mix_step(n, acc & 15U) & 31U;
      --n;
   }
   return acc;
}

int test_main(void)
{
   return (int)(accumulate(256U, 7U) & 0xffffU);
}
