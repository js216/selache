// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20060419_1.c --- gcc.c-torture/compile/20060419-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This failed because if conversion didn't handle insv patterns properly.  */

union y
{
  int a;
  unsigned short b;
};

extern void bar (unsigned short u, union y v);

void
foo (int check)
{
  union y x;

  if (check != 0)
    x.b = 1;
  else
    x.b = 2;
  bar (x.b, x);
}
