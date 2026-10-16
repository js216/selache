// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr55481.c --- gcc.dg/torture/pr55481.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int test_main (void)
{
  signed char result = 0;
  int n;
  for (n = 0; n < 13; ++n)
    {
      int tem = result;
      tem = tem + 31;
      result = tem;
    }
  if (result != -109)
    abort ();
  return 0;
  return 0;
}
