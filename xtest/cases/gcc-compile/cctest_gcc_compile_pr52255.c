// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr52255.c --- gcc.c-torture/compile/pr52255.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/52255 */

int a, b, c[10], d[10] = { 0, 0 };

void
foo (void)
{
  for (a = 1; a <= 4; a += 1)
    d[a] = d[1];
  for (; b; ++b)
    c[0] |= 1;
}
