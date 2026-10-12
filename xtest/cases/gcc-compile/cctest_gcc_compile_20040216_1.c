// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040216_1.c --- gcc.c-torture/compile/20040216-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int foo (int a, int b, int c, int d)
{
  return ~a & ~b & ~c & ~d;
}
