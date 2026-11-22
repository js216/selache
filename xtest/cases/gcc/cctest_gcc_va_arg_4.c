// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_va_arg_4.c --- gcc.c-torture/execute/va-arg-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x40 */
/* @sim_err 11 */

#include <stdlib.h>

/* On the i960 any arg bigger than 16 bytes causes all subsequent args
   to be passed on the stack.  We test this.  */

#include <stdarg.h>

void abort (void);
void exit (int);

typedef struct {
  char a[32];
} big;

void
f (big x, char *s, ...)
{
  va_list ap;

  if (x.a[0] != 'a' || x.a[1] != 'b' || x.a[2] != 'c')
    abort ();
  va_start (ap, s);
  if (va_arg (ap, int) != 42)
    abort ();
  if (va_arg (ap, int) != 'x')
    abort ();
  if (va_arg (ap, int) != 0)
    abort ();
  va_end (ap);
}

int test_main (void)
{
  static big x = { "abc" };

  f (x, "", 42, 'x', 0);
  exit (0);
  return 0;
}
