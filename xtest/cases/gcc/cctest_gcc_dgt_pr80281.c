// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr80281.c --- gcc.dg/torture/pr80281.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

int test_main (void)
{
  volatile int a = 0;
  long long b = 2147483648LL;
  int c = a % 2;
  int x = ((int) -b + c) % -2147483647;
  if (x != -1)
    abort ();
  return 0;
}
