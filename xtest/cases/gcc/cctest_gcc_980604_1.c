// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980604_1.c --- gcc.c-torture/execute/980604-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

int a = 1;
int b = -1;

int c = 1;
int d = 0;

int test_main (void)
{
  double e;
  double f;
  double g;

  f = c;
  g = d;
  e = (a < b) ? f : g;
  if (e)
    abort ();
  exit(0);
  return 0;
}

