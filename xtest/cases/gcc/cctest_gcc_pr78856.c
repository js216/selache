// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr78856.c --- gcc.c-torture/execute/pr78856.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x6d */
/* @sim_err 18 */

extern void exit (int);

int a, b, c, d, e, f[3]; 

int test_main (void) 
{
  while (d)
    while (1)
      ;
  int g = 0, h, i = 0;
  for (; g < 21; g += 9) 
    {
      int j = 1;
      for (h = 0; h < 3; h++)
	f[h] = 1;
      for (; j < 10; j++) {
	d = i && (b ? 0 : c); 
	i = 1;
	if (g)
	  a = e;
      }
  }
  exit (0);
  return 0;
}

