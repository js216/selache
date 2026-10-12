// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_charmtst.c --- gcc.c-torture/compile/charmtst.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo (int);
void bar (int, int);

int
c_move_tst (char b)
{
  char a;

  a = b;
  b = 'b';
  foo (a);
  foo (b);
  foo (a);
  bar (a, b);
  b = a;
  if (b == 0)
    a++;
  return a + b;
}
