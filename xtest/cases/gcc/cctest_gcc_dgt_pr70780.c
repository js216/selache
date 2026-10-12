// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr70780.c --- gcc.dg/torture/pr70780.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 15 */

/* { dg-do run } */

int a, b, c, *d, e;

static int
fn1 () 
{
  if (a)
    goto l1;
l2: while (b)
      if (*d)
	return c;
    for (e = 0; e; e++)
      {
	goto l2;
l1:;
      }
    return 0; 
}

int test_main (void)
{
  fn1 ();
  return 0; 
  return 0;
}
