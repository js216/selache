// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_991202_2.c --- gcc.c-torture/execute/991202-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
f1 ()
{
  unsigned long x, y = 1;

  x = ((y * 8192) - 216) % 16;
  return x;
}

int test_main (void)
{
  if (f1 () != 8)
    abort ();
  exit (0);
  return 0;
}
