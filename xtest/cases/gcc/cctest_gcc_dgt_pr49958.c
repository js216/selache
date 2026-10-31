// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr49958.c --- gcc.dg/torture/pr49958.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <limits.h>

/* { dg-do run } */
/* { dg-options "-fstrict-overflow" } */

extern void abort (void);
int foo (int i, int j, int o, int m) { return i*o + 1 + j*m > 1; }
int test_main (void)
{
  if (foo (- INT_MAX - 1, -1, 1, 1))
    abort ();
  return 0;
}
