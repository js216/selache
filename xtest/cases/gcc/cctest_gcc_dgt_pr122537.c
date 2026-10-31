// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr122537.c --- gcc.dg/torture/pr122537.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fwrapv" } */

void abort ();
int a, b;
int test_main (void)
{
  int c = 61;
  int d = 61;
  c += 8;
  while (c + a - 80 >= d + a - 80) {
    c -= d;
    b++;
  }
  if (b != 1)
    abort ();
  return 0;
}
