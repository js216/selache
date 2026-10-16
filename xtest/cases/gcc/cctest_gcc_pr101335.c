// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr101335.c --- gcc.c-torture/execute/pr101335.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 9 */

#include <stdlib.h>

unsigned a = 0xFFFFFFFF;
int b;
int test_main (void)
{
  int c = ~a;
  unsigned d = c - 10;
  if (d > c)
    c = 20;
  b = -(c | 0);
  if (b > -8)
    abort ();
  return 0;
  return 0;
}

