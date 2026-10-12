// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr93174.c --- gcc.c-torture/compile/pr93174.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/93174 */

unsigned long long a[2];
void bar (void);

void
foo (int c)
{
  int e = c >> 2;
  a[0] += c;
  a[1] = a[0] < c;
  while (e--)
    bar ();
}
