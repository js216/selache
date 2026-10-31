// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20060425_1.c --- gcc.dg/20060425-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O1" } */

/* This failed because if conversion didn't handle insv patterns properly.  */

void abort (void);

union y
{
  int a;
  unsigned short b;
};

void __attribute__ ((noinline))
bar (unsigned short u, union y v)
{
  if (u != 1)
    abort ();
}

void __attribute__ ((noinline))
foo (int check)
{
  union y x;

  if (check != 0)
    x.b = 1;
  else
    x.b = 2;
  bar (x.b, x);
}

int test_main (void)
{
  foo (1);
  return 0;
}
