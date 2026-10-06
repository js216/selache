// SPDX-License-Identifier: GPL-3.0
// cctest_local_i64_array_narrow_init.c --- cctest case local_i64_array_narrow_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

#include <stdint.h>

// A local array of 64-bit elements initialized from narrower expressions.
// The initializer converts as if by assignment, so each element has to be
// widened to 64 bits before it is stored; storing only the low word leaves
// a negative element reading back as 0x00000000FFFFFFFF, which compares
// greater than zero instead of less.
int test_main(void)
{
   const int64_t a[5] = {(-1L), (-1L), (-1L), (-1L), (-1L)};
   const uint64_t b[3] = {(-1L), 7L, (-2L)};
   int64_t c[2] = {(-8), 0};
   int bad = 0;
   int i;

   for (i = 0; i < 5; i++) {
      if (a[i] != (int64_t)-1)
         bad++;
      if (!(0 <= a[i]) != 1)
         bad++;
      if ((a[i] >> 32) != (int64_t)-1)
         bad++;
   }

   if (b[0] != (uint64_t)0xFFFFFFFFFFFFFFFFULL)
      bad++;
   if (b[1] != 7ULL)
      bad++;
   if (b[2] != (uint64_t)0xFFFFFFFFFFFFFFFEULL)
      bad++;

   c[1] = c[0] + 1;
   if (c[1] != (int64_t)-7)
      bad++;

   return bad;
}
