// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr24141.c --- gcc.c-torture/execute/pr24141.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 13 */

#include <stdlib.h>

// reduced testcase, compile with -O2. Also, with --disable-checking
// gcc produces wrong code.

void abort (void);
int i;

void g (void)
{
  i = 1;
}

void f (int a, int b)
{
  int c = 0;
  if (a == 0)
    c = 1;
  if (c)
    return;
  if (c == 1)
    c = 0;
  if (b == 0)
    c = 1;
  if (c)
    g ();
}

int test_main (void)
{
  f (1, 0);
  if (i != 1)
    abort ();
  return 0;
  return 0;
}
