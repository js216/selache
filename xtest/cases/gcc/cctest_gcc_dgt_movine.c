// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_movine.c --- gcc.dg/torture/movine.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* { dg-do run } */

typedef int int_t;

__attribute__ ((noinline)) int_t
movine (int_t w, int_t x, int_t y, int_t z)
{
  return w != x ? y : z;
}

int test_main (void)
{
  if (movine (-1, -1, 12, 23) != 23)
    return 1;
  if (movine (-1, 3, 12, 23) != 12)
    return 1;
  if (movine (1, 3, 12, 23) != 12)
    return 1;
  if (movine (3, 3, 12, 23) != 23)
    return 1;
  if (movine (5, 3, 12, 23) != 12)
    return 1;
  if (movine (3, -1, 12, 23) != 12)
    return 1;
  if (movine (3, 1, 12, 23) != 12)
    return 1;
  if (movine (3, 5, 12, 23) != 12)
    return 1;
  return 0;
  return 0;
}
