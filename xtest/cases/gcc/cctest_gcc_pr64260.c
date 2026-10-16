// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr64260.c --- gcc.c-torture/execute/pr64260.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 16 */

#include <stdlib.h>

/* PR rtl-optimization/64260 */

int a = 1, b;

void
foo (char p)
{
  int t = 0;
  for (; b < 1; b++)
    {
      int *s = &a;
      if (--t)
	*s &= p;
      *s &= 1;
    }
}

int test_main (void)
{
  foo (0);
  if (a != 0)
    abort ();
  return 0;
  return 0;
}
