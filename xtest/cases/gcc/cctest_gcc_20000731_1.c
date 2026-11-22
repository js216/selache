// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000731_1.c --- gcc.c-torture/execute/20000731-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xa7 */
/* @sim_err 27 */

#include <stdlib.h>

void abort (void);
void exit (int);

double
foo (void)
{
  return 0.0;
}

void
do_sibcall (void)
{
  (void) foo ();
}

int test_main (void)
{
   double x;

   for (x = 0; x < 20; x++)
      do_sibcall ();
   if (!(x >= 10))
      abort ();
   exit (0);
}

