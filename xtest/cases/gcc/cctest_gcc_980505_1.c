// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980505_1.c --- gcc.c-torture/execute/980505-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

static int f(int) __attribute__((const));
int test_main (void)
{
   int f1, f2, x;
   x = 1; f1 = f(x);
   x = 2; f2 = f(x);
   if (f1 != 1 || f2 != 2)
     abort ();
   exit (0);
  return 0;
}
static int f(int x) { return x; }
