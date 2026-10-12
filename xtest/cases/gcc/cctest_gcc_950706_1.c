// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_950706_1.c --- gcc.c-torture/execute/950706-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
f (int n)
{
  return (n > 0) - (n < 0);
}

int test_main (void)
{
  if (f (-1) != -1)
    abort ();
  if (f (1) != 1)
    abort ();
  if (f (0) != 0)
    abort ();
  exit (0);
  return 0;
}
