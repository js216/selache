// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr80549.c --- gcc.dg/torture/pr80549.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xe3a */
/* @sim_err 292 */

/* { dg-do run } */

signed char a, b;
int c;
short d;
void fn1(int p1)
{
  short e = 4;
  int f;
  d = 0;
  for (; d <= 0; d++)
    e = 0;
  if (e)
    goto L1;
L2:
  if (p1) {
      a = 9;
      for (; a; ++a) {
	  f = 5;
	  for (; f != 32; ++f)
	    c = 8;
L1:
	  if (b)
	    goto L2;
      }
  }
}

int test_main (void)
{
  fn1(1);
  return 0;
  return 0;
}
