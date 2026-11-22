// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr111838.c --- gcc.dg/torture/pr111838.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5d */
/* @sim_err 15 */

/* { dg-do run } */
/* { dg-additional-options "-fsplit-loops" } */

int a, b, c;
volatile char d;
int test_main (void)
{
  for (; b < 1; b++)
    for (char e = -17; e < 1; e += 5)
      {
	if (e ? a % e : 0)
	  d;
	for (c = 0; c < 1; c++)
	  ;
      }
  return 0;
}
