// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_931004_3.c --- gcc.c-torture/execute/931004-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x41 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct tiny
{
  short c;
};

void
f (int n, struct tiny x, struct tiny y, struct tiny z, long l)
{
  if (x.c != 10)
    abort();

  if (y.c != 11)
    abort();

  if (z.c != 12)
    abort();

  if (l != 123)
    abort ();
}

int test_main (void)
{
  struct tiny x[3];
  x[0].c = 10;
  x[1].c = 11;
  x[2].c = 12;
  f (3, x[0], x[1], x[2], (long) 123);
  exit(0);
  return 0;
}

