// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr56250.c --- gcc.c-torture/execute/pr56250.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* PR tree-optimization/56250 */

extern void abort (void);

int test_main (void)
{
  unsigned int x = 2;
  unsigned int y = (0U - x / 2) / 2;
  if (-1U / x != y)
    abort ();
  return 0;
  return 0;
}
