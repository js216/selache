// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr70127.c --- gcc.c-torture/execute/pr70127.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 10 */

#include <stdlib.h>

/* PR tree-optimization/70127 */

struct S { int f; signed int g : 2; } a[1], c = {5, 1}, d;
short b;

__attribute__((noinline, noclone)) void
foo (int x)
{
  if (x != 1)
    abort ();
}

int test_main (void)
{
  while (b++ <= 0)
    {
      struct S e = {1, 1};
      d = e = a[0] = c;
    }
  foo (a[0].g);
  return 0;
  return 0;
}
