// SPDX-License-Identifier: GPL-3.0
// cctest_range_fold_after_a_block.c --- a range known before a block, after the block assigned the local
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 10 */
volatile unsigned k = 1;
int test_main(void)
{
   unsigned c = 5U;
   { c = 200U * k; }
   return c == 5U;
}
