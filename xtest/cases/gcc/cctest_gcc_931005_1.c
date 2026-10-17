// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_931005_1.c --- gcc.c-torture/execute/931005-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

typedef struct
{
  char x;
} T;

T
f (s1)
     T s1;
{
  T s1a;
  s1a.x = s1.x;
  return s1a;
}

int test_main (void)
{
  T s1a, s1b;
  s1a.x = 100;
  s1b = f (s1a);
  if (s1b.x != 100)
    abort ();
  exit (0);
  return 0;
}
