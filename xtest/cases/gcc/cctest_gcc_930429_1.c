// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930429_1.c --- gcc.c-torture/execute/930429-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

char *
f (char *p)
{
  short x = *p++ << 16;
  return p;
}

int test_main (void)
{
  char *p = "";
  if (f (p) != p + 1)
    abort ();
  exit (0);
  return 0;
}
