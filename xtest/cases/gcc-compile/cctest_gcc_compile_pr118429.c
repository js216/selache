// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr118429.c --- gcc.c-torture/compile/pr118429.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void h(long, long, long, long, long, long, long, long, long, long);
long i(long, long, long, long, long, long, long, long, long, long);
void f(long a0, long a1, long a2, long a3, long a4, long a5,
       long a6, long a7, long a8, long a9) {
  i(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  h(a0, 1, 1, 1, 1, 1, 1, 1, 0, 0);
}
