// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000419_1.c --- gcc.c-torture/execute/20000419-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct foo { int a, b, c; };

void
brother (int a, int b, int c)
{
  if (a)
    abort ();
}

void
sister (struct foo f, int b, int c)
{
  brother ((f.b == b), b, c);
}

int test_main (void)
{
  struct foo f = { 7, 8, 9 };
  sister (f, 1, 2);
  exit (0);
}
