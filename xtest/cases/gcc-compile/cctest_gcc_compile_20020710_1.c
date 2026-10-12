// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020710_1.c --- gcc.c-torture/compile/20020710-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Red Hat bugzilla #68395
   PR middle-end/7245
   This testcase ICEd on IA-32 because shift & compare patterns
   predicates allowed any immediate, but constraints allowed only
   numbers from 1 to 31.  */

void foo (int *x, unsigned int y)
{
  int a = y >> -13;
  if (a)
    *x = a;
}
