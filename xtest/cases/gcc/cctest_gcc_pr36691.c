// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr36691.c --- gcc.c-torture/execute/pr36691.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x91 */
/* @sim_err 12 */

unsigned char g_5;

void func_1 (void)
{
  for (g_5 = 9; g_5 >= 4; g_5 -= 5)
    ;
}

extern void abort (void);
int test_main (void)
{
  func_1 ();
  if (g_5 != 0)
    abort ();
  return 0;
  return 0;
}

