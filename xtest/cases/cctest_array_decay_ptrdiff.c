// SPDX-License-Identifier: GPL-3.0
// cctest_array_decay_ptrdiff.c --- cctest case array_decay_ptrdiff
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 7.69 */

#include <stdint.h>

// An array operand decays to a pointer, so `arr + n` has pointer type and
// the difference of two such pointers counts elements, not bytes.  Left as
// an array the difference comes back scaled by the element size.
static int32_t a[6] = {0, 1, 2, 3, 4, 5};
static int64_t w[4] = {0, 1, 2, 3};
static const char s[6] = "abcde";

int test_main(void)
{
   int bad = 0;
   int i = 3;
   int32_t *p = a;

   if ((a + 2) - a != 2) bad |= 1 << 0;
   if ((a + i) - a != 3) bad |= 1 << 1;
   if (&a[4] - a != 4) bad |= 1 << 2;
   if ((p + 2) - a != 2) bad |= 1 << 3;
   if (a - (a + 2) != -2) bad |= 1 << 4;
   if ((w + 3) - w != 3) bad |= 1 << 5;
   if ((s + 4) - s != 4) bad |= 1 << 6;
   if (*(a + 2) != 2) bad |= 1 << 7;
   if (*((a + 4) - 1) != 3) bad |= 1 << 8;

   return bad;
}
