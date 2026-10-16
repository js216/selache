// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr61517.c --- gcc.c-torture/execute/pr61517.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 16 */

#include <stdlib.h>

int a, b, *c = &a;
unsigned short d;

int test_main (void)
{
  unsigned int e = a;
  *c = 1;
  if (!b)
    {
      d = e;
      *c = d | e;
    }

  if (a != 0)
    abort ();

  return 0;
  return 0;
}
