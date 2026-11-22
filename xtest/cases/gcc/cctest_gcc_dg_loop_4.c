// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_loop_4.c --- gcc.dg/loop-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x43 */
/* @sim_err 11 */

/* PR optimization/11841 */
/* Originator: Andrey Panov <panov@canopus.iacp.dvo.ru> */
/* Reduced testcase by Volker Reichelt <reichelt@igpm.rwth-aachen.de> */

/* Verify that the (old) loop unroller doesn't wrongly mark a pseudo
   referenced in a note as local.  */

/* { dg-do run } */
/* { dg-options "-O2 -funroll-loops" } */

int *a;

int test_main (void)
{
  double d[6];
  int i, j;

  for (i=0; i<4; ++i)
    for (j=0; j<3; ++j)
      d[i+j] = 0;

  a = &i;

  return 0;
}
