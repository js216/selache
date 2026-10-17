// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr22061_2.c --- gcc.c-torture/execute/pr22061-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void exit (int);
int *x;
static void bar (char a[2][(*x)++]) {}
int test_main (void)
{
  exit (0);
  return 0;
}
