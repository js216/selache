// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20140723_1.c --- gcc.c-torture/compile/20140723-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double f(double a, double b, int c, int d)
{
  return (c>10&&d>20)?a:b;
}
