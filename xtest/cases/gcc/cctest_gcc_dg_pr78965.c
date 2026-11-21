// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr78965.c --- gcc.dg/pr78965.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xca */
/* @sim_err 17 */

#include <stdlib.h>
#include <stdio.h>

/* PR tree-optimization/78965 */
/* { dg-do run { target c99_runtime } } */
/* { dg-options "-O2" } */

int test_main (void)
{
  int a = 5, b = 6;
  int c = snprintf (0, 0, "a%nb%nc", &a, &b);
  if (a + b + c != 6)
    abort ();
  return 0;
}
