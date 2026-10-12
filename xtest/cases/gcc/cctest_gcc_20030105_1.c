// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030105_1.c --- gcc.c-torture/execute/20030105-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2f */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

int __attribute__ ((noinline))
foo ()
{
  const int a[8] = { 0, 1, 2, 3, 4, 5, 6, 7 };
  int i, sum;

  sum = 0;
  for (i = 0; i < sizeof (a) / sizeof (*a); i++)
    sum += a[i];

  return sum;
}

int test_main (void)
{
  if (foo () != 28)
    abort ();
  exit (0);
}
