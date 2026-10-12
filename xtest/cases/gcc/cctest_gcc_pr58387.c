// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr58387.c --- gcc.c-torture/execute/pr58387.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

extern void abort(void);

int a = -1; 

int test_main (void)
{
  int b = a == 0 ? 0 : -a;
  if (b < 1)
    abort ();
  return 0;
  return 0;
}
