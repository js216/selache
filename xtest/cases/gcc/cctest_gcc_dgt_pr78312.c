// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr78312.c --- gcc.dg/torture/pr78312.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

typedef unsigned short u16;

static u16 a;

u16 __attribute__ ((noinline, noclone))
foo (int p1)
{
  a = -(p1 > 0);
  a *= 0 != a;
  a *= (unsigned)a;
  return a;
}

int test_main (void)
{
  u16 x = foo (1);
  if (x != 1)
    abort();
  return 0;
  return 0;
}
