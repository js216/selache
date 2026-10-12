// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_950906_1.c --- gcc.c-torture/execute/950906-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

void abort (void);
void exit (int);

void
g (int i)
{
}

void
f (int i)
{
  g (0);
  while ( ({ i--; }) )
    g (0);
}

int test_main (void)
{
  f (10);
  exit (0);
  return 0;
}
