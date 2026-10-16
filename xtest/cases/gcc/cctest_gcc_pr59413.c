// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr59413.c --- gcc.c-torture/execute/pr59413.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 13 */

#include <stdlib.h>

/* PR tree-optimization/59413 */

typedef unsigned int uint32_t;

uint32_t a;
int b;

int test_main (void)
{
  uint32_t c;
  for (a = 7; a <= 1; a++)
    {
      char d = a;
      c = d;
      b = a == c;
    }
  if (a != 7)
    abort ();
  return 0;
  return 0;
}
