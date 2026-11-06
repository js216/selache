// SPDX-License-Identifier: GPL-3.0
// cctest_fold_unsigned_compare_of_call.c --- a call's value in a folded comparison
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* add(1, 0x9A) | 1U is unsigned int, so x converts to unsigned and the
   comparison is 0x9B <= 0xCDE68715, true (C99 6.3.1.8): folding f's
   body must not take it as signed (csmith seed 3005761618). */
static unsigned char add(unsigned char a, unsigned char b)
{
   return a + b;
}

static unsigned char f(void)
{
   int x = (int)0xCDE68715;
   x = (add(1, 0x9A) | 1U) <= x;
   return x;
}

int test_main(void)
{
   return f() != 1;
}
