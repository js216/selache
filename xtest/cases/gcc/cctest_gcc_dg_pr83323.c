// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr83323.c --- gcc.dg/pr83323.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x280a98 */
/* @sim_err 209933 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -floop-unroll-and-jam --param unroll-jam-min-percent=0" } */
int x[1024], y[1024];

void __attribute__((noipa)) foo ()
{
  for (int i = 0; i < 1024; ++i)
    {
      x[i] = 0;
      for (int j = 0; j < 1024; ++j)
        if (!y[j])
          x[i] = 1;
    }
}

int test_main (void)
{
  y[1023] = 1;
  foo ();
  if (x[1] != 1)
    abort ();
  return 0;
}
