// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_cvt_1.c --- gcc.c-torture/execute/cvt-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3c */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

static inline long
g1 (double x)
{
  return (double) (long) x;
}

long
g2 (double f)
{
  return f;
}

double
f (long i)
{
  if (g1 (i) != g2 (i))
    abort ();
  return g2 (i);
}

int test_main (void)
{
  if (f (123456789L) != 123456789L)
    abort ();
  if (f (123456789L) != g2 (123456789L))
    abort ();
  exit (0);
  return 0;
}
