// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr111408.c --- gcc.c-torture/execute/pr111408.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 15 */

#include <stdlib.h>

/* PR target/111408 */

int a, b, c, d;
short e;

int
foo ()
{
  c = a % (sizeof (int) * 8);
  if (b & 1 << c)
    return -1;
  return 0;
}

int test_main (void)
{
  for (; e != 1; e++)
    {
      int g = foo ();
      if (g + d - 9 + d)
	continue;
      for (;;)
	abort ();
    }
  return 0;
}
