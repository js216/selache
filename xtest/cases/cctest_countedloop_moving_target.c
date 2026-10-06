// SPDX-License-Identifier: GPL-3.0
// cctest_countedloop_moving_target.c --- ++ on an element the counter selects
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x65 */
/* @exp_ticks 0x17 */
/* @sim_err 9.79 */

static int a[10];

int test_main(void)
{
   int i;
   for (i = 0; i < 10; i++)
      a[i]++;
   return a[0] * 100 + a[1];
}
