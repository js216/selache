// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20140326_1.c --- gcc.c-torture/execute/20140326-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 10 */

int a;

int test_main (void)
{
  char e[2] = { 0, 0 }, f = 0;
  if (a == 131072)
    f = e[a];
  return f;
  return 0;
}
