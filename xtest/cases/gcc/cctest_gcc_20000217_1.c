// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000217_1.c --- gcc.c-torture/execute/20000217-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3b */
/* @sim_err 13 */

#include <stdlib.h>

void abort(void);
void exit(int);

unsigned short int showbug(unsigned short int *a, unsigned short int *b)
{
        *a += *b -8;
        return (*a >= 8);
}

int test_main (void)
{
        unsigned short int x = 0;
        unsigned short int y = 10;

        if (showbug(&x, &y) != 0)
	  abort ();

	exit (0);
}

