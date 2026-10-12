// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr38807.c --- gcc.c-torture/compile/pr38807.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/38807 */

int
baz (short x)
{
  return x;
}

int a, b;

int
bar (int x)
{
  if (baz (a ^ x ^ a))
    return b;
  return 0;
}

int
foo (void)
{
  return bar (a == 0 || 1 == 1 - a) ? 1 : bar (1 && a);
}
