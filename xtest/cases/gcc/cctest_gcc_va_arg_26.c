// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_va_arg_26.c --- gcc.c-torture/execute/va-arg-26.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x32 */
/* @sim_err 17 */

#include <stdlib.h>

#include <stdarg.h>

void abort (void);
void exit (int);

double f (float f1, float f2, float f3, float f4,
	  float f5, float f6, ...)
{
  va_list ap;
  double d;

  va_start (ap, f6);
  d = va_arg (ap, double);
  va_end (ap);
  return d;
}

int test_main (void)
{
  if (f (1, 2, 3, 4, 5, 6, 7.0) != 7.0)
    abort ();
  exit (0);
  return 0;
}
