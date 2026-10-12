// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_961122_2.c --- gcc.c-torture/execute/961122-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
f (int a)
{
  return ((a >= 0 && a <= 10) && ! (a >= 0));
}

int test_main (void)
{
  if (f (0))
    abort ();
  exit (0);
  return 0;
}
