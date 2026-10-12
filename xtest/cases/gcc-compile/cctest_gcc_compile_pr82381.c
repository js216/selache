// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr82381.c --- gcc.c-torture/compile/pr82381.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/82381 */
/* { dg-do compile } */

signed char b, h;
unsigned short c, e;
short int d, f, g;

void
foo ()
{
  if (h)
    {
      short a = -(d + c - b);
      f = e - a - -d;
    }
  if (c)
    g = 0;
}
