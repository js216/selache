// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr61681.c --- gcc.dg/torture/pr61681.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5a */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort (void);

int a = 1, *e = &a, **f = &e, *l, *p, j;
static int b;
long d;
short g;

void
fn1 (int *p)
{
  int m;
  if (!(*p & j))
    {
      int *n = &m;
      for (d = 6; d; d--)
	{
	  for (g = 0; g < 1; g++)
	    {
	      n = l = *f;
	      b = *p;
	    }
	  *n = 0;
	}
    }
}

int test_main (void)
{
  p = *f;
  fn1 (p);
  if (b != 0)
    abort ();
  return 0;
  return 0;
}
