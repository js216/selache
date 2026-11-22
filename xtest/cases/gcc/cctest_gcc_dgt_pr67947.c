// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67947.c --- gcc.dg/torture/pr67947.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3a */
/* @sim_err 10 */

/* { dg-do run } */
/* { dg-additional-options "-O3" } */

#include <stdlib.h>

int a;
int c;
__attribute__((noinline, noclone)) void foo (int x)
{
  if (x == 0)
    c++;
}

volatile int t = 1;

int test_main (void)
{
  int j, k, b = 0;
  if (t == 0)
    b = 1;
  for (j = 0; j < 3; j++)
    for (k = 0; k < 1; k++)
      {
	foo (0);
	if (b)
	  for (k = -1; a;)
	    ;
      }
  if (c != 3)
    abort ();
  return 0;
}
