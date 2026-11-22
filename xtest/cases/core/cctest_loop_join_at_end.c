// SPDX-License-Identifier: GPL-3.0
// cctest_loop_join_at_end.c --- a hardware loop whose body ends where two arms join
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x3b */
/* @sim_err 10 */

/* Each pass reads the same words, so nothing in the body steps an
   index, and its last value comes out of a ?: and goes on as is:
   nothing follows the two arms' join inside the body, and a jump from
   the first arm to that join must stay in the loop (YARPGen seed
   534123150). */
static volatile signed char flag = 1;
static long long a = 0x123456789LL;
static unsigned short b = 1090;
static int last;

static void run(int n)
{
   int i;
   int v = 0;
   for (i = 0; i < n; i++)
      v = (int)(flag ? ~a : (long long)(b >> 1));
   last = v;
}

int test_main(void)
{
   run(14);
   return last != (int)~0x123456789LL;
}
