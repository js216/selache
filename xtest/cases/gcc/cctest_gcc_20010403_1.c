// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010403_1.c --- gcc.c-torture/execute/20010403-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

void b (int *);
void c (int, int);
void d (int);

int e;

void a (int x, int y)
{
  int f = x ? e : 0;
  int z = y;

  b (&y);
  c (z, y);
  d (f);
}

void b (int *y)
{
  (*y)++;
}

void c (int x, int y)
{
  if (x == y)
    abort ();
}

void d (int x)
{
}

int test_main (void)
{
  a (0, 0);
  exit (0);
}
