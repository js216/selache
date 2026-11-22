// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr101885.c --- gcc.dg/pr101885.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x88 */
/* @sim_err 22 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3" } */
int a = 3, c;
short b = 5, d, f;
volatile short e;

__attribute__((noipa)) void
foo (void)
{
}

int test_main (void)
{
  for (f = 0; f != 2; f++)
    {
      int g = a;
      if (b)
	if (a)
	  for (a = b = 0; b <= 3; b++)
	    ;
      for (c = 0; c != 16; ++c)
	e;
    }
  b = d;
  foo ();
  if (a != 0)
    abort ();
  return 0;
}

