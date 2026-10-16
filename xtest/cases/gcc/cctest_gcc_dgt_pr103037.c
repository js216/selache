// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr103037.c --- gcc.dg/torture/pr103037.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2e */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

static inline const unsigned short *
min(unsigned short *d, const unsigned short *e)
{
  return *e < *d ? e : d;
}

unsigned short __attribute__((noipa))
test(unsigned short arr, unsigned short val)
{
  unsigned short tem = 1;
  unsigned short tem2 = *min(&arr, &tem);
  return tem2 / (arr ? arr : val);
}

int test_main (void)
{
  if (test (2, 2) != 0)
    abort();
  return 0;
  return 0;
}
