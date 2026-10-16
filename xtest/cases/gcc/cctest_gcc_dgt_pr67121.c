// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr67121.c --- gcc.dg/torture/pr67121.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x6b */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

int a[6], b, c = 226, d, e, f;
signed char g;

void
fn1 (int p1)
{
  b = a[p1];
}

int test_main (void)
{
  a[0] = 1;
  for (f = 0; f < 9; f++)
    {
      signed char h = c;
      int i = 1;
      g = h < 0 ? h : h >> i;
      e = g;
      for (d = 1; d; d = 0)
	;
    }
  fn1 (g >> 8 & 1);

  if (b != 0) 
    abort (); 

  return 0;
  return 0;
}
