// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr107107.c --- gcc.dg/pr107107.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -ftree-tail-merge" } */

static inline void set_longish(int is_long_long, void *p, long x)
{
  if (is_long_long)
    *(long long*)p = x;
  else
    *(long*)p = x;
}
static long test(long long *p, int index, int mode)
{
  *p = 1;
  set_longish(mode, p+index, 2);
  return *p;
}
long (*volatile vtest)(long long*, int, int) = test;
int test_main (void)
{
  long long x;
  long result = vtest(&x, 0, 1);
  if (result != 2 || x != 2)
    abort ();
  return 0;
}
