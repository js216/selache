// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_va_arg_11.c --- gcc.c-torture/execute/va-arg-11.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 8 */

#include <stdlib.h>

/* Test va_arg when the result is ignored and only the pointer increment
   side effect is used.  */
#include <stdarg.h>

void abort (void);
void exit (int);

static int
foo (int a, ...)
{
  va_list va;
  int i, res;

  va_start (va, a);

  for (i = 0; i < 4; ++i)
    (void) va_arg (va, int);

  res = va_arg (va, int);

  va_end (va);

  return res;
}

int test_main (void)
{
  if (foo (5, 4, 3, 2, 1, 0))
    abort ();
  exit (0);
  return 0;
}
