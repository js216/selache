// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr61222_2.c --- gcc.c-torture/compile/pr61222-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a, b, d;
int main (void)
{
  int c = a && 1;
  d = 1 << (((c | (b - 842)) << 1) + 1);
  return 0;
}
