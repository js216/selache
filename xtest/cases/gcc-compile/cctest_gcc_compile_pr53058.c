// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr53058.c --- gcc.c-torture/compile/pr53058.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/53058 */

int a, b, c;

void
foo ()
{
  c = b >> 16;
  if (c > 32767)
    c = 0;
  a = b;
}
