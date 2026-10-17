// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_941025_1.c --- gcc.c-torture/execute/941025-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

long f (x, y)
     long x,y;
{
  return (x > 1) ? y : (y & 1);
}

int test_main (void)
{
  if (f (2L, 0xdecadeL) != 0xdecadeL)
    abort ();
  exit (0);
  return 0;
}
