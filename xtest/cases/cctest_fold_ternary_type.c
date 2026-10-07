// SPDX-License-Identifier: GPL-3.0
// cctest_fold_ternary_type.c --- cctest case fold_ternary_type
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
/* C99 6.5.15 p5: with two arithmetic operands a conditional has the type
 * the usual arithmetic conversions give them, not the type of whichever
 * branch was taken.  `c ? (unsigned long)5 : (short)-14` is an unsigned
 * long either way, so the -14 becomes 4294967282 and a long long 38 is
 * less than it.
 *
 * The constant evaluator returned the branch's own value untouched, so
 * the comparison answered about -14.  `sizeof` in the condition is what
 * keeps the simpler folder away and leaves this one to decide. */

int test_main(void)
{
   return (int)((((long long)38 < ((sizeof(int) == 99) ? (unsigned long)5 : (short)(-14))))
                & 0x3FFFFFFFu);
}
