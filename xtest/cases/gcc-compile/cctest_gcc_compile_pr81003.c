// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr81003.c --- gcc.c-torture/compile/pr81003.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/81003 */

unsigned int a, b;

void
foo (void)
{
  for (b = 0; b < 13; b += 2)
    a &= !!b;
}
