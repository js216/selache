// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_acc2.c --- gcc.c-torture/execute/ieee/acc2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x62 */
/* @sim_err 16 */

#include <float.h>

#include <stdlib.h>

/* Tail call optimizations would reverse the order of multiplications
   in func().  */

void abort (void);
void exit (int);

double func (const double *array)
{
  double d = *array;
  if (d == 1.0)
    return d;
  else
    return d * func (array + 1);
}

int test_main (void)
{
  double values[] = { DBL_MAX, 2.0, 0.5, 1.0 };
  if (func (values) != DBL_MAX)
    abort ();
  exit (0);
  return 0;
}
