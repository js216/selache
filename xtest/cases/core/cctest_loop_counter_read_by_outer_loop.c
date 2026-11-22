// SPDX-License-Identifier: GPL-3.0
// cctest_loop_counter_read_by_outer_loop.c --- a counter an enclosing loop reads
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x40 */
/* @sim_err 11 */

/* The inner loop leaves p at 54, and the outer loop's next pass reads it
   before the inner loop sets it again (C99 6.8.5.3), so a hardware loop
   for the inner one must still store p (csmith seed 3245430327). */
static volatile int g;

static int f(int p)
{
   int r = 0, o;
   for (o = 0; o < 3; o++) {
      r += p;
      for (p = 0; p < 54; p++)
         g = o;
   }
   return r;
}

int test_main(void)
{
   return f(5) != 5 + 54 + 54;
}
