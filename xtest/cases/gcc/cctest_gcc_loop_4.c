// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_4.c --- gcc.c-torture/execute/loop-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
f()
{
  int j = 1;
  long i;
  for (i = -0x70000000L; i < 0x60000000L; i += 0x10000000L) j <<= 1;
  return j;
}

int test_main (void)
{
  if (f () != 8192)
    abort ();
  exit (0);
  return 0;
}
