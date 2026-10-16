// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr118953.c --- gcc.dg/torture/pr118953.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/118953 */
/* { dg-do run { target int32plus } } */

int a, d;
long long b, c;

int
foo (int f, int g, unsigned long long h, long long j)
{
  unsigned long long i = 0;
  if (g)
    switch (f)
      {
      case 8:
	i = b;
	break;
      case 6:
	i = c;
	break;
      }
  else
    switch (f)
      {
      case 8:
	i = h;
	break;
      case 24:
      case 32:
	i = j;
	break;
      }
  return i;
}

int test_main (void)
{
  int k = a * (409628 - 28);
  d = foo (k - 1048524, 0, k - 1048487, k - 1048531ULL);
  if (d)
    abort ();
  return 0;
}
