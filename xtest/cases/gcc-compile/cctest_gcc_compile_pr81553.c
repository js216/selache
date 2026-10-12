// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr81553.c --- gcc.c-torture/compile/pr81553.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/81553 */

int a, b, c, d;

void
foo (void)
{
  d = 1 >> c >> 1;
  b = ~(209883449764912897ULL & d) << (0 >= a) | ~d;
}
