// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20050410_1.c --- gcc.c-torture/execute/20050410-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

int s = 200;
int __attribute__((noinline))
foo (void)
{
  return (signed char) (s - 100) - 5;
}
int test_main (void)
{
  if (foo () != 95)
    abort ();
  exit (0);
  return 0;
}
