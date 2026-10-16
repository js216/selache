// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr58431.c --- gcc.c-torture/execute/pr58431.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 16 */

#include <stdlib.h>

char a, h;
int b, d, e, g, j, k;
volatile int c;
short i;

int test_main (void)
{
  int m;

  m = i ^= 1;
  for (b = 0; b < 1; b++)
    {
      char o = m;
      g = k;
      j = j || c;
      if (a != o)
	for (; d < 1; d++)
	  ;
      else
	{
	  char *p = &h;
	  *p = 1;
	  for (; e; e++)
	    ;
	}
    }

  if (h != 0)
    abort(); 

  return 0;
  return 0;
}
