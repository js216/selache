// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_addifgt.c --- gcc.dg/torture/addifgt.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5e */
/* @sim_err 16 */

/* { dg-do run } */

typedef int int_t;

__attribute__ ((noinline)) int_t
addifgt (double w, double x, int_t y, int_t z)
{
  return w > x ? y + z : y;
}

int test_main (void)
{
  if (addifgt (-1.0, -1.0, 12, 23) != 12)
    return 1;
  if (addifgt (-1.0, 3.0, 12, 23) != 12)
    return 1;
  if (addifgt (1.0, 3.0, 12, 23) != 12)
    return 1;
  if (addifgt (3.0, 3.0, 12, 23) != 12)
    return 1;
  if (addifgt (5.0, 3.0, 12, 23) != 35)
    return 1;
  if (addifgt (3.0, -1.0, 12, 23) != 35)
    return 1;
  if (addifgt (3.0, 1.0, 12, 23) != 35)
    return 1;
  if (addifgt (3.0, 5.0, 12, 23) != 12)
    return 1;
  return 0;
  return 0;
}
