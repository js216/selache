// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr66272.c --- gcc.dg/torture/pr66272.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */

struct S
{
  int f0;
  int f1;
};

int b;

int test_main (void)
{
  struct S a[2] = { 0 };
  struct S d = { 0, 1 };
  for (b = 0; b < 2; b++)
    {
      a[b] = d;
      d = a[0];
    }
  if (d.f1 != 1)
    abort ();
  return 0;
  return 0;
}
