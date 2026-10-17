// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110252_1.c --- gcc.c-torture/execute/pr110252-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* This is reduced from sel-sched.cc which was noticed was being miscompiled too. */
int g(int min_need_stall) __attribute__((__noipa__));
int g(int min_need_stall)
{
  return  min_need_stall < 0 ? 1 : ((min_need_stall) < (1) ? (min_need_stall) : (1));
}
int test_main (void)
{
  for(int i = -100; i <= 100; i++)
    {
      int t = g(i);
      if (t != (i!=0))
        abort();
    }
  return 0;
}
