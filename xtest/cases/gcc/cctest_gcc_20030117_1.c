// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030117_1.c --- gcc.c-torture/execute/20030117-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

int foo (int, int, int);
int bar (int, int, int);

int test_main (void)
{
  if (foo (5, 10, 21) != 12)
    abort ();

  if (bar (9, 12, 15) != 150)
    abort ();

  exit (0);
}

int foo (int x, int y, int z)
{
  return (x + y + z) / 3;
}

int bar (int x, int y, int z)
{
  return foo (x * x, y * y, z * z);
}
