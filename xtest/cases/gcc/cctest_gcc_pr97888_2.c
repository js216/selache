// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr97888_2.c --- gcc.c-torture/execute/pr97888-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 13 */

#include <stdlib.h>

/* PR tree-optimization/97888 */

__attribute__((noipa)) void
foo (int i)
{
  if ((i % 7) >= 0)
    {
      if (i >= 0)
        abort ();
    }
}

int test_main (void)
{
  foo (-7);
  foo (-21);
  return 0;
  return 0;
}
