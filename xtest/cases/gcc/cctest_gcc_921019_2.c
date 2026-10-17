// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921019_2.c --- gcc.c-torture/execute/921019-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xba */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  double x,y=0.5;
  x=y/0.2;
  if(x!=x)
    abort();
  exit(0);
  return 0;
}
