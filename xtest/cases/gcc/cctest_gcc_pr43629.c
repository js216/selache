// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr43629.c --- gcc.c-torture/execute/pr43629.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 11 */

int flag;
extern void abort (void);
int test_main (void)
{
  int x;
  if (flag)
    x = -1;
  else 
    x &= 0xff;
  if (x & ~0xff)
    abort ();
  return 0;
  return 0;
}
