// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr22630.c --- gcc.c-torture/execute/pr22630.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);

int j;

void bla (int *r)
{
  int *p, *q;

  p = q = r;
  if (!p)
    p = &j;
  
  if (p != q)
    j = 1;
}

int test_main (void)
{
  bla (0);
  if (!j)
    abort ();
  return 0;
  return 0;
}
