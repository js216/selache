// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr68963.c --- gcc.dg/torture/pr68963.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xbf */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

static const float a[3] = { 1, 2, 3 };
int b = 3;

__attribute__((noinline, noclone)) void
bar (int x)
{
  if (x != b++)
    abort ();
}

void
foo (float *x, int y)
{
  int i;
  for (i = 0; i < 2 * y; ++i)
    {
      if (i < y)
	x[i] = a[i];
      else
	{
	  bar (i);
	  x[i] = a[i - y];
	}
    }
}

int test_main (void)
{
  float x[10];
  unsigned int i;
  for (i = 0; i < 10; ++i)
    x[i] = 1337;
  foo (x, 3);
  for (i = 0; i < 10; ++i)
    if (x[i] != (i < 6 ? (i % 3) + 1 : 1337))
      abort ();
  return 0;
  return 0;
}
