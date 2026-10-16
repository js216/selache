// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr100566.c --- gcc.dg/torture/pr100566.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

volatile int s, c;

__attribute__((noipa)) void
foo (void)
{
  if (c++ > 1)
    abort ();
}

__attribute__((noipa)) int
bar (void)
{
  int i = 0, j = s;
  if (j == 0)
    goto lab;
  for (i = 0; i < j; i++)
    {
    lab:
      foo ();
      if (!j)
        goto lab;
    }
  return 0;
}

int test_main (void)
{
  s = 1;
  bar ();
  if (c != 1)
    abort ();
  return 0;
  return 0;
}
