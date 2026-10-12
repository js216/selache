// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr80422.c --- gcc.c-torture/compile/pr80422.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


int a, c, f;
short b, d, e;

int fn1 (int h)
{ 
  return a > 2 || h > a ? h : h << a;
}

void fn2 ()
{ 
  int j, k;
  while (1)
    { 
      k = c && b;
      f &= e > (fn1 (k) && j);
      if (!d)
        break;
    }
}

int main ()
{ 
  fn2 ();
  return 0;
}
