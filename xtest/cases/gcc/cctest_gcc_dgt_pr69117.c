// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr69117.c --- gcc.dg/torture/pr69117.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fstrict-aliasing" } */

int a, c, *d = &c, **e = &d, *g = &a;
static int ***b, **f = &d;

int test_main (void)
{
  **f = 0;
  int ****h = 0;
  if (c) 
    {
      *h = &e; 
      ***b = 0;
    }
  *e = g;

  if (d != &a)
    abort ();

  return 0;
}
