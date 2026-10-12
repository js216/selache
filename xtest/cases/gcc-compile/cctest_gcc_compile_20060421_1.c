// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20060421_1.c --- gcc.c-torture/compile/20060421-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This test used to ICE on ARM with -mcpu=iwmmxt.  */
/* { dg-require-stack-size "249*8+1" } */

void
foo (void)
{
  long long int a;
  unsigned long b[249]; /* >= 249 causes failure */
  register unsigned int c;
  b[c] = (a & (1ULL << c)) ? 1 : 0;
}
