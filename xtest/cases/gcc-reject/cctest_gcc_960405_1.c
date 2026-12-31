// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960405_1.c --- gcc.c-torture/execute/960405-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */
/* long double is double here, and X past its range (C99 6.4.4p2). */

#include <stdlib.h>

void abort (void);
void exit (int);

#define X  5.9486574767861588254287966331400356538172e4931L

long double x = X + X; /* @error "a floating constant past.*\(C99 6\.4\.4p2\)" */
long double y = 2.0L * X;

int test_main (void)
{
#if ! defined (__vax__) && ! defined (_CRAY)
  if (x != y)
    abort ();
#endif
  exit (0);
  return 0;
}
