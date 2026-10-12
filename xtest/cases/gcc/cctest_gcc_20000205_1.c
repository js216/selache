// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000205_1.c --- gcc.c-torture/execute/20000205-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

static int f (int a)
{
  if (a == 0)
    return 0;
  do
    if (a & 128)
      return 1;
  while (f (0));
  return 0;
}

int test_main (void)
{
  if (f (~128))
    abort ();
  exit (0);
}
