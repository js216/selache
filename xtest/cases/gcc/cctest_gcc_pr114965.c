// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr114965.c --- gcc.c-torture/execute/pr114965.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 13 */

#include <stdlib.h>

/* PR tree-optimization/114965 */

static void
foo (const char *x)
{

  char a = '0';
  while (1)
    {
      switch (*x)
	{
	case '_':
	case '+':
	  a = *x;
	  x++;
	  continue;
	default:
	  break;
	}
      break;
    }
  if (a == '0' || a == '+')
    abort ();
}

int test_main (void)
{
  foo ("_");
  return 0;
}
