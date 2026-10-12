// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20011130_1.c --- gcc.c-torture/compile/20011130-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct S { int i; };
extern struct S x[];
char *bar (const struct S *);
void foo (void)
{
  bar (x);
}
