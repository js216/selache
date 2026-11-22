// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr67787.c --- gcc.dg/pr67787.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x241e */
/* @sim_err 1480 */
/* @expect_out */

#include <stdlib.h>
#include <stdio.h>

/* { dg-do run } */
/* { dg-options "-O3" } */

int a, c, f, g;
char b;

static int
fn1 ()
{
  char h;
  int k = -1, i, j;
  for (; b < 16; b++)
    ;
  printf (" ");
  if (b < 5)
    k++;
  if (k)
    {
      int l = 2;
      a = h = b < 0 || b > (127 >> l) ? b : b << 1;
      return 0;
    }
  for (i = 0; i < 1; i++)
    for (j = 0; j < 7; j++)
      f = 0;
  for (c = 0; c; c++)
    ;
  if (g)
    for (;;)
      ;
  return 0;
}

int test_main (void)
{
  fn1 ();

  if (a != 32)
    abort ();

  return 0;
}
