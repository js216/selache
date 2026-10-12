// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr60268.c --- gcc.c-torture/compile/pr60268.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-flive-range-shrinkage" } */
void f()
{
  int i = 0;
  void *p = 0;
}
