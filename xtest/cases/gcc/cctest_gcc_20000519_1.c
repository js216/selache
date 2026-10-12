// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000519_1.c --- gcc.c-torture/execute/20000519-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);

#include <stdarg.h>

int
bar (int a, va_list ap)
{
  int b;

  do
    b = va_arg (ap, int);
  while (b > 10);

  return a + b;
}

int
foo (int a, ...)
{
  va_list ap;

  va_start (ap, a);
  return bar (a, ap);
}

int test_main (void)
{
  if (foo (1, 2, 3) != 3)
    abort ();
  return 0;
}
