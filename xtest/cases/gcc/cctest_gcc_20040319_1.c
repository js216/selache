// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20040319_1.c --- gcc.c-torture/execute/20040319-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
blah (int zzz)
{
  int foo;
  if (zzz >= 0)
    return 1;
  foo = (zzz >= 0 ? (zzz) : -(zzz));
  return foo;
}

int test_main (void)
{
  if (blah (-1) != 1)
    abort ();
  else
    exit (0);
}
