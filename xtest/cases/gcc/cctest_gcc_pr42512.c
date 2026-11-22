// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr42512.c --- gcc.c-torture/execute/pr42512.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2f1 */
/* @sim_err 121 */

extern void abort (void);

short g_3;

int test_main (void)
{
    int l_2;
    for (l_2 = -1; l_2 != 0; l_2 = (unsigned char)(l_2 - 1))
      g_3 |= l_2;
    if (g_3 != -1)
      abort ();
    return 0;
  return 0;
}
