// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030403_1.c --- gcc.c-torture/execute/20030403-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <stdlib.h>

/* The non-destructive folder was always emitting >= when folding
   comparisons to signed_max+1.  */

#include <limits.h>

void abort (void);

int test_main (void)
{
  unsigned long count = 8;

  if (count > INT_MAX)
    abort ();

  return (0);
}

