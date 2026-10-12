// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_struct_ini_4.c --- gcc.c-torture/execute/struct-ini-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct s {
  int a[3];
  int c[3];
};

struct s s = {
  c: {1, 2, 3}
};

int test_main (void)
{
  if (s.c[0] != 1)
    abort ();
  exit (0);
  return 0;
}
