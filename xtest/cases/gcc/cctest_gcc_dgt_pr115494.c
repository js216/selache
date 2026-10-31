// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr115494.c --- gcc.dg/torture/pr115494.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */

unsigned char a;
int b = 1, c, d;
int __attribute__((noipa))
f()
{
  char e;
  c = b - c;
  a = ~(c || a);
  e = -(b ^ a);
  d = e && b;
  a = ~(b & a);
  if (a < 2)
    return 1;
  return 0;
}

int test_main (void)
{
  if (f())
    abort();
  return 0;
}

