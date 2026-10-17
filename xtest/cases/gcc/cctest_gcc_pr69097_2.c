// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr69097_2.c --- gcc.c-torture/execute/pr69097-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/69097 */

__attribute__((noinline, noclone)) int
f1 (int x, int y)
{
  return x % y;
}

__attribute__((noinline, noclone)) int
f2 (int x, int y)
{
  return x % -y;
}

__attribute__((noinline, noclone)) int
f3 (int x, int y)
{
  int z = -y;
  return x % z;
}

int test_main (void)
{
  if (f1 (-INT_MAX - 1, 1) != 0
      || f2 (-INT_MAX - 1, -1) != 0
      || f3 (-INT_MAX - 1, -1) != 0)
    abort ();
  return 0;
  return 0;
}
