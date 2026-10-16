// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr105337.c --- gcc.dg/torture/pr105337.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

__attribute__((noipa)) void
bar (int x)
{
  (void) x;
}

int a;

int
foo (void)
{
  int b, c;
  for (b = 0; b < 3; b++)
    {
      if (!a)
	break;
      c--;
      bar (c);
    }
  return b;
}

int test_main (void)
{
  if (foo ())
    abort ();
  return 0;
  return 0;
}
