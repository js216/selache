// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr56448.c --- gcc.c-torture/compile/pr56448.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/56448 */

volatile int a[1];
int b;

void
foo ()
{
  for (;;)
    {
      int *c[3][6] = { 0, 0, 0, &b, 0, 0, 0, 0, &b, 0, 0, 0, 0, 0, 0, 0, &b, (int *) &a[0] };
      b = *c[2][5];
    }
}
