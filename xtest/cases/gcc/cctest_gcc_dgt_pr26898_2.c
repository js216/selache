// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr26898_2.c --- gcc.dg/torture/pr26898-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 15 */

/* { dg-do run } */

#include <limits.h>

int a = 0, b = INT_MAX - 1;
extern void abort(void);
int test_main (void)
{
  if (a - 1 > b + 1)
    abort();
  return 0;
  return 0;
}
