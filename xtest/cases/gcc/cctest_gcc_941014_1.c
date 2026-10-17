// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_941014_1.c --- gcc.c-torture/execute/941014-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

int f (int a, int b) { }

int test_main (void)
{
  unsigned long addr1;
  unsigned long addr2;

  addr1 = (unsigned long) &f;
  addr1 += 5;
  addr2 = 5 + (unsigned long) &f;

  if (addr1 != addr2)
    abort ();
  exit (0);
  return 0;
}
