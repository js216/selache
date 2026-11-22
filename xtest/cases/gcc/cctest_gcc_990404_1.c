// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990404_1.c --- gcc.c-torture/execute/990404-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x178 */
/* @sim_err 61 */

#include <stdlib.h>

void abort (void);
void exit (int);

int x[10] = { 0,1,2,3,4,5,6,7,8,9};

int test_main (void)
{
  int niterations = 0, i;

  for (;;) {
    int i, mi, max;
    max = 0;
    for (i = 0; i < 10 ; i++) {
      if (x[i] > max) {
	max = x[i];
	mi = i;
      }
    }
    if (max == 0)
      break;
    x[mi] = 0;
    niterations++;
    if (niterations > 10)
      abort ();
  }

  exit (0);
  return 0;
}
