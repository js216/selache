// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr122000.c --- gcc.c-torture/execute/pr122000.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR target/122000 */

char c = 1;
__attribute__((aligned (sizeof (unsigned long long)))) unsigned long long ll;

int test_main (void)
{
  return 0;
}
