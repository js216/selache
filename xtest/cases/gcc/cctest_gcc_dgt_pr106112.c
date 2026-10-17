// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr106112.c --- gcc.dg/torture/pr106112.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x35 */
/* @sim_err 12 */

#include <stdint.h>

#include <stdlib.h>

/* { dg-do run } */

int32_t a = 5, b, c, d;
uint64_t e = 20862985922;
int test_main (void)
{
  uint32_t f = 4294967292;
  e = e | f;
  c = -1 % ((~f ^ 4294967292) - (e - d));
  b = ~-~e % ~-d;
  if (b)
    a = 0;
  if (a < 1)
    abort();
  return 0;
  return 0;
}
