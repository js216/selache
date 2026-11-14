// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20011126_1.c --- gcc.c-torture/execute/20011126-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

#include <stdlib.h>

/* Produced a overflow in ifcvt.c, causing S to contain 0xffffffff7fffffff.  */

void abort (void);

int a = 1;

int test_main (void)
{
  long long s;

  s = a;
  if (s < 0)
    s = -2147483648LL;
  else
    s = 2147483647LL;

  if (s < 0)
    abort ();

  return 0;
}
