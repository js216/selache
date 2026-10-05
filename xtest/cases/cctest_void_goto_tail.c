// SPDX-License-Identifier: GPL-3.0
// cctest_void_goto_tail.c --- a void function whose last label is reached only by goto
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x302 */
/* @exp_ticks 0x67 */
/* @sim_err 0.59 */

/* Both arms leave by `goto out`, so the empty block at `out` has no
 * fallthrough into it, only jumps: the function still returns. */

static volatile int acc;

static void step(int x)
{
   if (x & 1) {
      acc += 3 * x;
      goto out;
   }
   acc += x;
   goto out;
out:;
}

static void (*volatile call)(int) = step;

int test_main(void)
{
   int kept = 0x55;

   for (int x = 0; x < 10; x++) {
      call(x);
      kept += x * 11;
   }

   return kept + acc * 2;
}
