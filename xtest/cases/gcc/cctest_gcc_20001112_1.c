// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001112_1.c --- gcc.c-torture/execute/20001112-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  long long i = 1;

  i = i * 2 + 1;
  
  if (i != 3)
    abort ();
  exit (0);
}
