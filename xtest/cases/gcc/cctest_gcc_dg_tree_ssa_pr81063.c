// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr81063.c --- gcc.dg/tree-ssa/pr81063.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O" } */

struct A
{
  int b;
  int c:2;
};

struct B
{
  int e;
  struct A f;
} g = {0, {0, 1}}, j;

struct A *h = &g.f;

int test_main (void)
{
  struct A k;
  struct B l = j, i = l;
  if (!i.f.b)
    k = i.f;
  *h = k;
  if (g.f.c != 0)
    abort ();
  return 0;
}
