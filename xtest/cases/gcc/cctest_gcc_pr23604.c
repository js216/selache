// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr23604.c --- gcc.c-torture/execute/pr23604.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort (void);

int g(int i, int j)
{
  if (i>-1)
    if (i<2)
     {
        if (i != j)
          {
            if (j != 0)
                return 0;
          }
     }
  return 1;
}

int test_main (void)
{
  if (!g(1, 0))
   abort ();
  return 0;
  return 0;
}
