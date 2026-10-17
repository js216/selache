// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980424_1.c --- gcc.c-torture/execute/980424-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

int i, a[99];

void f (int one)
{
  if (one != 1)
    abort ();
}

void
g ()
{
  f (a[i & 0x3f]);
}

int test_main (void)
{
  a[0] = 1;
  i = 0x40;
  g ();
  exit (0);
  return 0;
}
