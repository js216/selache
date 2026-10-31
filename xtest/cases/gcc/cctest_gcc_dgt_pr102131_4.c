// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr102131_4.c --- gcc.dg/torture/pr102131-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

unsigned a;
int test_main (void)
{
  unsigned b = 1;
  for (; b < 4; b++) {
      a = (a ^ 2000000000) * -b;
      if (b > a)
	abort ();
      a = 3000000000;
  }
  return 0;
}
