// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr59014.c --- gcc.c-torture/execute/pr59014.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/59014 */

int a = 2, b, c, d;

int
foo ()
{
  for (;; c++)
    if ((b > 0) | (a & 1))
      ;
    else
      {
	d = a;
	return 0;
      }
}

int test_main (void)
{
  foo ();
  if (d != 2)
    abort ();
  return 0;
  return 0;
}
