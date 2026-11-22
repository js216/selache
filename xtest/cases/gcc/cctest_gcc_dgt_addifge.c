// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_addifge.c --- gcc.dg/torture/addifge.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5d */
/* @sim_err 15 */

/* { dg-do run } */

typedef int int_t;

__attribute__ ((noinline)) int_t
addifge (double w, double x, int_t y, int_t z)
{
  return w >= x ? y + z : y;
}

int test_main (void)
{
  if (addifge (-1.0, -1.0, 12, 23) != 35)
    return 1;
  if (addifge (-1.0, 3.0, 12, 23) != 12)
    return 1;
  if (addifge (1.0, 3.0, 12, 23) != 12)
    return 1;
  if (addifge (3.0, 3.0, 12, 23) != 35)
    return 1;
  if (addifge (5.0, 3.0, 12, 23) != 35)
    return 1;
  if (addifge (3.0, -1.0, 12, 23) != 35)
    return 1;
  if (addifge (3.0, 1.0, 12, 23) != 35)
    return 1;
  if (addifge (3.0, 5.0, 12, 23) != 12)
    return 1;
  return 0;
  return 0;
}
