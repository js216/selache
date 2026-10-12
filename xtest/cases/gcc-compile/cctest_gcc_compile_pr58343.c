// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr58343.c --- gcc.c-torture/compile/pr58343.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a;

int main ()
{
  int b = a; 

  for (a = 1; a > 0; a--)
    ;

 lbl:
  if (b && a)
    goto lbl; 

  return 0;
}
