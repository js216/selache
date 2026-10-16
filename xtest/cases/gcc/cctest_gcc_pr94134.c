// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr94134.c --- gcc.c-torture/execute/pr94134.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 11 */

#include <stdlib.h>

/* PR target/94134 */

static volatile int a = 0;
static volatile int b = 1;

int test_main (void)
{
  a++;
  b++;
  if (a != 1 || b != 2)
    abort ();
  return 0;
  return 0;
}
