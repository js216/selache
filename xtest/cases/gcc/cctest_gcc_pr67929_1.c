// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr67929_1.c --- gcc.c-torture/execute/pr67929_1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>

int __attribute__ ((noinline, noclone))
foo (float a)
{
  return a * 4.9f;
}


int test_main (void)
{
  if (foo (10.0f) != 49)
    abort ();

  return 0;
  return 0;
}
