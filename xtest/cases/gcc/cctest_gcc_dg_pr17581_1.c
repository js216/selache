// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr17581_1.c --- gcc.dg/pr17581-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/17581 */
/* { dg-do run } */
/* { dg-options "-O2" } */

void abort (void);

int foo(int x)
{
  unsigned long long tmp = 0;

  switch(x) {
    case 21:
      tmp |= 1;
      tmp |= 2;
      tmp |= 8;
      break;
    default:
      break;
  }
  
  return (int)tmp;
}

int test_main (void)
{
  if (foo(21) != 11)
    abort ();
  return 0;
}

