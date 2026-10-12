// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr70263_1.c --- gcc.c-torture/compile/pr70263-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a[91];
int b, c;
void fn1() {
  int n, m;
  do {
    a[c--];
    a[--c] = m;
    a[--m] = b;
  } while (n);
}

