// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921019_1.c --- gcc.c-torture/execute/921019-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

void *foo[]={(void *)&("X"[0])};

int test_main (void)
{
  if (((char*)foo[0])[0] != 'X')
    abort ();
  exit (0);
  return 0;
}
