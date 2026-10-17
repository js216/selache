// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960219_1.c --- gcc.c-torture/execute/960219-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

void
f (int i)
{
  if (((1 << i) & 1) == 0)
    abort ();
}

int test_main (void)
{
  f (0);
  exit (0);
  return 0;
}
