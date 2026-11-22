// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr89008.c --- gcc.dg/torture/pr89008.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x36 */
/* @sim_err 9 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

unsigned long a, c;
unsigned b;
int d, e;
long f()
{
  unsigned long g = 0;
  for (d = 0; d < 5; d += 2)
    for (e = 0; e < 5; e += 3)
      {
	c = 4 + b;
	g = -b - b;
	b = 5 * (b << 24);
      }
  a = g;
  return 0;
}

int test_main (void)
{
  f();
  if (a)
    abort();
  return 0;
}
