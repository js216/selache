// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_8.c --- gcc.c-torture/execute/loop-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x34 */
/* @sim_err 17 */

#include <stdlib.h>

void abort (void);
void exit (int);

double a[3] = { 0.0, 1.0, 2.0 };

void bar (int x, double *y)
{
  if (x || *y != 1.0)
    abort ();
}

int test_main (void)
{
  double c;
  int d;
  for (d = 0; d < 3; d++)
  {
    c = a[d];
    if (c > 0.0) goto e;
  }
  bar(1, &c);
  exit (1);
e:
  bar(0, &c);
  exit (0);
  return 0;
}
