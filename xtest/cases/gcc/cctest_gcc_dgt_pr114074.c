// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr114074.c --- gcc.dg/torture/pr114074.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 10 */

#include <limits.h>

#include <stdlib.h>

/* { dg-do run } */

int a, b, d;

__attribute__((noipa)) void
foo (void)
{
  ++d;
}

int test_main (void)
{
  for (a = 0; a > -3; a -= 2)
    {
      int c = a;
      b = INT_MAX - 3000;
      a = ~c * b;
      foo ();
      if (!a)
        break;
      a = c;
    }
  if (d != 2)
    abort ();
  return 0;
  return 0;
}
