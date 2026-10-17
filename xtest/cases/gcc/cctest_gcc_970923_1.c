// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_970923_1.c --- gcc.c-torture/execute/970923-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
ts(a)
     int a;
{
  if (a < 1000 && a > 2000)
    return 1;
  else
    return 0;
}

int
tu(a)
     unsigned int a;
{
  if (a < 1000 && a > 2000)
    return 1;
  else
    return 0;
}

int test_main (void)
{
  if (ts (0) || tu (0))
    abort ();
  exit (0);
  return 0;
}
