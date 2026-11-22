// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_950714_1.c --- gcc.c-torture/execute/950714-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x55 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int array[10] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

int test_main (void)
{
  int i, j;
  int *p;

  for (i = 0; i < 10; i++)
    for (p = &array[0]; p != &array[9]; p++)
      if (*p == i)
	goto label;

 label:
  if (i != 1)
    abort ();
  exit (0);
  return 0;
}
