// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_mzero5.c --- gcc.c-torture/execute/ieee/mzero5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x54 */
/* @sim_err 14 */

#include <string.h>

#include <stdlib.h>

/* Test gcse handling of IEEE 0/-0 rules.  */
void abort (void);
static double zero = 0.0;

int
negzero_check (double d)
{
  if (d == 0)
    return !!memcmp ((void *)&zero, (void *)&d, sizeof (double));
  return 0;
}

int
sub (double d, double e)
{
  if (d == 0.0 && e == 0.0
      && negzero_check (d) == 0 && negzero_check (e) == 0)
    return 1;
  else
    return 0;
}

int test_main (void)
{
  double minus_zero = -0.0;
  if (sub (minus_zero, 0))
    abort ();
  return 0;
  return 0;
}
