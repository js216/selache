// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr50865.c --- gcc.c-torture/execute/pr50865.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x115 */
/* @sim_err 15 */

#include <limits.h>

#include <stdlib.h>

/* PR middle-end/50865 */

#define INT64_MIN (-LLONG_MAX - 1)

int test_main (void)
{
  volatile long long l1 = 1;
  volatile long long l2 = -1;
  volatile long long l3 = -1;

  if ((INT64_MIN % 1LL) != 0)
    abort ();
  if ((INT64_MIN % l1) != 0)
    abort ();
  if (l2 == -1)
    {
      if ((INT64_MIN % 1LL) != 0)
	abort ();
    }
  else if ((INT64_MIN % -l2) != 0)
    abort ();
  if ((INT64_MIN % -l3) != 0)
    abort ();

  return 0;
  return 0;
}
