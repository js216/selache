// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr125039.c --- gcc.c-torture/compile/pr125039.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/125039 */

void
foo ()
{
  double b = b, c = c;
  if (c)
    c = -c;
  double d = b == c ? b : c;
  if (c != d)
    foo ();
}
