// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_970217_1.c --- gcc.c-torture/execute/970217-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 10 */

#include <stdlib.h>

void exit (int);

int
sub (int i, int array[i++])
{
  return i;
}

int test_main (void)
{
  int array[10];
  exit (sub (10, array) != 11);
  return 0;
}
