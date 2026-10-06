// SPDX-License-Identifier: GPL-3.0
// cctest_countedloop_unsigned_start.c --- unsigned counter below its start
// Copyright (c) 2026 Jakob Kastelic
//
// (unsigned long long)(-15) is above 59, so the comparison is false on the
// first evaluation and the body never runs.

/* @expect 0x5a5a */
/* @exp_ticks 0x15 */
/* @sim_err 10.24 */

static unsigned long long g = 2;
static int l = 0;

int test_main(void)
{
   for (g = -15; g < 59; ++g)
      l--;
   return l + 0x5A5A;
}
