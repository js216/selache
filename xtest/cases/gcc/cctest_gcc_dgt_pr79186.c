// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr79186.c --- gcc.dg/torture/pr79186.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 13 */

/* { dg-do run } */

int a, b;
unsigned char c, d, e;

int test_main (void)
{ 
  if (b || !a)
    { 
      c = a;
      if (!c && !a)
	d = 0;
      e = -a;
    }
  return 0;
  return 0;
}
