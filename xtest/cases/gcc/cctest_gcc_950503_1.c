// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_950503_1.c --- gcc.c-torture/execute/950503-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  int tmp;
  unsigned long long utmp1, utmp2;

  tmp = 16;

  utmp1 = (~((unsigned long long) 0)) >> tmp;
  utmp2 = (~((unsigned long long) 0)) >> 16;

  if (utmp1 != utmp2)
    abort ();
  exit (0);
  return 0;
}

