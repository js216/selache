// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20161123_1.c --- gcc.c-torture/compile/20161123-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double
f (long double x)
{
  union { long double ld; double d[2]; } u;
  u.ld = x;
  return u.d[1];
}
