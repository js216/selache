// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_991202_3.c --- gcc.c-torture/execute/991202-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

unsigned int f (unsigned int a)
{
  return a * 65536 / 8;
}

unsigned int g (unsigned int a)
{
  return a * 65536;
}

unsigned int h (unsigned int a)
{
  return a / 8;
}

int test_main (void)
{
  if (f (65536) != h (g (65536)))
    abort ();
  exit (0);
  return 0;
}
