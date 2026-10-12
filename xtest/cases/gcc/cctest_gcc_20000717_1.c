// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000717_1.c --- gcc.c-torture/execute/20000717-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

typedef struct trio { int a, b, c; } trio;

int
bar (int i, trio t)
{
  if (t.a == t.b || t.a == t.c)
    abort ();
}

int
foo (trio t, int i)
{
  return bar (i, t);
}

int test_main (void)
{
  trio t = { 1, 2, 3 };

  foo (t, 4);
  exit (0);
}
