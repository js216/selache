// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr61452.c --- gcc.dg/torture/pr61452.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 10 */

/* { dg-do run } */

int a, b;
short c, d;
char e, f;

int
fn1 (int p1, char p2)
{
  return p1 || p2 ? 0 : p2;
}

void
fn2 ()
{
  for (; a;)
    {
      int g;
      g = c = e;
      for (; a;)
	b = fn1 (g = d = e, g);
      f = g; 
    }
}

int test_main (void)
{
  fn2 (); 
  return 0;
  return 0;
}
