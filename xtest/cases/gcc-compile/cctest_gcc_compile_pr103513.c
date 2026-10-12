// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr103513.c --- gcc.c-torture/compile/pr103513.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a;
void b(int c) {
  int d = 3;
  d ^= c < 2;
  if (d < 3 && a)
    while (1)
      b(!a);
}
