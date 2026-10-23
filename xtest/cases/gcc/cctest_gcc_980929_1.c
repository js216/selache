// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980929_1.c --- gcc.c-torture/execute/980929-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

void f(int i)
{
  if (i != 1000)
    abort ();
}


int test_main (void)
{
  int n=1000;
  int i;

  f(n);
  for(i=0; i<1; ++i) {
    f(n);
    n=666;
    &n;
  }

  exit (0);
  return 0;
}
