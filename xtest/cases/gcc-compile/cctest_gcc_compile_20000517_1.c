// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000517_1.c --- gcc.c-torture/compile/20000517-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void test2 (int*, int, int, int);

void test ()
{
  int l;

  test2 (0, 0, 0, 0);
  test2 (&l, 0, 0, 0);
}
