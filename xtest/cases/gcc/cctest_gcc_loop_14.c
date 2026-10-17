// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_14.c --- gcc.c-torture/execute/loop-14.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4e */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

int a3[3];

void f(int *a)
{
  int i;

  for (i=3; --i;)
    a[i] = 42 / i;
}

int test_main (void)
{
  f(a3);

  if (a3[1] != 42 || a3[2] != 21)
    abort ();

  exit (0);
  return 0;
}
