// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030828_1.c --- gcc.c-torture/execute/20030828-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

const int *p;

int bar (void)
{
  return *p + 1;
}

int test_main (void)
{
  /* Variable 'i' is never used but it's aliased to a global pointer.  The
     alias analyzer was not considering that 'i' may be used in the call to
     bar().  */
  const int i = 5;
  p = &i;
  if (bar() != 6)
    abort ();
  exit (0);
}
