// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr24142.c --- gcc.c-torture/execute/pr24142.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);

int f (int a, int b)
{
  if (a == 1)
    a = 0;
  if (b == 0)
    a = 1;
  if (a != 0)
    return 0;
  return 1;
}

int test_main (void)
{
  if (f (1, 1) != 1)
    abort ();
  return 0;
  return 0;
}
