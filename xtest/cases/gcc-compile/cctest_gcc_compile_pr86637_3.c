// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr86637_3.c --- gcc.c-torture/compile/pr86637-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-fsave-optimization-record -ftree-slp-vectorize --param ggc-min-expand=0 --param ggc-min-heapsize=1024" } */
void
te (void)
{
}

int
main (void)
{
  return 0;
}
