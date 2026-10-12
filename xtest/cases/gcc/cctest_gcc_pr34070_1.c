// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr34070_1.c --- gcc.c-torture/execute/pr34070-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort (void);

int f(unsigned int x)
{
    return ((int)x) % 4;
}

int test_main (void)
{
  if (f(-1) != -1)
    abort ();
  return 0;
  return 0;
}
