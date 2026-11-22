// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr104519.c --- gcc.dg/torture/pr104519.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x374 */
/* @sim_err 142 */

#include <stdlib.h>

/* { dg-do run } */

signed char a, b;
int test_main (void)
{
  for (b = -7; b; b += 3)
    if (a)
      abort();
  return 0;
  return 0;
}
