// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr96779_disabled.c --- gcc.dg/tree-ssa/pr96779-disabled.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/96779 */
/* { dg-do run } */
/* { dg-options "-O -fdump-tree-optimized -fwrapv" } */
/* { dg-require-effective-target int32plus } */

#include <stdbool.h>

bool __attribute__ ((noipa)) f_func(int a)
{
    return -a == a;
}

bool __attribute__ ((noipa)) g_func(unsigned int a)
{
    return -a == a;
}

bool __attribute__ ((noipa)) h_func(short a)
{
    return -a == a;
}

bool __attribute__ ((noipa)) k_func(long a)
{
    return -a == a;
}

int test_main (void)
{
  // few randomly generated test cases
  if (f_func (71856034))
    {
      abort ();
    }
  if (g_func (71856034))
    {
      abort ();
    }
  if (h_func (1744))
    {
      abort ();
    }
  if (k_func (68268386))
    {
      abort ();
    }
  if (f_func (-112237))
    {
      abort ();
    }
  if (g_func (-787116))
    {
      abort ();
    }
  if (h_func (-863))
    {
      abort ();
    }
  if (k_func (-787116))
    {
      abort ();
    }
  if (!f_func (0))
    {
      abort ();
    }
  if (!g_func (0))
    {
      abort ();
    }
  if (!h_func (0))
    {
      abort ();
    }
  if (!k_func (0))
    {
      abort ();
    }

  return 0;
}

/* Verify that we have *not* transfered "= -" pattern in any of those functions.  */
/* { dg-final { scan-tree-dump-times "= -" 4 "optimized" } } */
