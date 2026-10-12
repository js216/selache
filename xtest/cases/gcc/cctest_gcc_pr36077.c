// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr36077.c --- gcc.c-torture/execute/pr36077.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort (void);

unsigned int test (unsigned int x)
{
  return x / 0x80000001U / 0x00000002U;
}

int test_main (void)
{
  if (test(2) != 0)
    abort ();
  return 0;
  return 0;
}
