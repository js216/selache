// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr100810.c --- gcc.dg/torture/pr100810.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 13 */

#include <stdlib.h>

/* { dg-do run } */

int a, b = 1, c = 1, e, f = 1, g, h, j;
volatile int d;
static void k()
{
  int i;
  h = b;
  if (c && a >= 0) {
      while (a) {
	  i++;
	  h--;
      }
      if (g)
	for (h = 0; h < 2; h++)
	  ;
      if (!b)
	i &&d;
  }
}
static void l()
{
  for (; j < 1; j++)
    if (!e && c && f)
      k();
}
int test_main (void)
{
  if (f)
    l();
  if (h != 1)
    abort();
  return 0;
  return 0;
}
