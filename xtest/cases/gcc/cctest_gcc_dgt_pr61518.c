// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr61518.c --- gcc.dg/torture/pr61518.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */

int a, b, c[1], d, e, f;

void
fn1 ()
{
  for (; d < 1; d++)
    {
      if (b)
	{
	  a = e++ && f;
	  b = f;
	}
      c[b] = 0;
    }
}

int test_main (void)
{
  fn1 ();

  if (e != 0)
    abort ();

  return 0;
  return 0;
}

