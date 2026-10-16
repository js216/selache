// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr34130.c --- gcc.c-torture/execute/pr34130.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 14 */

#include <stdlib.h>

extern void abort (void);
int foo (int i)
{
  return -2 * abs(i - 2);
}
int test_main (void)
{
  if (foo(1) != -2
      || foo(3) != -2)
    abort ();
  return 0;
  return 0;
}
