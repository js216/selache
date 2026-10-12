// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030416_1.c --- gcc.c-torture/compile/20030416-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void bar (void);

void foo(int x)
{
  if (x > 3)
    {;}
  else
    bar();
  x = 9;
}

int
main(void)
{
  int j;

  foo(j);
  return j;
}
