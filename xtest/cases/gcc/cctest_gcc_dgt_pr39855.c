// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr39855.c --- gcc.dg/torture/pr39855.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 10 */

#include <limits.h>

/* PR c/39855 */
/* { dg-do run { target { int32plus } } } */

extern void abort (void);

int i, j, k;

int
foo (void)
{
  return ++i;
}

int test_main (void)
{
  if (CHAR_BIT != 8 || sizeof (int) != 4)
    return 0;
  j = foo () << 30 << 2;
  k = (unsigned) foo () >> 16 >> 16;
  if (i != 2 || j != 0 || k != 0)
    abort ();
  return 0;
  return 0;
}
