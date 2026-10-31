// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20030717_1.c --- gcc.dg/20030717-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);

int zero (void)
{
  return 0;
}

int one (void)
{
  return 1;
}

int test_main (void)
{
  int i = 1;
  int r = (i ? one : zero)();
  if (r != 1)
    abort();
  return 0;
}

