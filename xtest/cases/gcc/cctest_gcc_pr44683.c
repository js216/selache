// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr44683.c --- gcc.c-torture/execute/pr44683.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 16 */

#include <stdlib.h>
#include <math.h>

int __attribute__((noinline,noclone))
copysign_bug (double x)
{
  if (x != 0.0 && (x * 0.5 == x))
    return 1;
  if (copysign(1.0, x) < 0.0)
    return 2;
  else
    return 3;
}
int test_main (void)
{
  double x = -0.0;
  if (copysign_bug (x) != 2)
    abort ();
  return 0;
  return 0;
}

