// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr82285.c --- gcc.dg/torture/pr82285.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

enum tst { first = 0, second = 1 };

int test_main (void)
{
  enum tst data[16];

  for (unsigned i = 0; i < 16; i++)
    data[i] = (i < 5 ? second : first);

  if (data[2] != second)
    abort ();
  return 0;
  return 0;
}
