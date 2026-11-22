// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_addlfeq.c --- gcc.dg/torture/addlfeq.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5d */
/* @sim_err 15 */

/* { dg-do run } */

typedef long int_t;

__attribute__ ((noinline)) int_t
addlfeq (double w, double x, int_t y, int_t z)
{
  return w == x ? y + z : y;
}

int test_main (void)
{
  if (addlfeq (-1.0, -1.0, 12L, 23L) != 35L)
    return 1;
  if (addlfeq (-1.0, 3.0, 12L, 23L) != 12L)
    return 1;
  if (addlfeq (1.0, 3.0, 12L, 23L) != 12L)
    return 1;
  if (addlfeq (3.0, 3.0, 12L, 23L) != 35L)
    return 1;
  if (addlfeq (5.0, 3.0, 12L, 23L) != 12L)
    return 1;
  if (addlfeq (3.0, -1.0, 12L, 23L) != 12L)
    return 1;
  if (addlfeq (3.0, 1.0, 12L, 23L) != 12L)
    return 1;
  if (addlfeq (3.0, 5.0, 12L, 23L) != 12L)
    return 1;
  return 0;
  return 0;
}
