// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr21964_1.c --- gcc.c-torture/execute/pr21964-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

void
foo (int n, int m)
{
  if (m == 0)
    exit (0);
  else if (n != 0)
    abort ();
  else
    foo (n++, m - 1);
}
 
int test_main (void)
{
  foo (0, 4);
  return 0;
}
