// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_loop_6.c --- gcc.dg/loop-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

/* PR optimization/18577 */
/* Origin: Falk Hueffner <falk@debian.org> */

/* { dg-do run } */
/* { dg-options "-O2 -funroll-all-loops" } */

static float tfcos12[3];
__attribute__((noinline)) double f(double x) { return x; }
int g;

int test_main (void)
{
  int i, j;
  for (i = 0; i < 1; i++) 
    tfcos12[i] = 0.5;
    
  for (i = 0; i < 1; i++)
    {
      tfcos12[i] = 0.5 * f(i);
      for (j = 0; j < 12; j++)
	g++;
    }

  return 0;
}
