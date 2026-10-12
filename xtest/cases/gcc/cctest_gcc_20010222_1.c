// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010222_1.c --- gcc.c-torture/execute/20010222-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

int a[2] = { 18, 6 };

int test_main (void)
{
  int b = (-3 * a[0] -3 * a[1]) / 12;
  if (b != -6)
    abort ();
  exit (0);
}
