// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr95172.c --- gcc.dg/torture/pr95172.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3501a */
/* @sim_err 17370 */

#include <stdlib.h>

/* { dg-do run } */

int a, d;
int *b = &a;
short c;
int test_main (void)
{
  for (; c <= 4; c--) {
    for (; d;)
      ;
    a = 1;
    *b = 0;
  }
  if (a != 0)
    abort ();
  return 0;
  return 0;
}
