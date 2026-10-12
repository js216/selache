// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980617_1.c --- gcc.c-torture/execute/980617-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

void foo (unsigned int * p)
{
  if ((signed char)(*p & 0xFF) == 17 || (signed char)(*p & 0xFF) == 18)
    return;
  else
    abort ();
}

int test_main (void)
{
  int i = 0x30011;
  foo(&i);
  exit (0);
  return 0;
}
