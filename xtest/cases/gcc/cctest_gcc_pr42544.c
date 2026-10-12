// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr42544.c --- gcc.c-torture/execute/pr42544.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* PR c/42544 */

extern void abort (void);

int test_main (void)
{
  signed short s = -1;
  if (sizeof (long long) == sizeof (unsigned int))
    return 0;
  if ((unsigned int) s >= 0x100000000ULL)
    abort ();
  return 0;
  return 0;
}
