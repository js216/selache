// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr96549.c --- gcc.c-torture/execute/pr96549.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 15 */

#include <stdlib.h>

/* PR c/96549 */

long c = -1L;
long b = 0L;

int test_main (void)
{
  if (3L > (short) ((c ^= (b = 1L)) * 3L))
    return 0;
  abort ();
  return 0;
}
