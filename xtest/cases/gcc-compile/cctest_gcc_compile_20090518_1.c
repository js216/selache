// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20090518_1.c --- gcc.c-torture/compile/20090518-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

float
foo(int i)
{
  int j = i == 42;
  return *(float *)&j;
}
