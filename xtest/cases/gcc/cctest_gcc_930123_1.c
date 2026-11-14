// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930123_1.c --- gcc.c-torture/execute/930123-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

void
f(int *x)
{
  *x = 0;
}

int test_main (void)
{
  int s, c, x;
  char a[] = "c";

  f(&s);
  a[c = 0] = s == 0 ? (x=1, 'a') : (x=2, 'b');
  if (a[c] != 'a')
    abort();
  exit (0);
  return 0;
}
