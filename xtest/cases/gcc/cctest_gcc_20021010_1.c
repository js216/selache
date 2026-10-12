// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20021010_1.c --- gcc.c-torture/execute/20021010-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 9 */

#include <stdlib.h>

#include <limits.h>

void abort (void);
void exit (int);

int
sub ()
{
  int dummy = 0, a = 16;

  if (a / INT_MAX / 16 == 0)
    return 0;
  else
    return a / INT_MAX / 16;
}

int test_main (void)
{
  if (sub () != 0)
    abort ();

  exit (0);
}
