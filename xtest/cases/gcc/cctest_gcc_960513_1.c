// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960513_1.c --- gcc.c-torture/execute/960513-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x43 */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

long double
f (d, i)
     long double d;
     int i;
{
  long double e;

  d = -d;
  e = d;
  if (i == 1)
    d *= 2;
  d -= e * d;
  d -= e * d;
  d -= e * d;
  d -= e * d;
  d -= e * d;
  return d;
}

int test_main (void)
{
  if (! (int) (f (2.0L, 1)))
    abort ();
  exit (0);
  return 0;
}
