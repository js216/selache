// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20040208_1.c --- gcc.c-torture/execute/20040208-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  long double x;

  x = 0x1.0p-500L;
  x *= 0x1.0p-522L;
  if (x != 0x1.0p-1022L)
    abort ();
  exit (0);
}
