// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr66757.c --- gcc.c-torture/execute/pr66757.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/66757 */
/* Testcase by Zhendong Su <su@cs.ucdavis.edu> */

int a, b;

int test_main (void)
{
  unsigned int t = (unsigned char) (~b); 

  if ((t ^ 1) / 255)
    abort (); 

  return 0;
  return 0;
}
