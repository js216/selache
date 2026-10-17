// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980602_2.c --- gcc.c-torture/execute/980602-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

void abort (void);
void exit (int);

/* The bit-field below would have a problem if INT_MAX is too
   small.  */
struct {
    unsigned bit : 30;
} t;

int test_main (void)
{
    if (!(t.bit++))
	exit (0);
    else
	abort ();
}
