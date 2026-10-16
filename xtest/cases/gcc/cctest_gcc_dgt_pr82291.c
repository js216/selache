// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr82291.c --- gcc.dg/torture/pr82291.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

int a, c, d, *h;
unsigned b;

int *fn1 ()
{ 
  int *f[3], g = 0;
  for (; g < 3; g++)
    f[g] = &a;
  if (--b > a)
    { 
      if (a > b)
	d++;
      return f[0];
    }
}

void fn2 ()
{ 
  for (; c >= 0; --c)
    { 
      int j[] = { 0, 0, 0, 0, 0 };
      int *k = fn1 ();
      if (!k)
	abort ();
      h = &j[4];
    }
}

int test_main (void)
{ 
  fn2 ();
  if (d != 0)
    abort ();
  return 0;
  return 0;
}
