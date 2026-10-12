// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr93949.c --- gcc.c-torture/compile/pr93949.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/93949 */

void
foo (void)
{
  register const double d[3] = { 0., 1., 2. };
}
