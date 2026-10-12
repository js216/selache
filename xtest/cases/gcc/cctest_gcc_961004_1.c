// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_961004_1.c --- gcc.c-torture/execute/961004-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

int k = 0;

int test_main (void)
{
  int i;
  int j;

  for (i = 0; i < 2; i++)
    {
      if (k)
	{
	  if (j != 2)
	    abort ();
	}
      else
	{
	  j = 2;
	  k++;
	}
    }
  exit (0);
  return 0;
}
