// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_mtst.c --- gcc.c-torture/compile/mtst.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (int *p, int c)
{
  int a, b;
  a = p[0];
  b = p[1];
  c = p[2];
  if (b == 0)
    goto foo1;
  if (b < 0)
    goto foo2;;

  return a + b + c;
 foo1:
  return 1;
 foo2:
  return 2;
}
