// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20190228_1.c --- gcc.c-torture/execute/20190228-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 14 */

#include <stdlib.h>

/* PR tree-optimization/89536 */
/* Testcase by Zhendong Su <su@cs.ucdavis.edu> */

int a = 1;

int test_main (void)
{
  a = ~(a && 1); 
  if (a < -1)
    a = ~a;
  
  if (!a)
    abort ();

  return 0;
  return 0;
}
