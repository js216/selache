// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr104839.c --- gcc.c-torture/execute/pr104839.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/104839 */

__attribute__((noipa)) short
foo (void)
{
  return -1;
}

__attribute__((noipa)) int
bar (void)
{
  short i = foo ();
  if (i == -2)
    return 2;
  long k = i;
  int j = -1;
  volatile long s = 300;
  if (k < 0)
    {
      k += s;
      if (k < 0)
	j = 0;
    }
  else if (k >= s)
    j = 0;
  if (j != -1)
    return 1;
  return 0;
}

int test_main (void)
{
  if (bar () != 0)
    abort ();
  return 0;
  return 0;
}
