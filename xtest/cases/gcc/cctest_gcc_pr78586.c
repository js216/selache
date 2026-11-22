// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr78586.c --- gcc.c-torture/execute/pr78586.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x152 */
/* @sim_err 55 */

#include <stdlib.h>
#include <stdio.h>

/* PR tree-optimization/78586 */

void
foo (unsigned long x)
{
  char a[30];
  unsigned long b = sprintf (a, "%lu", x);
  if (b != 4)
    abort ();
}

int test_main (void)
{
  foo (1000);
  return 0;
  return 0;
}
