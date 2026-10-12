// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr91919.c --- gcc.c-torture/compile/pr91919.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/91919 */

unsigned int
foo (unsigned int x, int y)
{
  return (x * 3355443200ULL + (y * 1801439851ULL >> 29) >> 25);
}
