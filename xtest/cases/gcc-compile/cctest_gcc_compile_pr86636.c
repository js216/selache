// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr86636.c --- gcc.c-torture/compile/pr86636.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-do compile } */
/* { dg-require-effective-target pthread } */
/* { dg-options "-fsave-optimization-record -ftree-loop-vectorize -ftree-parallelize-loops=2" } */

void
n2 (int ih)
{
  while (ih < 1)
    ++ih;
}
