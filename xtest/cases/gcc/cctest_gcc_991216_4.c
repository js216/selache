// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_991216_4.c --- gcc.c-torture/execute/991216-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

/* Test against a problem with loop reversal.  */
void abort (void);
void exit (int);

static void bug(int size, int tries)
{
    int i;
    int num = 0;
    while (num < size)
    {
        for (i = 1; i < tries; i++) num++;
    }
}

int test_main (void)
{
    bug(5, 10);
    exit (0);
  return 0;
}
