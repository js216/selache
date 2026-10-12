// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_complex_4.c --- gcc.c-torture/execute/complex-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  if ((__complex__ double) 0.0 != (__complex__ double) (-0.0))
    abort ();

  if (0.0 != -0.0)
    abort ();
  exit (0);
  return 0;
}
