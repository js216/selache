// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr79666.c --- gcc.dg/torture/pr79666.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xfd */
/* @sim_err 21 */

/* { dg-do run } */

struct
{
  unsigned a:6;
} b;

int c, e, g = 7;
signed char d, f = 6, h = -10;

void fn1 ()
{
  for (; c < 9; c++)
    {
      if (f)
	g = ~(~0 / (g ^ e));
      b.a = ~0;
      d = ~((h ^ b.a) & 132 & (~(f && g) | (d && 1)));
      e = ~0;
      if (d < 127 || f < 1)
	continue;
      g = 0;
    }
}

int test_main (void)
{
  fn1 ();
  return 0; 
  return 0;
}
