// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr51246.c --- gcc.c-torture/compile/pr51246.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/51246 */

int a, *b;

void
test (void)
{
  while (1)
    {
      int c;
      a = c;
      b = &c;
    }
}
