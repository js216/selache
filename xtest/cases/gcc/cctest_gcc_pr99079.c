// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr99079.c --- gcc.c-torture/execute/pr99079.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/99079 */

__attribute__((noipa)) unsigned long long
foo (int x)
{
  unsigned long long s = 1 << x;
  return 4897637220ULL % s;
}

int test_main (void)
{
  if (sizeof(int) * CHAR_BIT != 32)
    return 0;
  if (foo (31) != 4897637220ULL)
    abort ();
  return 0;
  return 0;
}
