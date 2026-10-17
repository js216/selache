// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980205.c --- gcc.c-torture/execute/980205.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 18 */

#include <stdlib.h>

#include <stdarg.h>

void abort (void);
void exit (int);

void fdouble (double one, ...)
{
  double value;
  va_list ap;

  va_start (ap, one);
  value = va_arg (ap, double);
  va_end (ap);

  if (one != 1.0 || value != 2.0)
    abort ();
}

int test_main (void)
{
  fdouble (1.0, 2.0);
  exit (0);
  return 0;
}
