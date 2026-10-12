// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr87147.c --- gcc.dg/torture/pr87147.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19c */
/* @sim_err 13 */

/* { dg-do run } */

short a;
long b;
int c, d, g;
char e, h;
long f[] = {0};
int test_main (void)
{
  int i = 1;
  for (; a <= 3; a++) {
      c = 0;
      for (; c <= 2; c++) {
	  b = 0;
	  for (; b <= 3; b++) {
	      h = i && f[d];
	      e = g && i;
	      i = 0;
	  }
      }
  }
  return 0;
}
