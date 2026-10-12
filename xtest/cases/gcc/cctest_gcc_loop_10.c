// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_10.c --- gcc.c-torture/execute/loop-10.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 15 */

#include <stdlib.h>

/* Reduced from PR optimization/5076, PR optimization/2847 */

void abort (void);

static int count = 0;

static void
inc (void)
{
  count++;
}

int test_main (void)
{
  int iNbr = 1;
  int test = 0;
  while (test == 0)
    {
      inc ();
      if (iNbr == 0)
        break;
      else
        {
          inc ();
          iNbr--;
        }
      test = 1;
    }
  if (count != 2)
    abort ();
  return 0;
  return 0;
}
