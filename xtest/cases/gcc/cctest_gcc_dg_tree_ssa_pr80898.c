// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr80898.c --- gcc.dg/tree-ssa/pr80898.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdint.h>
#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

struct S0 {
  int32_t f0 : 24;
  int32_t f1;
  int32_t f74;
} a, *c = &a;
struct S0 fn1() {
  struct S0 b = {4, 3};
  return b;
}

int test_main (void)
{
  *c = fn1();

  if (a.f1 != 3)
    abort ();
  return 0;
}
