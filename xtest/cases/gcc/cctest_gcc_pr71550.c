// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr71550.c --- gcc.c-torture/execute/pr71550.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x55 */
/* @sim_err 13 */

#include <stdlib.h>
#include <stdio.h>

extern void exit (int);

int a = 3, b, c, f, g, h;
unsigned d;
char *e;

int test_main (void)
{
  for (; a; a--)
    {
      int i;
      if (h && i)
	printf ("%d%d", c, f);
      i = 0;
      for (; i < 2; i++)
	if (g)
	  for (; d < 10; d++)
	    b = *e;
      i = 0;
      for (; i < 1; i++)
	;
    }
  exit (0);
  return 0;
}
