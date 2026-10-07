// SPDX-License-Identifier: GPL-3.0
// cctest_llong_lognot_highword.c --- !long long must inspect high word
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a */
/* @exp_ticks 0x13 */
/* @sim_err 12.24 */

static int highword_truth(long long x)
{
   if (!x)
      return 0x13;
   return 0x2a;
}

int test_main(void)
{
   volatile long long x = 1LL << 40;
   return highword_truth(x);
}
