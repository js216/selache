// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_ssa_fre_82.c --- gcc.dg/tree-ssa/ssa-fre-82.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */
/* { dg-options "-O -fdump-tree-fre1-details" } */

struct S { _Bool x; };

void
foo (struct S *s)
{
  memset (s, 1, sizeof (struct S));
  s->x = 1;
}

int test_main (void)
{
  struct S s;
  foo (&s);
  char c;
  memcpy (&c, &s.x, 1);
  if (c != 1)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump "Deleted redundant store" "fre1" } } */
