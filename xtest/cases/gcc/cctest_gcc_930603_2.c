// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930603_2.c --- gcc.c-torture/execute/930603-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3a */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

int w[2][2];

void
f (void)
{
  int i, j;

  for (i = 0; i < 2; i++)
    for (j = 0; j < 2; j++)
      if (i == j)
	w[i][j] = 1;
}

int test_main (void)
{
  f ();
  if (w[0][0] != 1 || w[1][1] != 1 || w[1][0] != 0 || w[0][1] != 0)
    abort ();
  exit (0);
  return 0;
}
