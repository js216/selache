// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr79413.c --- gcc.c-torture/compile/pr79413.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/79413 */

void
foo ()
{
  int a[1/0];
}

void
bar (void)
{
  foo ();
}
