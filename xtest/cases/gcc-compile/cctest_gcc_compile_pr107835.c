// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr107835.c --- gcc.c-torture/compile/pr107835.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/107835 */

int *
foo (void)
{
  int *x = 0;
  unsigned n = n;
  for (; n; --n, ++x)
    ;
  return x;
}
