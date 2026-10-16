// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr66952.c --- gcc.dg/torture/pr66952.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

int a = 128, b;

static int
fn1 (signed char p1, int p2)
{
  return p1 < 0 || p1 > 1 >> p2 ? 0 : p1 << 1;
}

static int
fn2 ()
{
  signed char c = a;
  b = fn1 (c, 1);
  if ((128 | c) < 0 ? 1 : 0)
    return 1;
  return 0;
}

int test_main (void)
{
  if (fn2 () != 1)
    abort ();

  return 0;
  return 0;
}
