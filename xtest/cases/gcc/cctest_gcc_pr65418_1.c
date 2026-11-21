// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr65418_1.c --- gcc.c-torture/execute/pr65418-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x923 */
/* @sim_err 188 */

#include <stdlib.h>

/* PR tree-optimization/65418 */

__attribute__((noinline, noclone)) int
foo (int x)
{
  if (x == -216 || x == -132 || x == -218 || x == -146)
     return 1;
  return 0;
}

int test_main (void)
{
  volatile int i;
  for (i = -230; i < -120; i++)
    if (foo (i) != (i == -216 || i == -132 || i == -218 || i == -146))
      abort ();
  return 0;
  return 0;
}
