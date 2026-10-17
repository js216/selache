// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr107176.c --- gcc.dg/torture/pr107176.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 12 */

#include <stdint.h>

#include <stdlib.h>

/* { dg-do run } */

int32_t a;
int64_t b;
static inline int64_t c(uint32_t d)
{
  return d;
}
static inline void e(int32_t d)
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
