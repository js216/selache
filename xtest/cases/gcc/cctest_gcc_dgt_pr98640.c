// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr98640.c --- gcc.dg/torture/pr98640.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target stdint_types } */

#include <stdint.h>

uint64_t var_0 = 18128133247277979402ULL;
int64_t var_14 = 6557021550272328915LL;
uint64_t var_83 = 10966786425750692026ULL;

void test()
{
  var_14 = var_0 + (_Bool)7;
  var_83 = 1 + (int32_t)var_0; // 1 + 888395530
}

int test_main (void)
{
  test();
  if (var_83 != 888395531)
    abort ();
  return 0;
}
