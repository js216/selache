// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_mzero6.c --- gcc.c-torture/execute/ieee/mzero6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xe9 */
/* @sim_err 38 */

#include <math.h>

#include <stdlib.h>

/* Tail call optimizations would convert func() into the moral equivalent of:

       double acc = 0.0;
       for (int i = 0; i <= n; i++)
	 acc += d;
       return acc;

   which mishandles the case where 'd' is -0.  They also initialised 'acc'
   to a zero int rather than a zero double.  */

void abort (void);
void exit (int);

double func (double d, int n)
{
  if (n == 0)
    return d;
  else
    return d + func (d, n - 1);
}

int test_main (void)
{
  if (copysign (1.0, func (0.0 / -5.0, 10)) != -1.0)
    abort ();
  exit (0);
  return 0;
}
