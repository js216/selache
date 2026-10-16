// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr47155.c --- gcc.c-torture/execute/pr47155.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 10 */

#include <stdlib.h>

/* PR tree-optimization/47155 */

unsigned int a;
static signed char b = -127;
int c = 1;

int test_main (void)
{
  a = b <= (unsigned char) (-6 * c);
  if (!a)
    abort ();
  return 0;
  return 0;
}
