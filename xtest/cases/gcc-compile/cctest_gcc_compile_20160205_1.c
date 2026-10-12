// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20160205_1.c --- gcc.c-torture/compile/20160205-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a[32];
int fn1(int d) {
  int c = 1;
  for (int b = 0; b < 32; b++)
    if (a[b])
      c = 0;
  return c;
}
