// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr87665.c --- gcc.dg/torture/pr87665.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x161c */
/* @sim_err 453 */

#include <stdlib.h>

/* { dg-do run } */

struct X { long x; long y; };

struct X a[1024], b[1024];

void foo ()
{
  for (int i = 0; i < 1024; ++i)
    {
      long tem = a[i].x;
      a[i].x = 0;
      b[i].x = tem;
      b[i].y = a[i].y;
    }
}

int test_main (void)
{
  for (int i = 0; i < 1024; ++i)
    a[i].x = i;
  foo ();
  for (int i = 0; i < 1024; ++i)
    if (b[i].x != i)
      abort();
  return 0;
  return 0;
}
