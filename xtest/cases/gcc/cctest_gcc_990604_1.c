// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990604_1.c --- gcc.c-torture/execute/990604-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);

int b;
void f ()
{
  int i = 0;
  if (b == 0)
    do {
      b = i;
      i++;
    } while (i < 10);
}

int test_main (void)
{
  f ();
  if (b != 9)
    abort ();
  return 0;
  return 0;
}

