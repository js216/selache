// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr101508.c --- gcc.dg/torture/pr101508.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int test_main (void)
{
  unsigned i;
  for (i = 0; i < 3; ++i)
    {
      if (i > i * 2)
        abort ();
    }
  return 0;
  return 0;
}
