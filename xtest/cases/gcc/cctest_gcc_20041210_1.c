// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20041210_1.c --- gcc.c-torture/execute/20041210-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 8 */

#include <stdlib.h>

/* The FR-V port used to fail this test because the andcc patterns
   wrongly claimed to set the C and V flags.  */
#include <limits.h>

void abort (void);
void exit (int);

int x[4] = { INT_MIN / 2, INT_MAX, 2, 4 };

int test_main (void)
{
  if (x[0] < x[1])
    if ((x[2] & x[3]) < 0)
      abort ();
  exit (0);
  return 0;
}
