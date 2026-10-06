// SPDX-License-Identifier: GPL-3.0
// cctest_void_loop_break_tail.c --- a void function ending in a loop left only by break
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3A2 */
/* @exp_ticks 0x52 */
/* @sim_err 6.01 */

/* `for (;;)` has no test to leave by, so its exit label is reached only by
 * the `break` out of the block: the function still returns. */

static volatile int steps;

static void run(int n)
{
   for (;;) {
      steps += n;
      if (steps >= 4 * n) {
         steps += 0x10;
         break;
      }
   }
}

static void (*volatile call)(int) = run;

int test_main(void)
{
   int sum = 0;

   for (int n = 1; n <= 4; n++) {
      steps = 0;
      call(n);
      sum = sum * 3 + steps + n;
   }

   return sum;
}
