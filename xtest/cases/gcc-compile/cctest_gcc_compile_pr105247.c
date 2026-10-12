// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr105247.c --- gcc.c-torture/compile/pr105247.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/105247 */

int a;

void
foo (void)
{
  int y = -8;
  a = 1 << y;
}
