// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr35634.c --- gcc.dg/torture/pr35634.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c79 */
/* @sim_err 1167 */

#include <stdlib.h>

/* { dg-do run } */

void abort (void);
void exit (int);

void foo (int i)
{
    static int n;
    if (i < -128 || i > 127)
        abort ();
    if (++n > 1000)
        exit (0);
}

int test_main (void)
{
    signed char c;
    for (c = 0; ; c++) foo (c);
  return 0;
}
