// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr27603.c --- gcc.dg/torture/pr27603.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

void exit (int);
void abort (void);
int a;
int test_main (void)
{
  int j;
  for (j = 0; j < 6; j++)
  {
    if ((unsigned)j - 3 <= 1)
      exit (0);
    a = 1000 * (6 - j);
  }
  abort ();
  return 0;
}
