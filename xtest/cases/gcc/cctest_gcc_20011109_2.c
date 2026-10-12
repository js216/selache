// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20011109_2.c --- gcc.c-torture/execute/20011109-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3a */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  char *c1 = "foo";
  char *c2 = "foo";
  int i;
  for (i = 0; i < 3; i++)
    if (c1[i] != c2[i])
      abort ();
  exit (0);
}
