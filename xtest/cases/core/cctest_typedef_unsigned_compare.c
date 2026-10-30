// SPDX-License-Identifier: GPL-3.0
// cctest_typedef_unsigned_compare.c --- an int compares as unsigned with one
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* C99 6.3.1.8, 6.5.8p3, 6.5.9p4: against an unsigned int an int operand
   converts to unsigned int, so -1 is 0xffffffff and -2 is below it.  The
   assigned locals are folded, the volatile ones read at run time. */

typedef int T;

int test_main(void)
{
   T x;
   int y;
   volatile T vx;
   volatile int vy;
   int r = 0;

   x  = -1;
   y  = -2;
   vx = -1;
   vy = -2;
   if (x != 0xffffffffu)
      r |= 1 << 0;
   if (x == 0xffffffffu)
      r |= 1 << 1;
   if (y < 0xffffffffu)
      r |= 1 << 3;
   if (vx != 0xffffffffu)
      r |= 1 << 2;
   if (vx == 0xffffffffu)
      r |= 1 << 5;
   if (vy >= 0xffffffffu)
      r |= 1 << 4;
   return r;
}
