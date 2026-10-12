// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr44988.c --- gcc.c-torture/compile/pr44988.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct S
{
  int i;
};

extern void bar (struct S);

void
foo (void)
{
  int i = 0;
  bar (*(struct S *) &i);
}
