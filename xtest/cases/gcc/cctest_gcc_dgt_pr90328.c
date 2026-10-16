// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr90328.c --- gcc.dg/torture/pr90328.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1621 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

void g(int*__restrict x, int*y)
{
  *x = *y;
}

void __attribute__((noipa)) f(int* a,int* b)
{
  for(int i=0;i<1024;++i)
    g(a+i,b+i);
}

int test_main (void)
{
  int x[1025];
  for (int i = 0; i < 1025; ++i)
    x[i] = i+1;
  f(x+1, x);
  for (int i = 0; i < 1025; ++i)
    if (x[i] != 1)
      abort ();
  return 0;
  return 0;
}
