// SPDX-License-Identifier: GPL-3.0
// cctest_range_fold_within_an_expression.c --- a range known before an expression that assigns the local first
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1 */
/* @exp_ticks 0x10 */
/* @sim_err 9 */
volatile unsigned k = 1;
int test_main(void)
{
   unsigned c = 5U;
   return (c = 7U * k, c == 7U);
}
