// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr55955.c --- gcc.c-torture/compile/pr55955.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-effective-target int32plus } */
/* PR tree-optimization/55955 */

int b;

void
foo (int x)
{
  int a;
  for (a = x; a < 2; a++)
    for (b = 0; b < 2; b++)
      *(unsigned short *) 0x100000UL %= 46;
}
