// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr58779.c --- gcc.dg/torture/pr58779.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

int a, c;

int test_main (void)
{
  int e = -1;
  short d = (c <= 0) ^ e;
  if ((unsigned int) a - (a || d) <= (unsigned int) a)
    abort ();
  return 0;
  return 0;
}
