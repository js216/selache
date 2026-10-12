// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr78162.c --- gcc.c-torture/compile/pr78162.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/78162.
   Handle negative offsets in store merging gracefully.  */

int a, b[1][2];

void fn1()
{
  for (a = 0; a < 2; a++)
    b[-1][a] = 0;
}
