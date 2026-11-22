// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000731_2.c --- gcc.c-torture/execute/20000731-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x44 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
    int i = 1;
    int j = 0;

    while (i != 1024 || j <= 0) {
        i *= 2;
        ++ j;
    }

    if (j != 10)
      abort ();

    exit (0);
}
