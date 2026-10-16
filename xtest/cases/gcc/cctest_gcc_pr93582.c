// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr93582.c --- gcc.c-torture/execute/pr93582.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 10 */

#include <stdlib.h>

/* PR tree-optimization/93582 */

short a;
int b, c;

__attribute__((noipa)) void
foo (void)
{
  b = c;
  a &= 7;
}

int test_main (void)
{
  c = 27;
  a = 14;
  foo ();
  if (b != 27 || a != 6)
    abort ();
  return 0;
  return 0;
}
