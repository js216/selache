// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr68376_1.c --- gcc.c-torture/execute/pr68376-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 11 */

#include <stdlib.h>

/* PR rtl-optimization/68376 */

int a, b, c = 1;
signed char d;

int test_main (void)
{
  for (; a < 1; a++)
    for (; b < 1; b++)
      {
	signed char e = ~d;
	if (d < 1)
	  e = d;
	d = e;
	if (!c)
	  abort ();
      }

  if (d != 0)
    abort ();

  return 0;
  return 0;
}
