// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr61576.c --- gcc.dg/torture/pr61576.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 10 */

/* { dg-do run } */

#include <stdlib.h>
volatile int a, b;
int c, d, e, f;

static int
fn1 ()
{
  if (b)
    {
      d++;
      e = c || f;
    }
  return 0;
}

int test_main (void)
{
  for (; a < 1; a++)
    {
      fn1 ();
      continue;
    }
  if (d != 0)
    abort();
  return 0;
  return 0;
}
