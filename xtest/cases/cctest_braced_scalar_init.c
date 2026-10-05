// SPDX-License-Identifier: GPL-3.0
// cctest_braced_scalar_init.c --- cctest case braced_scalar_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x35 */
/* @sim_err 1.82 */

#include <stdint.h>

// C99 6.7.8p11 lets a scalar's initializer carry braces.  A wide scalar
// takes two stack words, and the brace form has to fill both: writing one
// word leaves the other holding whatever the frame held before.
int test_main(void)
{
   int64_t a = {(-1L)};
   uint64_t b = {(-1L)};
   int64_t c = {0x7EDCBA9876543210LL};
   double d = {2.5};
   int32_t e = {-7};
   int bad = 0;

   if (a != (int64_t)-1)
      bad++;
   if ((a >> 32) != (int64_t)-1)
      bad++;
   if (b != 0xFFFFFFFFFFFFFFFFULL)
      bad++;
   if ((b >> 32) != 0xFFFFFFFFULL)
      bad++;
   if (c != 0x7EDCBA9876543210LL)
      bad++;
   if ((c >> 40) != 0x7EDCBALL)
      bad++;
   if (d != 2.5)
      bad++;
   if (e != -7)
      bad++;

   return bad;
}
