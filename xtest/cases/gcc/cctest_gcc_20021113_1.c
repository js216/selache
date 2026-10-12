// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20021113_1.c --- gcc.c-torture/execute/20021113-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* This program tests a data flow bug that would cause constant propagation
   to propagate constants through function calls.  */

void abort (void);
void exit (int);

void
foo (int *p)
{
  *p = 10;
}

int test_main (void)
{
  int *ptr = __builtin_alloca (sizeof (int));
  *ptr = 5;
  foo (ptr);
  if (*ptr == 5)
    abort ();
  exit (0);
}
