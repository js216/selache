// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr41469.c --- gcc.c-torture/compile/pr41469.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-fexceptions" } */
/* { dg-require-effective-target exceptions } */

void
af (void *a)
{
}
void
bf (void)
{
  int i = 1;
  char v[i];
  af (v);
}

