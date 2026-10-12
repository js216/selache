// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr39999.c --- gcc.c-torture/compile/pr39999.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo(void *);
void
MMAPGCD (int *A1, int *A2)
{
  int *t;

  do
    {
      t = A1;
      A1 = A2;
      A2 = t;
    }
  while (A2[-1]);

  foo (A1-1);
  foo (A2-1);
}

