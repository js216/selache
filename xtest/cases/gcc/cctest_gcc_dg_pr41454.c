// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr41454.c --- gcc.dg/pr41454.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2 -fno-tree-vrp" } */

extern void abort (void);

int test_main (void)
{
  int BM_tab2[0400];
  int *BM_tab = BM_tab2;
  int *BM_tab_base;

  BM_tab_base = BM_tab;
  BM_tab += 0400;
  while (BM_tab_base != BM_tab)
    {
      *--BM_tab = 6;
      *--BM_tab = 6;
    }
  if (BM_tab2[0] != 6)
    abort ();
  return 0;
}
