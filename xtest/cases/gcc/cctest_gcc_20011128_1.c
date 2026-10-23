// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20011128_1.c --- gcc.c-torture/execute/20011128-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

#include <stdlib.h>

void exit (int);

int test_main (void)
{
  char blah[33] = "01234567890123456789";
  exit (0);
}
