// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010221_1.c --- gcc.c-torture/execute/20010221-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int n = 2;

int test_main (void)
{
  int i, x = 45;

  for (i = 0; i < n; i++)
    {
      if (i != 0)
	x = ( i > 0 ) ? i : 0;
    }

  if (x != 1)
    abort ();
  exit (0);
}
