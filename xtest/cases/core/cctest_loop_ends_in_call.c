// SPDX-License-Identifier: GPL-3.0
// cctest_loop_ends_in_call.c --- a hardware loop whose body ends in a call
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x17a */
/* @sim_err 31 */

/* The loop keeps two globals in registers and stores them after it, the
   first counting the passes; the second takes a 64-bit division's result
   from the library call as it comes back, and nothing in the body steps
   an index, so nothing follows the call inside the body: the call must
   return into the loop (YARPGen seed 2178338179). */
static volatile int k = 5;
static volatile short num = 7020;
static unsigned long long den = 97;
static int g1, g2;

static void run(int n)
{
   int i;
   for (i = 0; i < n; i++) {
      g1 += k;
      g2 = (int)((unsigned long long)num / den);
   }
}

int test_main(void)
{
   run(21);
   return g1 != 21 * 5 || g2 != 7020 / 97;
}
