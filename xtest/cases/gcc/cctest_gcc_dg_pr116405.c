// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr116405.c --- gcc.dg/pr116405.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4856 */
/* @sim_err 2963 */
/* @expect_out */

#include <stdio.h>

/* PR rtl-optimization/116405 */
/* { dg-do run } */
/* { dg-options "-O2 -fno-ssa-phiopt -fno-tree-dce" } */ 

int printf(const char *, ...);
int a, b = 2, c = 1;
unsigned d, e;
int test_main (void)
{
 L:
  a = -1 / c;
  d = ~(b && (c && ~e) & b);
  printf("0\n");
  c = 0;
  if (d != -1)
    goto L;
  return 0;
}
