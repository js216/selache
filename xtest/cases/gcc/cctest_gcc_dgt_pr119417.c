// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr119417.c --- gcc.dg/torture/pr119417.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 12 */

#include <stdlib.h>

/* PR tree-optimization/119417 */
/* { dg-do run { target int32 } } */

__attribute__((noipa)) void
foo (unsigned long long x)
{
  if (x != 0)
    abort ();
}

unsigned v = 0x10000;

int test_main (void)
{
  unsigned long long a = 0;
  while (1)
    {
      a = a + ((v & 0xFFFF) * 2);
      foo (a);
      if (v)
	break;
    }
  return 0;
}
