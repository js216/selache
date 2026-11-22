// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000523_1.c --- gcc.c-torture/execute/20000523-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5d */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  long long   x;
  int         n;

  if (sizeof (long long) < 8)
    exit (0);
  
  n = 9;
  x = (((long long) n) << 55) / 0xff; 

  if (x == 0)
    abort ();

  x = (((long long) 9) << 55) / 0xff;

  if (x == 0)
    abort ();

  exit (0);
}
