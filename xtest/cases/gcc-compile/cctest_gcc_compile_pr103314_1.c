// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr103314_1.c --- gcc.c-torture/compile/pr103314-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "" } */
int main() {
  int t = 1;
  unsigned c = 0, d1 = t ? 1 ^ c ^ 1 >> (-1) : 0; /* { dg-warning "is negative"  } */
  return d1;
}
