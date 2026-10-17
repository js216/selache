// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920922_1.c --- gcc.c-torture/execute/920922-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

unsigned long*
f(p)unsigned long*p;
{
  unsigned long a = (*p++) >> 24;
  return p + a;
}

int test_main (void)
{
  unsigned long x = 0x80000000UL;
  if (f(&x) != &x + 0x81)
    abort();
  exit(0);
  return 0;
}
