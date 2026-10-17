// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20060102_1.c --- gcc.c-torture/execute/20060102-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 15 */

#include <limits.h>

extern void abort ();

int f(int x)
{
  return (x >> (sizeof (x) * CHAR_BIT - 1)) ? -1 : 1;
}

volatile int one = 1;
int test_main (void)
{
  /* Test that the function above returns different values for
     different signs.  */
  if (f(one) == f(-one))
    abort ();
  return 0;
  return 0;
}

