// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_20010114_2.c --- gcc.c-torture/execute/ieee/20010114-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3f */
/* @sim_err 14 */

#include <stdlib.h>
#include <math.h>

extern void exit (int);
extern void abort (void);

float
rintf (float x)
{
  static const float TWO23 = 8388608.0;

  if (fabs (x) < TWO23)
    {
      if (x > 0.0)
        {
          x += TWO23;
          x -= TWO23;
        }
      else if (x < 0.0)
        {
          x = TWO23 - x;
          x = -(x - TWO23);
        }
    }

  return x;
}

int test_main (void)
{
  if (rintf (-1.5) != -2.0)
    abort ();
  exit (0);
  return 0;
}
