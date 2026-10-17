// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_4b.c --- gcc.c-torture/execute/loop-4b.c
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
  i = 0x60000000L;
  do
    {
      j <<= 1;
      i += 0x10000000L;
    } while (i < -0x60000000L);
  return j;
}

int test_main (void)
{
  if (f () != 2)
    abort ();
  exit (0);
  return 0;
}
