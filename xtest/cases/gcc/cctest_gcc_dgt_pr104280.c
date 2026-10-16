// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr104280.c --- gcc.dg/torture/pr104280.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/104280 */
/* { dg-do run } */

int
foo (unsigned b, int c)
{
  return b / c;
}

int test_main (void)
{
  if (foo (1, 2) != 0)
    abort ();
  return 0;
  return 0;
}
