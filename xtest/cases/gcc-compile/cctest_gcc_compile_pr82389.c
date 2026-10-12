// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr82389.c --- gcc.c-torture/compile/pr82389.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/82389 */

void bar (short);

void
foo (void)
{
  short a[5];
  int b;
  for (b = -1290603998; b < 5; b++)
    a[b] = 0;
  bar (a[3]);
}
