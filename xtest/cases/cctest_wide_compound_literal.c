// SPDX-License-Identifier: GPL-3.0
// cctest_wide_compound_literal.c --- cctest case wide_compound_literal
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x35 */
/* @sim_err 7.60 */

#include <stdint.h>

// A 64-bit compound literal has to carry both of its words.  Round-tripping
// it through one 32-bit word re-derives the high half from the low half's
// sign, which is right only when the value happens to be a sign extension.
static int64_t take(int64_t v) { return v; }

int test_main(void)
{
   int64_t v = 0x0123456789ABCDEFLL;
   int bad = 0;

   if ((int64_t){0x0123456789ABCDEFLL} != 0x0123456789ABCDEFLL)
      bad |= 1 << 0;
   if ((uint64_t){0xFEDCBA9876543210ULL} != 0xFEDCBA9876543210ULL)
      bad |= 1 << 1;
   if ((int64_t){(-1L)} != (int64_t)-1)
      bad |= 1 << 2;
   if ((int64_t){v} != v)
      bad |= 1 << 3;
   if (take((int64_t){0x00000000FFFFFFFFLL}) != 0x00000000FFFFFFFFLL)
      bad |= 1 << 4;
   if (*&(int64_t){0x7FFFFFFFFFFFFFFFLL} != 0x7FFFFFFFFFFFFFFFLL)
      bad |= 1 << 5;

   return bad;
}
