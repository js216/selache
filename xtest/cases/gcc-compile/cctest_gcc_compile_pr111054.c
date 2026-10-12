// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr111054.c --- gcc.c-torture/compile/pr111054.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-additional-options "-fno-guess-branch-probability" } */
void *p, *q;
int i, j;

void
foo (void)
{
  for (i = 0; i < 20; i++)
    if (i < j)
      p = q;
}
