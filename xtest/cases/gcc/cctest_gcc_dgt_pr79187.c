// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr79187.c --- gcc.dg/torture/pr79187.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2f */
/* @sim_err 16 */

#include <stdio.h>

/* { dg-do run } */

int printf (const char *, ...);

int a, b = -600, c, d[] = { 0 }, e, f, g = -1, h;
unsigned i = ~0;

int test_main (void)
{
  for (; h < 2; h++)
    {
      if (a > 0)
	printf ("%d\n", d[b]);
      f = ~(b % i);
      c = g | (f && g) && e | b;
      a = ~(~g & b);
    }
  return 0; 
  return 0;
}
