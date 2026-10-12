// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr111442_1.c --- gcc.c-torture/compile/pr111442-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


int *a, b;
int main() {
  int d = 1, e;
  if (d)
    e = a ? 0 % 0 : 0;
  if (d)
    a = &d;
  d = -1;
  b = d & e;
  b = 2 * e ^ 1;
  return 0;
}
