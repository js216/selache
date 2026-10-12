// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr94179.c --- gcc.c-torture/compile/pr94179.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/94179 */

struct S { char c, d, e[64]; } a;

unsigned char *
foo (int b)
{
  return (unsigned char *)((char *)&a.e[b != 0] - (char *)&((struct S *)0)->d);
}
