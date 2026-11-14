// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr64007.c --- gcc.dg/pr64007.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-options " -O3 " } */
/* { dg-do run } */

#include <assert.h>

int d, i;

struct S
{
  int f0;
} *b, c, e, h, **g = &b;

static struct S *f = &e;

int
fn1 (int p)
{
  int a = 0;
  return a || p < 0 || p >= 2 || 1 >> p;
}

int test_main (void)
{
  int k = 1, l, *m = &c.f0;

  for (;;)
    {
      l = fn1 (i);
      *m = k && i;
      if (l)
	{
	  int n[1] = {0};
	}
      break;
    }

  *g = &h;

  assert (b);

  if (d)
    (*m)--;
  d = (f != 0) | (i >= 0);

  if (c.f0 != 0)
    abort ();

  return 0;
}
