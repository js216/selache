// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_float.c --- gcc.c-torture/compile/float.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double
foo (a, b, c)
     double a, b, c;
{
  return a * b + c * a;
}
