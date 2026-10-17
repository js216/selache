// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_movlfne.c --- gcc.dg/torture/movlfne.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x6c */
/* @sim_err 10 */

/* { dg-do run } */

typedef long int_t;

__attribute__ ((noinline)) int_t
movlfne (double w, double x, int_t y, int_t z)
{
  return w != x ? y : z;
}

int test_main (void)
{
  if (movlfne (-1.0, -1.0, 12L, 23L) != 23L)
    return 1;
  if (movlfne (-1.0, 3.0, 12L, 23L) != 12L)
    return 1;
  if (movlfne (1.0, 3.0, 12L, 23L) != 12L)
    return 1;
  if (movlfne (3.0, 3.0, 12L, 23L) != 23L)
    return 1;
  if (movlfne (5.0, 3.0, 12L, 23L) != 12L)
    return 1;
  if (movlfne (3.0, -1.0, 12L, 23L) != 12L)
    return 1;
  if (movlfne (3.0, 1.0, 12L, 23L) != 12L)
    return 1;
  if (movlfne (3.0, 5.0, 12L, 23L) != 12L)
    return 1;
  return 0;
  return 0;
}
