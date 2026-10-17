// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000519_2.c --- gcc.c-torture/execute/20000519-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

long x = -1L;

int test_main (void)
{
  long b = (x != -1L);

  if (b)
    abort();

  exit(0);
}

