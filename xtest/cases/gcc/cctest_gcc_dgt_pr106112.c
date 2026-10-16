// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr106112.c --- gcc.dg/torture/pr106112.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* { dg-do run } */

__INT32_TYPE__ a = 5, b, c, d;
__UINT64_TYPE__ e = 20862985922;
int test_main (void)
{
  __UINT32_TYPE__ f = 4294967292;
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
