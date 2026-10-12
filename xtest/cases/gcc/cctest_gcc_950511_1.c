// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_950511_1.c --- gcc.c-torture/execute/950511-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  unsigned long long xx;
  unsigned long long *x = (unsigned long long *) &xx;

  *x = -3;
  *x = *x * *x;
  if (*x != 9)
    abort ();
  exit (0);
  return 0;
}
