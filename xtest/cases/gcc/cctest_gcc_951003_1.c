// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_951003_1.c --- gcc.c-torture/execute/951003-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xc3 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

int f (int i) { return 12; }
int g () { return 0; }

int test_main (void)
{
  int i, s;

  for (i = 0; i < 32; i++)
    {
      s = f (i);

      if (i == g ())
	s = 42;
      if (i == 0 || s == 12)
	;
      else
	abort ();
    }

  exit (0);
  return 0;
}
