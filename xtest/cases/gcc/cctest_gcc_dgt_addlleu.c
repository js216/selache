// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_addlleu.c --- gcc.dg/torture/addlleu.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* { dg-do run } */

typedef unsigned long int_t;

__attribute__ ((noinline)) int_t
addlleu (int_t w, int_t x, int_t y, int_t z)
{
  return w <= x ? y + z : y;
}

int test_main (void)
{
  if (addlleu (-1L, -1L, 12L, 23L) != 35L)
    return 1;
  if (addlleu (-1L, 3L, 12L, 23L) != 12L)
    return 1;
  if (addlleu (1L, 3L, 12L, 23L) != 35L)
    return 1;
  if (addlleu (3L, 3L, 12L, 23L) != 35L)
    return 1;
  if (addlleu (5L, 3L, 12L, 23L) != 12L)
    return 1;
  if (addlleu (3L, -1L, 12L, 23L) != 35L)
    return 1;
  if (addlleu (3L, 1L, 12L, 23L) != 12L)
    return 1;
  if (addlleu (3L, 5L, 12L, 23L) != 35L)
    return 1;
  return 0;
  return 0;
}
