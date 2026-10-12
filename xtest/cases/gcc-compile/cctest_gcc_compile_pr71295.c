// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr71295.c --- gcc.c-torture/compile/pr71295.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern void fn2 (long long);
int a;

void
fn1 ()
{
  long long b[3];
  a = 0;
  for (; a < 3; a++)
    b[a] = 1;
  fn2 (b[1]);
}
