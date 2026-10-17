// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000819_1.c --- gcc.c-torture/execute/20000819-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

int a[2] = { 2, 0 };

void foo(int *sp, int cnt)
{
  int *p, *top;

  top = sp; sp -= cnt;

  for(p = sp; p <= top; p++)
    if (*p < 2) exit(0);
}

int test_main (void)
{
  foo(a + 1, 1);
  abort();
}
