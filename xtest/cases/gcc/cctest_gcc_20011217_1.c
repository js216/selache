// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20011217_1.c --- gcc.c-torture/execute/20011217-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 16 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  double x = 1.0;
  double y = 2.0;

  if ((y > x--) != 1)
    abort ();
  exit (0);
}


