// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr68624.c --- gcc.c-torture/execute/pr68624.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 14 */

#include <stdlib.h>

int b, c, d, e = 1, f, g, h, j;

static int
fn1 ()
{
  int a = c;
  if (h)
    return 9;
  g = (c || b) % e;
  if ((g || f) && b)
    return 9;
  e = d;
  for (c = 0; c > -4; c--)
    ;
  if (d)
    c--;
  j = c;
  return d;
}

int test_main (void)
{
  fn1 ();

  if (c != -4)
    abort ();

  return 0;
  return 0;
}
