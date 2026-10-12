// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20050516_1.c --- gcc.c-torture/compile/20050516-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/21610 */

struct S { char s; };
struct T { struct S t; };

struct S *const p = &((struct T * const) (0x4000))->t;

void
foo (void)
{
  p->s = 0;
}
