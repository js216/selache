// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_950915_1.c --- gcc.c-torture/execute/950915-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

long int a = 100000;
long int b = 21475;

long
f ()
{
  return ((long long) a * (long long) b) >> 16;
}

int test_main (void)
{
  if (f () < 0)
    abort ();
  exit (0);
  return 0;
}
