// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr43879_3.c --- gcc.dg/torture/pr43879-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25b */
/* @sim_err 49 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-fipa-pta" } */

typedef unsigned long ulong;

int __attribute__((noinline, noclone))
f4 (int a, int b, int c, int d, int e)
{
  return a + b + c + d + e;
}

void __attribute__((noinline, noclone))
f3 (int *p)
{
  *p = f4(1, 2, 3, 4, 5);
}

void __attribute__((noinline, noclone))
f2 ()
{
  int unused;
  f3 (&unused);
}

void __attribute__((noinline, noclone))
f1 (ulong e, ulong f)
{
  if (e > 5 || f > 5) abort();
  f2 ();
}


int test_main (void)
{
 ulong e, f;
 for (e = 5; e > 0; e--)
   for (f = 5; f > 0; f--)
     f1(e, f);
 return 0;
}

