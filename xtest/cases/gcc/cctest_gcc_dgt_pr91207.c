// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr91207.c --- gcc.dg/torture/pr91207.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11ae5 */
/* @sim_err 11588 */

#include <stdlib.h>

/* { dg-do run } */

long long a;
int b[92][32];
unsigned int c, d;

void e(long long *f, int p2) { *f = p2; }

int test_main (void)
{
  for (int i = 6; i <= 20; d = i++)
    for (int j = 6; j <= 91; j++) {
	for (int k = 16; k <= 31;k++)
	  b[j][k] ^= 7;
	c *= d;
    }

  for (int i = 0; i < 21; ++i)
    for (int j = 0; j < 32; ++j)
      e(&a, b[i][j]);

  if (a != 7)
    abort ();
  return 0;
  return 0;
}
