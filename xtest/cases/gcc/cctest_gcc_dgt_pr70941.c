// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr70941.c --- gcc.dg/torture/pr70941.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

signed char a = 0, b = 0, c = 0, d = 0;

int test_main (void)
{
  a = -(b - 405418259) - ((d && c) ^ 2040097152);
  if (a != (signed char) -1634678893)
    abort ();
  return 0;
}
