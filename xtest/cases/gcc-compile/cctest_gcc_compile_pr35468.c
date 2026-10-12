// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr35468.c --- gcc.c-torture/compile/pr35468.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR tree-optimization/35468 */
/* { dg-do compile } */

void
foo (void)
{
  *(char *) "c" = 'x';
}
