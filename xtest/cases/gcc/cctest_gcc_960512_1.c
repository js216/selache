// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960512_1.c --- gcc.c-torture/execute/960512-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

void abort (void);
void exit (int);

__complex__
double f ()
{
  int a[40];
  __complex__ double c;

  a[9] = 0;
  c = a[9];
  return c;
}

int test_main (void)
{
  __complex__ double c;

  if (c = f ())
    abort ();
  exit (0);
  return 0;
}
