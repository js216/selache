// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr90738.c --- gcc.dg/torture/pr90738.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int __attribute__((noipa,noinline))
foo (int i)
{
  int a[2];
  a[1] = 1;
  int j = a[1];
  int *p = &a[0];
  p[i] = 0;
  return a[j];
}

int test_main (void)
{
  if (foo (1) != 0)
    abort ();
  return 0;
  return 0;
}
