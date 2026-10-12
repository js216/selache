// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr53187.c --- gcc.c-torture/compile/pr53187.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/53187 */

void bar (int);

void
foo (int x, double y, double z)
{
  _Bool t = z >= y;
  if (!t || x)
    bar (t ? 1 : 16);
}
