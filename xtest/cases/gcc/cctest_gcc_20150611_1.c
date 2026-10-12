// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20150611_1.c --- gcc.c-torture/execute/20150611-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 10 */

int a, c, d;
short b;

int test_main (void)
{
  int e[1];
  for (; b < 2; b++)
    {
      a = 0;
      if (b == 28378)
        a = e[b];
      if (!(d || b))
        for (; c;)
          ;
    }
  return 0;
  return 0;
}
