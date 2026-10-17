// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990527_1.c --- gcc.c-torture/execute/990527-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

int sum;

void
g (int i)
{
  sum += i;
}

void
f(int j)
{
  int i;

  for (i = 0; i < 9; i++)
    {
      j++;
      g (j);
      j = 9;
    }
}

int test_main (void)
{
  f (0);
  if (sum != 81)
    abort ();
  exit (0);
  return 0;
}

