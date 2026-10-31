// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr101062.c --- gcc.dg/pr101062.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR middle-end/101062 */
/* { dg-do run } */
/* { dg-options "-O2 -fno-toplevel-reorder -frename-registers" } */

union U { signed b : 5; };
int c;
volatile union U d[7] = { { 8 } };
short e = 1;

__attribute__((noipa)) void
foo ()
{
  d[6].b = 0;
  d[6].b = 0;
  d[6].b = 0;
  d[6].b = 0;
  d[6].b = 0;
  e = 0;
  c = 0;
}

int test_main (void)
{
  foo ();
  if (e != 0)
    abort ();
  return 0;
}
