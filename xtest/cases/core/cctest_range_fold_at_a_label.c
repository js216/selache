// SPDX-License-Identifier: GPL-3.0
// cctest_range_fold_at_a_label.c --- a range known before a label, where a goto arrives from after an assignment
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9 */
/* @exp_ticks 0x14 */
/* @sim_err 14 */
volatile unsigned k = 1;
int test_main(void)
{
   unsigned c = 5U;
   int n = 0;
again:
   if (c == 7U)
      return 9;
   c = 7U * k;
   if (n++ == 0)
      goto again;
   return 3;
}
