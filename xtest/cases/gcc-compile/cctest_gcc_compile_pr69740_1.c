// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr69740_1.c --- gcc.c-torture/compile/pr69740-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

char a;
short b;
void fn1() {
  if (b)
    ;
  else {
    int c[1] = {0};
  l1:;
  }
  if (a)
    goto l1;
}
