// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20041212_1.c --- gcc.c-torture/execute/20041212-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* A function pointer compared with a void pointer should not be canonicalized.
   See PR middle-end/17564.  */
void abort (void);
void exit (int);

void *f (void) __attribute__ ((__noinline__));
void *
f (void)
{
  return f;
}
int test_main (void)
{
  if (f () != f)
    abort ();
  exit (0);
  return 0;
}
