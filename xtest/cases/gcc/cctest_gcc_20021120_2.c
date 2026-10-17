// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20021120_2.c --- gcc.c-torture/execute/20021120-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

int g1, g2;

void foo (int x)
{
  int y;

  if (x)
    y = 793;
  else
    y = 793;
  g1 = 7930 / y;
  g2 = 7930 / x;
}

int test_main (void)
{
  foo (793);
  if (g1 != 10 || g2 != 10)
    abort ();
  exit (0);
}
