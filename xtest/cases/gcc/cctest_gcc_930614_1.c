// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930614_1.c --- gcc.c-torture/execute/930614-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

void
f (double *ty)
{
  *ty = -1.0;
}

int test_main (void)
{
  double foo[6];
  double tx = 0.0, ty, d;

  f (&ty);

  if (ty < 0)
    ty = -ty;
  d = (tx > ty) ? tx : ty;
  if (ty != d)
    abort ();
  exit (0);
  return 0;
}
