// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr111652.c --- gcc.dg/torture/pr111652.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fsplit-loops" } */

volatile int a;
int b;
int test_main (void)
{
  for (; b < 5; b += 3) {
    b && a;
    if (b < 4)
      a--;
  }
  if (b != 6)
    abort();
  return 0;
}
