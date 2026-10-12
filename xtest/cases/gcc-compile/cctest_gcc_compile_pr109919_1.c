// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr109919_1.c --- gcc.c-torture/compile/pr109919-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-fno-tree-dce -fno-tree-vrp" } */
int a;
int main() {
  int b = 1;
  while (a) {
    short c = b && ((a || a) & (a * c));
  }
  return 0;
}
