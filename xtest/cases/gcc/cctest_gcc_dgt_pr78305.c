// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr78305.c --- gcc.dg/torture/pr78305.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

int test_main (void)
{
  int a = 2;
  int b = 1;

  int t = -1 * ( -0x40000000 * a / ( -0x20000000 + b ) )  / -1;

  if (t != 4) abort();

  return 0;
}
