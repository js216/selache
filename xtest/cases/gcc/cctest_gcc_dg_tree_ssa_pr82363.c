// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr82363.c --- gcc.dg/tree-ssa/pr82363.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O" } */


struct A
{
  int b;
  int c;
  int d;
};

struct E
{
  int f;
  int g:18;
  struct A h;
};

struct I
{
  int b;
  int j;
  struct E k;
};

int l, *m = &l;

struct A n;
struct I o;

void __attribute__ ((noipa))
test_l (void)
{
  if (l != 1)
    abort ();
}

#undef int

int test_main (void)
{
  while (1)
    {
      struct I q = { 0, 0, {0, 0, {1, 1, 1}}}, p = q, r = p, *s = &q;
      if (p.k.h.c)
        o = p;
      *m = r.k.h.d;
      n = (*s).k.h;
      break;
    }
  test_l ();
  return 0;
}
