// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20040411_1.c --- gcc.c-torture/execute/20040411-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <string.h>

#include <stdlib.h>

void abort (void);

int
sub1 (int i, int j)
{
  typedef int c[i+2];
  int x[10], y[10];

  if (j == 2)
    {
      memcpy (x, y, 10 * sizeof (int));
      return sizeof (c);
    }
  else
    return sizeof (c) * 3;
}

int test_main (void)
{
  if (sub1 (20, 3) != 66 * sizeof (int))
    abort ();

  return 0;
}
