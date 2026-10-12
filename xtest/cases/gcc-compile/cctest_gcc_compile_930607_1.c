// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930607_1.c --- gcc.c-torture/compile/930607-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-effective-target indirect_calls } */

typedef void f ();
typedef f *pf;
long long i;

void
g (void)
{
  long long p = i;
  ((pf) (long) p) ();
}
