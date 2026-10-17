// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_pr28634.c --- gcc.c-torture/execute/ieee/pr28634.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 17 */

#include <stdlib.h>

/* PR rtl-optimization/28634.  On targets with delayed branches,
   dbr_schedule could do the next iteration's addition in the
   branch delay slot, then subtract the value again if the branch
   wasn't taken.  This can lead to rounding errors.  */
void abort (void);
void exit (int);
double x = -0x1.0p53;
double y = 1;
int test_main (void)
{
  while (y > 0)
    y += x;
  if (y != x + 1)
    abort ();
  exit (0);
  return 0;
}
