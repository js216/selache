// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr108639.c --- gcc.c-torture/compile/pr108639.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/108639 */

long long a;

int
main ()
{
  a = a ? 0 || 0 % 0 : 0;
  a = a << a;
  return 0;
}
