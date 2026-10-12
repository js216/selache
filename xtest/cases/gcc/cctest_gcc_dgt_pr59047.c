// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59047.c --- gcc.dg/torture/pr59047.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 14 */

/* { dg-do run } */

extern void abort (void);

struct
{
  int f0;
  int f1:1;
  int f2:2;
} a = {0, 0, 1};

int b, c, *d, e, f;

int
fn1 ()
{
  for (; b < 1; ++b)
    {
      for (e = 0; e < 1; e = 1)
	{
	  int **g = &d;
	  *g = &c;
	} 
      *d = 0;
      f = a.f1;
      if (f)
	return 0;
    }
  return 0;
}

int test_main (void)
{
  fn1 ();
  if (b != 1)
    abort ();
  return 0;
  return 0;
}
