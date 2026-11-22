// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr112113.c --- gcc.dg/torture/pr112113.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3b */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */
/* The -Waggressive-loop-optimizations diagnostic is spurious, missed
   constant propagation after final value replacement.  */
/* { dg-additional-options "-Wno-aggressive-loop-optimizations -fsplit-loops" } */

volatile int a;
int test_main (void)
{
  for (int b = 0; b < 33; b += 3) {
    if (b > 31)
      a++;
  }
  if (a != 0)
    abort();
  return 0;
}
