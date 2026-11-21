// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_951204_1.c --- gcc.c-torture/execute/951204-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x201 */
/* @sim_err 42 */

#include <stdlib.h>

void abort (void);
void exit (int);

void
f (char *x)
{
  *x = 'x';
}

int test_main (void)
{
  int i;
  char x = '\0';

  for (i = 0; i < 100; ++i)
    {
      f (&x);
      if (*(const char *) &x != 'x')
	abort ();
    }
  exit (0);
  return 0;
}
