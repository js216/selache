// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_20001122_1.c --- gcc.c-torture/execute/ieee/20001122-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19b */
/* @sim_err 33 */

#include <stdlib.h>

void abort (void);
void exit (int);

volatile double a, *p;

int test_main (void)
{
  double c, d;
  volatile double b;

  d = 1.0;
  p = &b;
  do
  {
    c = d;
    d = c * 0.5;
    b = 1 + d;
  } while (b != 1.0);

  a = 1.0 + c;
  if (a == 1.0)
    abort();

  exit (0);
  return 0;
}
