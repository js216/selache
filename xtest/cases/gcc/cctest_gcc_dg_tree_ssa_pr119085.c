// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr119085.c --- gcc.dg/tree-ssa/pr119085.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O1" } */

struct with_hole {
  int x;
  long y;
};
struct without_hole {
  int x;
  int y;
};
union u {
  struct with_hole with_hole;
  struct without_hole without_hole;
};

void __attribute__((noinline))
test (union u *up, union u u)
{
  union u u2;
  volatile int f = 0;
  u2 = u;
  if (f)
    u2.with_hole = u.with_hole;
  *up = u2;
}

int test_main (void)
{
  union u u;
  union u u2;
  u2.without_hole.y = -1;
  test (&u, u2);
  if (u.without_hole.y != -1)
    abort ();
  return 0;
}
