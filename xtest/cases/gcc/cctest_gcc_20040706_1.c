// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20040706_1.c --- gcc.c-torture/execute/20040706-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  int i;
  for (i = 0; i < 10; i++)
    continue;
  if (i < 10)
    abort ();
  exit (0);
}
