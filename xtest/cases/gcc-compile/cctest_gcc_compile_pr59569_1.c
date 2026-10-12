// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr59569_1.c --- gcc.c-torture/compile/pr59569-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/59569 */
extern char c;

void
foo (int i, char **j)
{
  while (i)
    j[--i] = &c;
}
