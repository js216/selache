// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr91725.c --- gcc.c-torture/compile/pr91725.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/91725 */

unsigned long long
foo (unsigned long long x, unsigned long long y, int z)
{
  return (x + y) / (1 << z);
}
