// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr23233_1.c --- gcc.c-torture/compile/pr23233-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo (volatile long long *x)
{
  while (*x)
    {
      *x = 0;
      *((volatile char *) 0) = 0;
    }
}
