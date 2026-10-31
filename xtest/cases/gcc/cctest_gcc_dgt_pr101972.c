// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr101972.c --- gcc.dg/torture/pr101972.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run  } */
/* { dg-require-effective-target int32plus } */

int a, b, c, d, f;
static short e = 63891;
char g = 30;
unsigned h(int i, int j) { return i << j; }
int *l(int *);
void m()
{
  a = 0;
  for (; a >= 0; a--)
    {
      int *k = &b;
      *k = e < 0;
    }
  c = b;
  l(&c);
}
int *l(int *i)
{
  d = 2;
  for (; d <= 6; d++)
    {
      if (h(d, *i) <= d)
	;
      else
	continue;
      g = 0;
      return &f;
    }
  return (void *)0;
}
int test_main (void)
{
  m();
  if (g != 30)
    abort ();
  return 0;
}
