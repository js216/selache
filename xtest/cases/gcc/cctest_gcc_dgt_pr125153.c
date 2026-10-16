// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr125153.c --- gcc.dg/torture/pr125153.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

int a, b, c;
_Bool d, e;

void
foo (void)
{
  if (d)
    {
    l: b = -1;
    }
  e = c <= b;
  a = a - 7;
  if (e)
    goto l;
}

int test_main (void)
{
  foo ();
  if (a != -14)
    abort ();
  return 0;
}
