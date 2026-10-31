// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr78725.c --- gcc.dg/pr78725.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -fsplit-loops" } */

int fn1 (int b, int c)
{
    return c < 0 || c > 31 ? 0 : b >> c;
}

unsigned char d = 255; 
int e, f;

int test_main (void)
{
  for (; f < 2; f++)
    e = fn1 (1, d++);
  if (e != 1)
    abort ();
  return 0; 
}
