// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960419_2.c --- gcc.c-torture/execute/960419-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4a */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

#define SIZE 8

int test_main (void)
{
  int a[SIZE] = {1};
  int i;

  for (i = 1; i < SIZE; i++)
    if (a[i] != 0)
      abort();

  exit (0);
  return 0;
}
