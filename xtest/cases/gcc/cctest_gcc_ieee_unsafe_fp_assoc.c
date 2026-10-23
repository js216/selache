// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_unsafe_fp_assoc.c --- gcc.c-torture/execute/ieee/unsafe-fp-assoc.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

#include <float.h>

extern void abort(void);

static const double C = DBL_MAX;

double foo(double x)
{
        return ( ( (x * C) * C ) * C);
}

int test_main (void)
{
  double d = foo (0.0);
  if (d != 0.0)
   abort ();

  return 0;
  return 0;
}
