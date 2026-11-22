// SPDX-License-Identifier: GPL-3.0
// cctest_perf_stack_args.c --- arguments past the third, read off the stack
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb75cab5c */
/* @exp_ticks 0x6528 */
/* @sim_err 4144 */
/* @max_ticks 220000 */
/* @slow_without stack_args */

/* d, e and g arrive on the stack: each is one load at its offset from
   I6. */
static volatile int seed = 3;

__attribute__((noinline)) static int f6(int a, int b, int c, int d, int e, int g)
{
   return a * b + c - d + (e ^ g);
}

int test_main(void)
{
   unsigned acc = 0;
   const int k = seed;
   for (int r = 0; r < 3000; r++)
      acc = acc * 31U + (unsigned)f6(r, r + k, r & 7, r >> 2, r * k, 5 - r);
   return (int)acc;
}
