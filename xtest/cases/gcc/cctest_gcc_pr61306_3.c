// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr61306_3.c --- gcc.c-torture/execute/pr61306-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 12 */

#include <stdlib.h>

short a = -1;
int b;
char c;

int test_main (void)
{
  c = a;
  b = a | c;
  if (b != -1)
    abort ();
  return 0;
  return 0;
}
