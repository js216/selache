// SPDX-License-Identifier: GPL-3.0
// cctest_const_ternary_comma_type.c --- cctest case const_ternary_comma_type
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

/* The folder's type for a conditional stopped at an arm it could not type,
 * and then kept the taken arm's own type instead of the one the usual
 * arithmetic conversions give both arms.  A comma arm and a nested
 * conditional arm were both untypeable, so an unsigned conditional folded
 * to a signed one and the subtraction below stopped wrapping.
 * xtest/fold_fuzz.py found these. */

int test_main(void)
{
   int n = 0;

   /* C99 6.5.17 inside 6.5.15p5: the comma arm's type is its right
    * operand's, and the conditional is unsigned because the other arm is. */
   n |= (((0 ? 1ULL : ((0U), (174))) - 175) > 0) ? 1 : 0;

   /* A conditional arm of a conditional carries the same rule. */
   n |= (((1 ? 1LL : (0 ? 1ULL : 2)) - 2) > 0) ? 2 : 0;

   /* The size comes from both arms whichever one is taken. */
   n |= (sizeof(0 ? 1ULL : ((0U), (174))) == 8) ? 4 : 0;

   return n;
}
