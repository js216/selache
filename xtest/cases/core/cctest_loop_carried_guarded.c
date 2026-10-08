// SPDX-License-Identifier: GPL-3.0
// cctest_loop_carried_guarded.c --- a value carried to the next iteration
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2 */
/* @exp_ticks 0x2c */
/* @sim_err 16 */

/* `c` is set late in each iteration and read, behind the `b` guard, early
   in the next: there it is the last iteration's `d`, never this one's. */

static const int a[] = { 1, 2, 2, 5 };

static int first_repeat(const int *x, int y)
{
   int i, b = 0, c;
   for (i = 0; i < y; i++) {
      int d = x[i];
      if (b && d <= c)
         return i;
      c = d;
      b = 1;
   }
   return 0;
}

int test_main(void)
{
   return first_repeat(a, 4) + first_repeat(a, 2);
}
