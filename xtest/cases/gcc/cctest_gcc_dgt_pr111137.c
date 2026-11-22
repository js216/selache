// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr111137.c --- gcc.dg/torture/pr111137.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4a */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

int b[3][8];
short d;
volatile int t = 1;

void __attribute__((noipa))
foo()
{
  int  g = t;
  for (int e = 1; e >= 0; e--)
    {
      d = 1;
      for (; d >= 0; d--)
	{
	  b[0][d * 2 + 1] = 0;
	  b[g - 1 + d][0] ^= 1;
	  b[0][d * 2 + 2] = 0;
	  b[g - 1 + d][1] ^= 1;
	}
    }
}

int test_main (void)
{
  foo ();
  if (b[0][1] != 1)
    abort();
  return 0;
}
