// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr113756.c --- gcc.dg/pr113756.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/113756 */
/* { dg-do run { target int32plus } } */
/* { dg-options "-O2" } */

int d, e, i, k, l = -8;
signed char h, j;

int
bar (int n, int o, int p3)
{
  int a = o - p3, b = n - p3, c = a + b, f = -b, g = c < 0 ? -c : c;
  return a <= f && a <= g ? o : p3;
}

void
foo (int *n, unsigned short o)
{
  unsigned p = 8896;
  for (; e >= 0; e--)
    p = 5377;
  for (; h <= 0; h++)
    for (; j <= 0; j++)
      {
	*n = 1611581749;
	i = bar (34, p - 5294, *n - 1611581687);
	k = i + p + 65535 + o + *n - 1611718251;
	if (k != 0)
	  abort ();
      }
}

int test_main (void)
{
  foo (&l, l);
  return 0;
}
