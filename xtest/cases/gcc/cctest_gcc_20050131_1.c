// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20050131_1.c --- gcc.c-torture/execute/20050131-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

/* Verify that we do not lose side effects on a MOD expression.  */

#include <stdlib.h>
#include <stdio.h>

int
foo (int a)
{
  int x = 0 % a++;
  return a;
}

int test_main (void)
{
  if (foo (9) != 10)
    abort ();
  exit (0);
  return 0;
}
