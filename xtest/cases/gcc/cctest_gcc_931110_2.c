// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_931110_2.c --- gcc.c-torture/execute/931110-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  static int a[] = {3, 4};
  register int *b;
  int c;

  b = a;
  c = *b++ % 8;
  if (c != 3)
    abort ();
  exit (0);
  return 0;
}
