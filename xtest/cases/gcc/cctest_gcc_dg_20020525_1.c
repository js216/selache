// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20020525_1.c --- gcc.dg/20020525-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 9 */

#include <string.h>

/* PR optimization/6703
   Origin: Glen Nakamura <glen@imodulo.com> */
/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);
extern void exit (int);

void foo (int *x, int y)
{
  memset (x, 0, y);
}
  
int test_main (void)
{
  int x[2] = { -1, -1 };
    
  if (x[1] != -1)
    abort ();
  foo (x, sizeof (int) + 1);
  if (x[1] == -1)
    abort ();
  exit (0);
}
