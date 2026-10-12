// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20081101_1.c --- gcc.c-torture/compile/20081101-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int foo (int i, int b)
{
  int mask;
  int result;
  if (b)
    mask = -1;
  else
    mask = 0;
  result = i + 1;
  result = result & mask;
  return result;
}
