// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr116372.c --- gcc.dg/pr116372.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR rtl-optimization/116372 */
/* { dg-do run } */
/* { dg-options "-O1" } */ 
/* { dg-additional-options "-march=z13" { target s390x-*-* } } */

long x = -0x7fffffff - 1;
int test_main (void)
{
  long y = x % (-0xf - 1);
  if (-0x7fffffff - 1 + y == x == 0)
    abort ();
  return 0;
}
