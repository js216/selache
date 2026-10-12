// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr37878.c --- gcc.c-torture/compile/pr37878.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/37878 */

double y, z;
void foo (long x)
{
  y = *(double *) ((long *) (x - 1) + 1);
  z = *(double *) ((long *) (x - 1) + 1);
}

