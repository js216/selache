// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr111727.c --- gcc.dg/torture/pr111727.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fsplit-loops" } */

int a, b;
int test_main (void)
{
  for (; a < 4; a += 2)
    if (a > 2)
      while (b++);
  ;
  if (a != 4)
    abort();
  return 0;
}
