// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr23941.c --- gcc.c-torture/execute/pr23941.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x92 */
/* @sim_err 13 */

#include <float.h>

extern void abort (void);
double d = FLT_MIN / 2.0;
int test_main (void)
{
  double x = FLT_MIN / 2.0;
  if (x != d)
    abort ();
  return 0;
  return 0;
}
