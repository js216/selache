// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr71408.c --- gcc.dg/tree-ssa/pr71408.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

#include <stdlib.h>

/* PR middle-end/71408 */
/* { dg-do run } */
/* { dg-options "-Os" } */

unsigned a, b;

struct S0
{
  int f1:18;
  unsigned f3:4;
};

void fn1 ()
{
  struct S0 c = { 7, 0 };
  if (c.f1)
    c.f3 = 3;
  a = -~c.f3;
  c.f3 = ~(c.f1 && c.f1);
  c.f1 = c.f3 * (c.f1 - (c.f1 - a % c.f1)) + ~c.f3 * -a;
  b = ~(c.f1 & a);
  if (b >= 4294967295)
    abort ();
}

int test_main (void)
{
  fn1 ();
  return 0;
}
