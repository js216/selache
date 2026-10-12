// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr48742.c --- gcc.c-torture/compile/pr48742.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/48742 */

void baz (int);

int
foo (void)
{
  return 1 / 0 > 0;
}

void
bar (void)
{
  baz (1 <= 2 % (3 >> 1 > 5 / 6 == 3));
}
