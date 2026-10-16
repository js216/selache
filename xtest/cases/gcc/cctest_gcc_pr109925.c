// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr109925.c --- gcc.c-torture/execute/pr109925.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x54 */
/* @sim_err 12 */

#include <stdlib.h>

/* PR tree-optimization/109925 */

int a, c, f;

int test_main (void)
{
  int g[2];
  for (c = 0; c < 2; c++)
    {
      {
	char h[20], *b = h;
	int d = 48, e = 0;
	while (d && e < 5)
	  b[e++] = d /= 10;
	f = e;
      }
      g[f - 2 + c] = 0;
    }
  for (;;)
    {
      for (; a <= 4; a++)
	if (g[0])
	  break;
      break;
    }
  if (a != 5)
    abort ();
  return 0;
  return 0;
}
