// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_2b.c --- gcc.c-torture/execute/loop-2b.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 13 */

#include <stdlib.h>

#include <limits.h>

void abort (void);
void exit (int);

int a[2];

void
f (int i)
{
  for (; i < INT_MAX; i++)
    {
      a[i] = -2;
      if (&a[i] == &a[1])
	break;
    }
}

int test_main (void)
{
  a[0] = a[1] = 0;
  f (0);
  if (a[0] != -2 || a[1] != -2)
    abort ();
  exit (0);
  return 0;
}
