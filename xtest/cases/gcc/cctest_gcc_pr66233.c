// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr66233.c --- gcc.c-torture/execute/pr66233.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5a */
/* @sim_err 16 */

#include <stdlib.h>

/* PR tree-optimization/66233 */

unsigned int v[8];

__attribute__((noinline, noclone)) void
foo (void)
{
  int i;
  for (i = 0; i < 8; i++)
    v[i] = (float) i;
}

int test_main (void)
{
  unsigned int i;
  foo ();
  for (i = 0; i < 8; i++)
    if (v[i] != i)
      abort ();
  return 0;
  return 0;
}
