// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr102131_3.c --- gcc.dg/torture/pr102131-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

int a;
int test_main (void)
{
  unsigned b = 0;
  for (a = 2; a < 8; a += 2)
    if (++b > a)
      abort();
  return 0;
  return 0;
}
