// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20031010_1.c --- gcc.c-torture/execute/20031010-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <stdlib.h>

/* A reminder to process ops in generate_expr_as_of_bb exactly once.  */

void abort (void);

long __attribute__((noinline))
foo (long ct, long cf, _Bool p1, _Bool p2, _Bool p3)
{
  long diff;

  diff = ct - cf;

  if (p1)
    {
      if (p2)
	{
	  if (p3)
	    {
	      long tmp = ct;
	      ct = cf;
	      cf = tmp;
	    }
	  diff = ct - cf;
	}

      return diff;
    }

  abort ();
}

int test_main (void)
{
  if (foo(2, 3, 1, 1, 1) == 0)
    abort ();
  return 0;
}
