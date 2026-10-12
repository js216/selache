// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr84860.c --- gcc.c-torture/compile/pr84860.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/84860 */

void
foo (int x, int y)
{
  while (x < 1)
    {
      x = y;
      y = ((float)1 / 0) ? 2 : 0;
    }
}
