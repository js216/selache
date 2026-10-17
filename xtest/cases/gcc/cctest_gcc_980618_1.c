// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980618_1.c --- gcc.c-torture/execute/980618-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

void func(int, int);

int test_main (void)
{
        int x = 7;
        func(!x, !7);
	exit (0);
  return 0;
}

void func(int x, int y)
{
        if (x == y)
                return;
        else
                abort ();
}
