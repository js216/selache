// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr71762_2.c --- gcc.dg/torture/pr71762-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

static _Bool
foo (_Bool a, _Bool b)
{
  int x = a && ! b;
  return x != 0;
}

int y = 1;
int test_main (void)
{
  _Bool x[32];
  if (foo (x[1], y))
    abort ();
  return 0;
  return 0;
}
