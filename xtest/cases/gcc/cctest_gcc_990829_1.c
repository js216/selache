// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990829_1.c --- gcc.c-torture/execute/990829-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xa2 */
/* @sim_err 26 */

#include <stdlib.h>

void abort (void);
void exit (int);

double test (const double le, const double ri)
{
	double val = ( ri - le ) / ( ri * ( le + 1.0 ) );
	return val;
}

int test_main (void)
{
        double retval;

	retval = test(1.0,2.0);
        if (retval < 0.24 || retval > 0.26)
	  abort ();
	exit (0);
  return 0;
}
