// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930506_1.c --- gcc.c-torture/compile/930506-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

long long
f (a)
     double a;
{
  double b;
  unsigned long long v;

  b = a / 2.0;
  v = (unsigned) b;
  a -= (double) v;
  return v;
}
