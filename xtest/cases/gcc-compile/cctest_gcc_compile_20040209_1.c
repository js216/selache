// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040209_1.c --- gcc.c-torture/compile/20040209-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* The following code used to ICE in fold_convert.  */

float ceilf(float);

int foo(float x)
{
  return (double)ceilf(x);
}

