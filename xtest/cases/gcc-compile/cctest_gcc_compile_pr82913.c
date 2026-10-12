// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr82913.c --- gcc.c-torture/compile/pr82913.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/82913 */

unsigned int a;
unsigned long int b;

int
foo (void)
{
  ++a;
  b = 0;
}

unsigned long int
bar (int x)
{
  if (!foo () || !a)
    {
      int c = a != b;
      if (c != x)
        return a;
    }
  return 0;
}
