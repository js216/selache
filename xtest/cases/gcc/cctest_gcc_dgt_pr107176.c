// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr107176.c --- gcc.dg/torture/pr107176.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* { dg-do run } */

__INT32_TYPE__ a;
__INT64_TYPE__ b;
static inline __INT64_TYPE__ c(__UINT32_TYPE__ d)
{
  return d;
}
static inline void e(__INT32_TYPE__ d)
{
  a = d;
}
int test_main (void)
{
  b = 0;
  for (; b < 1; b = c(b - 90) + 90 + 1)
    ;
  e(b >> 2);
  if (a != 1073741824)
    abort();
  return 0;
  return 0;
}
