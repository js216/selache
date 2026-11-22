// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr64979.c --- gcc.c-torture/execute/pr64979.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x66 */
/* @sim_err 17 */

#include <stdlib.h>

/* PR target/64979 */

#include <stdarg.h>

void __attribute__((noinline, noclone))
bar (int x, va_list *ap)
{
  if (ap)
    {
      int i;
      for (i = 0; i < 10; i++)
	if (i != va_arg (*ap, int))
	  abort ();
      if (va_arg (*ap, double) != 0.5)
	abort ();
    }
}

void __attribute__((noinline, noclone))
foo (int x, ...)
{
  va_list ap;
  int n;

  va_start (ap, x);
  n = va_arg (ap, int);
  bar (x, (va_list *) ((n == 0) ? ((void *) 0) : &ap));
  va_end (ap);
}

int test_main (void)
{
  foo (100, 1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0.5);
  return 0;
  return 0;
}
