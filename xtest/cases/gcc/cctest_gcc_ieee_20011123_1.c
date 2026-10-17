// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_20011123_1.c --- gcc.c-torture/execute/ieee/20011123-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  double db1 = 1.7976931348623157e+308;
  long double ldb1 = db1;

  if (sizeof (double) != 8 || sizeof (long double) != 16)
    exit (0);

  if (ldb1 != 1.7976931348623157e+308)
    abort ();
  exit (0);
  return 0;
}
