// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr61042.c --- gcc.c-torture/compile/pr61042.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/61042 */

int a, b, c[1], d, f;

void
foo ()
{
  for (; b; b++)
    c[0] = c[f] && (d = a);
}
