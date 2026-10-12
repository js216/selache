// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000605_3.c --- gcc.c-torture/execute/20000605-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);

struct F { int x; int y; };

int test_main (void)
{
  int timeout = 0;
  int x = 0;
  while (1)
    {
      const struct F i = { x++, };
      if (i.x > 0)
	break;
      if (++timeout > 5)
	goto die;
    }
  return 0;
 die:
  abort ();
}
