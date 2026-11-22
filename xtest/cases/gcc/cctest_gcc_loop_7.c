// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_7.c --- gcc.c-torture/execute/loop-7.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3e */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

void foo (unsigned int n)
{
  int i, j = -1;

  for (i = 0; i < 10 && j < 0; i++)
    {
      if ((1UL << i) == n)
	j = i;
    }

  if (j < 0)
    abort ();
}

int test_main (void)
{
  foo (64);
  exit (0);
  return 0;
}
