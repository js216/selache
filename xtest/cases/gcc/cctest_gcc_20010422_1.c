// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010422_1.c --- gcc.c-torture/execute/20010422-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

unsigned int foo(unsigned int x)
{
  if (x < 5)
    x = 4;
  else
    x = 8;
  return x;
}

int test_main (void)
{
  if (foo (8) != 8)
    abort ();
  exit (0);
}
