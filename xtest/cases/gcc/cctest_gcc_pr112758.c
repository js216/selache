// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr112758.c --- gcc.c-torture/execute/pr112758.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR rtl-optimization/112758 */

int a = -INT_MAX - 1;

int test_main (void)
{
  if (-INT_MAX - 1U == 0x80000000ULL)
    {
      unsigned long long b = 0xffff00ffffffffffULL;
      if ((b & a) != 0xffff00ff80000000ULL)
	abort ();
    }
  return 0;
  return 0;
}
