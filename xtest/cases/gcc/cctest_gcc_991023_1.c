// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_991023_1.c --- gcc.c-torture/execute/991023-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x34 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

int blah;

int
foo(void)
{
  int i;

  for (i=0 ; i< 7 ; i++)
    {
      if (i == 7 - 1)
	blah = 0xfcc;
      else
	blah = 0xfee;
    }
  return blah;
}

int test_main (void)
{
  if (foo () != 0xfcc)
    abort ();
  exit (0);
  return 0;
}
