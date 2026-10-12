// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr61786.c --- gcc.dg/torture/pr61786.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 12 */

/* { dg-do run } */

int a, *c = &a, d; 
char b = 1;

void
fn1 ()
{
  d = 1;
lbl:
  if (b == d)
    {
      d = *c;
      if (b)
	goto lbl;
    }
}

int
fn2 ()
{
  fn1 ();
  return 0;
}

int test_main (void)
{
  fn2 ();
  return 0;
  return 0;
}
