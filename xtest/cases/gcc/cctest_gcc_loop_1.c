// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_1.c --- gcc.c-torture/execute/loop-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x38 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  int i, j, k[3];

  j = 0;
  for (i=0; i < 3; i++)
    {
      k[i] = j++;
    }

  for (i=2; i >= 0; i--)
    {
      if (k[i] != i)
	abort ();
    }

  exit (0);
  return 0;
}
