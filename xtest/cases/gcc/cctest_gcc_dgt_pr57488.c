// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr57488.c --- gcc.dg/torture/pr57488.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a1 */
/* @sim_err 14 */

/* { dg-do run } */

extern void abort (void);

int i, j, *pj = &j, **ppj = &pj;
int x, *px = &x;

short s, *ps = &s, k;

unsigned short u, *pu = &u, **ppu = &pu;

char c, *pc = &c;

unsigned char v = 48;

static int
bar (int p)
{
  p = k;
  *px = **ppu = i;
  *ppj = &p;
  if (**ppj)
    *pj = p;
  return p;
}

void __attribute__((noinline))
foo ()
{
  for (; i <= 3; i++)
    for (; j; j--);

  u ^= bar (*pj);

  for (k = 1; k >= 0; k--)
    {
      int l;
      bar (0);
      for (l = 1; l < 5; l++)
	{
	  int m;
	  for (m = 6; m; m--)
	    {
	      v--;
	      *ps = *pc;
	    }
	}
    }
}

int test_main (void)
{
  foo ();
  if (v != 0)
    abort ();
  return 0;
  return 0;
}
