// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr80362.c --- gcc.dg/torture/pr80362.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fstrict-overflow" } */

int test_main (void)
{
  signed char var_0, var_1 = -128;
  var_0 = (signed char)(-var_1) / 3;
  if (var_0 > 0)
    abort();
  return 0;
}
