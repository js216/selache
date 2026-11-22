// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_va_arg_12.c --- gcc.c-torture/execute/va-arg-12.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 10 */

#include <stdlib.h>

#include <stdarg.h>

void abort (void);
void exit (int);

/*typedef unsigned long L;*/
typedef double L;
void f (L p0, L p1, L p2, L p3, L p4, L p5, L p6, L p7, L p8, ...)
{
  va_list select;

  va_start (select, p8);

  if (va_arg (select, L) != 10.)
    abort ();
  if (va_arg (select, L) != 11.)
    abort ();
  if (va_arg (select, L) != 0.)
    abort ();

  va_end (select);
}

int test_main (void)
{
  f (1., 2., 3., 4., 5., 6., 7., 8., 9., 10., 11., 0.);
  exit (0);
  return 0;
}
