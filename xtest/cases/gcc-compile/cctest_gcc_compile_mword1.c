// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_mword1.c --- gcc.c-torture/compile/mword1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (a, b)
int *a,  *b;
{
  int x;
  *a = (*b + 1);
  x = *b;
  if ((int) x)
    return 1;
  else
    return 0;
}
