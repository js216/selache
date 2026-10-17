// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921208_1.c --- gcc.c-torture/execute/921208-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 17 */

#include <stdlib.h>

void abort (void);
void exit (int);

double
f(double x)
{
  return x*x;
}

double
Int(double (*f)(double), double a)
{
  return (*f)(a);
}

int test_main (void)
{
  if (Int(&f,2.0) != 4.0)
    abort();
  exit (0);
  return 0;
}
