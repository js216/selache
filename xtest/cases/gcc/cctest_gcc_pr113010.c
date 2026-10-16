// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr113010.c --- gcc.c-torture/execute/pr113010.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 15 */

#include <stdlib.h>

int minus_1 = -1;

int test_main (void)
{
  if ((0, 0xffffffffull) >= minus_1)
    abort ();
  return 0;
  return 0;
}
