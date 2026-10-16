// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr69719.c --- gcc.dg/torture/pr69719.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x6a */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int b, c = 1, e, f; 
int a[6][5] = { {0, 0, 0, 0, 0}, {0, 0, 0, 0, 0}, {0, 1, 0, 0, 0} };

void  __attribute__((noinline))
fn1 ()
{
  int d;
  for (b = 0; b < 5; b++)
    for (d = 4; d; d--)
      a[c + 1][b] = a[d + 1][d];
}

int test_main (void)
{
  fn1 ();

  if (a[2][1] != 0) 
    abort (); 

  return 0; 
  return 0;
}
