// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr107541.c --- gcc.dg/tree-ssa/pr107541.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x50 */
/* @sim_err 13 */

#include <stdlib.h>

// { dg-do run }
// { dg-options "-O1" }

unsigned char a = 1;
char b, e;
long long c;
short d;
int test_main (void)
{
  if (sizeof (short) != 2 || sizeof (int) != 4 || sizeof (long long) != 8)
    return 0;
  a = ~(1 && a);
  c = ~((~a / 8 | -2) & 11007578330939886389LLU);
  e = -c;
  d = ~c / e;
  if (d < 2000)
    abort();
  return 0;
}
