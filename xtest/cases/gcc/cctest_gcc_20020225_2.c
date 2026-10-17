// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020225_2.c --- gcc.c-torture/execute/20020225-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

static int 
test(int x)
{
  union 
    {
      int i;
      double d;
  } a;
  a.d = 0;
  a.i = 1;
  return x >> a.i;
}

int test_main (void)
{
  if (test (5) != 2)
    abort ();
  exit (0);
}
