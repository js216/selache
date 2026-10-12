// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr77754_5.c --- gcc.c-torture/compile/pr77754-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/77754 */

int fn3();

void fn4(int[][fn3 ()]);
void fn4(int x[][fn3 ()])
{
}

void fn1() {
  void fn2(int[][fn3 ()]);
  int a[10][fn3 ()];
  fn4 (a);
}
