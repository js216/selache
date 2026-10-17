// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960419_1.c --- gcc.c-torture/execute/960419-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

static int i;

void
check(x)
     int x;
{
  if (!x)
    abort();
}

int test_main (void)
{
  int *p = &i;

  check(p != (void *)0);
  exit (0);
  return 0;
}
