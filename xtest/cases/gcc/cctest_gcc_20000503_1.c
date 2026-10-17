// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000503_1.c --- gcc.c-torture/execute/20000503-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

unsigned long
sub (int a)
{
  return ((0 > a - 2) ? 0 : a - 2) * sizeof (long);
}

int test_main (void)
{
  if (sub (0) != 0)
    abort ();

  exit (0);
}
