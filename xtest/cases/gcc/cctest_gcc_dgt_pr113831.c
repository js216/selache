// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr113831.c --- gcc.dg/torture/pr113831.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int a[3];
int __attribute__((noipa))
foo(int i, int x)
{
  int tem = 0;
  a[2] = x;
  if (i < 1)
    ++i;
  else
    {
      ++i;
      tem = a[i];
    }
  tem += a[i];
  return tem;
}

int test_main (void)
{
  if (foo (0, 7) != 0)
    abort();
  return 0;
  return 0;
}
