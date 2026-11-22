// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_alias_33.c --- gcc.dg/tree-ssa/alias-33.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x9e */
/* @sim_err 26 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -fdump-tree-fre1-details" } */

int j;
int test_main (void)
{
  int i = 1;
  int **p;
  j = 0;
  p = malloc (sizeof (int *));
  *p = &i;
  p = realloc (p, 2 * sizeof (int *));
  **p = 0;
  if (i != 0)
    abort ();
  return j;
}

/* { dg-final { scan-tree-dump "Replaced j with 0" "fre1" } } */
