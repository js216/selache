// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr77754_2.c --- gcc.c-torture/compile/pr77754-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

// { dg-require-effective-target indirect_calls }
/* PR c/77754 */

int fn3();

void (**fn5) (int[][fn3 ()]);

void fn1 () {
  int a[10][fn3 ()];
  (**fn5) (a);
}
