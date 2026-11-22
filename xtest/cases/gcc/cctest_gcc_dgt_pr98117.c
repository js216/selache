// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr98117.c --- gcc.dg/torture/pr98117.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24e */
/* @sim_err 95 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fno-tree-scev-cprop" } */

unsigned char c;
void __attribute__((noipa))
e()
{
  do
    {
    }
  while (++c);
}
int test_main (void)
{
  e();
  if (c != 0)
    abort ();
  return 0;
}
