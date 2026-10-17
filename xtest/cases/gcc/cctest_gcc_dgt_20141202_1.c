// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_20141202_1.c --- gcc.dg/torture/20141202-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

/* { dg-do run } */

extern void abort (void);

int foo (int x)
{
  return (x / 2) / ((-INT_MAX - 1) / -2);
}

int test_main (void)
{
  if (foo (- INT_MAX - 1) != -1)
    abort ();
  return 0;
  return 0;
}
