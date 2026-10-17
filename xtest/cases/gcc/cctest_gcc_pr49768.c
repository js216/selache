// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr49768.c --- gcc.c-torture/execute/pr49768.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 11 */

/* PR tree-optimization/49768 */

extern void abort (void);

int test_main (void)
{
  static struct { unsigned int : 1; unsigned int s : 1; } s = { .s = 1 };
  if (s.s != 1)
    abort ();
  return 0;
  return 0;
}
