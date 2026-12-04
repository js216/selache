// SPDX-License-Identifier: GPL-3.0
// cctest_perf_dying_chains.c --- constant steps no one else reads
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1000 */
/* @exp_ticks 0x415 */
/* @sim_err 168 */
/* @max_ticks 12000 */
/* @slow_without dying_chains */

/* Each pass adds three constants to `acc` one after another, and only the
   next step reads each partial sum: the three adds are one add of their
   sum, its constant loaded before the loop.  Taken step by step, the loop
   carries three adds in a chain each pass. */
static volatile unsigned start = 1U, passes = 4096U;

__attribute__((noinline)) static unsigned walk(unsigned acc, unsigned n)
{
   unsigned h = 0;

   for (unsigned i = 0; i < n; ++i) {
      acc += 3U;
      acc += 5U;
      acc += 7U;
      h ^= acc;
   }
   return h;
}

int test_main(void)
{
   return (int)(walk(start, passes) & 0xffffU);
}
