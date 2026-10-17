// SPDX-License-Identifier: GPL-3.0
// cctest_double_nan_compare.c --- relations on a NaN double are false
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfff */
/* @exp_ticks 0x35 */
/* @sim_err 15 */

/* `<`, `<=`, `>`, `>=` and `==` are false and `!=` true when an operand
   is a NaN, for doubles as for floats.  A double's `>` and `>=` were
   tested as GT and GE after COMP(l, r), which are true on an unordered
   pair, so `a > b` held for two NaNs (LLVM comparedf2).  Each bit of the
   answer is one check passing: six relations as values, six as
   branches. */
#include <math.h>

volatile double vn, vone = 1.0;

int test_main(void)
{
   double n, one = vone;
   int r = 0;

   vn = NAN;
   n = vn;
   r |= (n < one) == 0;
   r |= ((n <= one) == 0) << 1;
   r |= ((n > one) == 0) << 2;
   r |= ((n >= one) == 0) << 3;
   r |= ((n == n) == 0) << 4;
   r |= ((n != n) == 1) << 5;
   if (!(n < one)) r |= 1 << 6;
   if (!(n <= one)) r |= 1 << 7;
   if (!(one > n)) r |= 1 << 8;
   if (!(one >= n)) r |= 1 << 9;
   if (!(n == n)) r |= 1 << 10;
   if (n != n) r |= 1 << 11;
   return r;
}
