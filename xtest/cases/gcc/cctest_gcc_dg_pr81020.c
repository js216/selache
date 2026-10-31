// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr81020.c --- gcc.dg/pr81020.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/81020 */
/* { dg-do run } */
/* { dg-options "-O -fno-tree-bit-ccp -fno-tree-coalesce-vars -fno-tree-vrp" } */

unsigned v = 4;

unsigned long long __attribute__((noipa))
foo (unsigned x)
{
  unsigned a = v;
  a &= 1;
  x |= 0 < a;
  a >>= 31;
  return x + a;
}

int test_main (void)
{
  if (foo (2) != 2)
    abort ();
  return 0;
}
