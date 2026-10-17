// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960321_1.c --- gcc.c-torture/execute/960321-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

char a[10] = "deadbeef";

char
acc_a (long i)
{
  return a[i-2000000000L];
}

int test_main (void)
{
  if (acc_a (2000000000L) != 'd')
    abort ();
  exit (0);
  return 0;
}
