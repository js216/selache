// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr35171.c --- gcc.c-torture/compile/pr35171.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int f(int a, int b, short c, int d, short e)
{
  int i;
  for (i = 1; i <= 2 ; i++) {
    c -= 4;
    a = c;
    d = d + (b?b:e);
  }
  return a + d;
}
