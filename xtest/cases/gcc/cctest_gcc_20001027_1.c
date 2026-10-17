// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001027_1.c --- gcc.c-torture/execute/20001027-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

int x,*p=&x;

int test_main (void)
{
  int i=0;
  x=1;
  p[i]=2;
  if (x != 2)
    abort ();
  exit (0);
}
