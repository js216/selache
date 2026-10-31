// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr42952.c --- gcc.dg/torture/pr42952.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fno-tree-ccp -fno-tree-fre" } */

extern void abort (void);

static int g[1];

static int * const p = &g[0];
static int * const q = &g[0];

int test_main (void)
{
  g[0] = 1;
  *p = 0;
  *p = *q;
  if (g[0] != 0)
    abort ();
  return 0;
}
