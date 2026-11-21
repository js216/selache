// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr111233.c --- gcc.dg/torture/pr111233.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1ce */
/* @sim_err 37 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fsplit-loops" } */

int a, c, f;
char b, g;
int *d = &c;
long e;
int test_main (void)
{
  for (; e != 25; e++) {
    f = -17;
    for (; f <= 0; f = f + 7) {
      g = f ? 0 : b;
      a = *d;
    }
  }
  if (a != 0)
    abort ();
  return 0;
}
