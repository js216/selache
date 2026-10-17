// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr71335.c --- gcc.c-torture/execute/pr71335.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 10 */

#include <stdlib.h>

void exit (int);

int a;
int test_main (void)
{
  int b = 0;
  while (a < 0 || b)
    {
      b = 0;
      for (; b < 9; b++)
	;
    }
  exit (0);
  return 0;
}
