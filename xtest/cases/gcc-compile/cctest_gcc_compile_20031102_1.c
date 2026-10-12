// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20031102_1.c --- gcc.c-torture/compile/20031102-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR optimization/10817.
   Check that the following code doesn't cause any problems
   for GCC's if-conversion passes.  */

int foo(int t)
{
  int result = 0;
  if (t != 0)
    result = t;
  return result;
}

