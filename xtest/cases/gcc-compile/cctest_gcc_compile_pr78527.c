// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr78527.c --- gcc.c-torture/compile/pr78527.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/78527 */

unsigned a;
short b, e;
int *c;
char d;

int
main ()
{
  int f = 80;
  for (;;) {
    if (f > 432)
      *c = a;
    while (b)
      if (d)
        e = -(a >> f);
    c = &f;
    b = e;
  }
}
