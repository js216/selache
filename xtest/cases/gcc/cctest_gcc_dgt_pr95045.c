// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr95045.c --- gcc.dg/torture/pr95045.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x830 */
/* @sim_err 336 */

#include <stdlib.h>

/* { dg-do run } */

int a, c, f;
long b;
char d;
int e[3];
int g[9][3][2];
int test_main (void)
{
    {
h:
      for (f = 0; f <= 5; f++) {
	  b = 3;
	  for (; b >= 0; b--) {
	      e[2] = d = 0;
	      for (; d <= 3; d++) {
		  g[8][2][0] = e[1] = c = 0;
		  for (; c <= 1; c++)
		    e[c + 1] = g[d + 5][2][c] = 4;
	      }
	      if (a)
		goto h;
	  }
      }
    }
  if (e[2] != 4)
    abort ();
  return 0;
  return 0;
}
