// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_20030331_1.c --- gcc.c-torture/execute/ieee/20030331-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

extern void exit (int);
extern void abort (void);
float x = -1.5f;

float
rintf ()
{
  static const float TWO23 = 8388608.0;

  if (__builtin_fabs (x) < TWO23)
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
  if (rintf () != -2.0)
    abort ();
  exit (0);
  return 0;
}
