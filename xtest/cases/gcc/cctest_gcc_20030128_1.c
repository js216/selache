// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030128_1.c --- gcc.c-torture/execute/20030128-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x35 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

unsigned char x = 50;
volatile short y = -5;

int test_main (void)
{
  x /= y;
  if (x != (unsigned char) -10)
    abort ();
  exit (0);
}
