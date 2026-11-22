// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960302_1.c --- gcc.c-torture/execute/960302-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x36 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

long a = 1;

int
foo (void)
{
  switch (a % 2 % 2 % 2 % 2 % 2 % 2 % 2 % 2)
    {
    case 0:
      return 0;
    case 1:
      return 1;
    default:
      return -1;
    }
}

int test_main (void)
{
  if (foo () != 1)
    abort ();
  exit (0);
  return 0;
}
