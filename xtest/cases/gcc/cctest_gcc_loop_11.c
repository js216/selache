// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_11.c --- gcc.c-torture/execute/loop-11.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5eb */
/* @sim_err 243 */

#include <stdlib.h>

void abort (void);

static int a[199];

static void
foo ()
{
  int i;
  for (i = 198; i >= 0; i--)
    a[i] = i;
}

int test_main (void)
{
  int i;
  foo ();
  for (i = 0; i < 199; i++)
    if (a[i] != i)
      abort ();
  return 0;
  return 0;
}
