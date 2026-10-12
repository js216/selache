// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr78883.c --- gcc.c-torture/compile/pr78883.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-do compile } */

int foo (int *p)
{
  int i;
  for (i = 0; i < 5; i++)
    {
      if (p[i] & 1)
        return i;
    }
  return -1;
}
