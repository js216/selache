// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr45047.c --- gcc.c-torture/compile/pr45047.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/45047 */

void
foo (const unsigned short *w, char *x, int y, int z)
{
  int i;
  for (i = 0; i < y; i++)
    x[i] = w[i] == z;
}
