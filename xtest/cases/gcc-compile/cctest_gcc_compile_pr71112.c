// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr71112.c --- gcc.c-torture/compile/pr71112.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/71112.  */
/* { dg-additional-options "-fpie" { target pie } } */

extern int dbs[100];
void f (int *);
int nscd_init (void)
{
  f (dbs);
  return 0;
}
