// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr89679.c --- gcc.dg/pr89679.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

#include <stdlib.h>
#include <string.h>

/* PR rtl-optimization/89679 */
/* { dg-do run } */
/* { dg-options "-Og -frerun-cse-after-loop -fno-tree-fre" } */

unsigned short g;

void
foo (unsigned long long x)
{
  if (x != 0xffff)
    abort ();
}

int test_main (void)
{
  unsigned short d = 0;
  unsigned long long x, c = ~0;
  c = c >> d;
  memset (&d, c, 2);
  x = d + g;
  foo (x);
  return 0;
}
